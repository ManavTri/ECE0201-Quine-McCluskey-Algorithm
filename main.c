#include <stdio.h>
#include <stdlib.h>

#define DEFAULT_MINTERMS 16

// struct for information associated with a single minterm
typedef struct {
    int value; // decimal value of minterm (index)
    int group; // group = # of 1s
    int covered; // boolean, 0 = not covered, 1 = covered
} minterm;

typedef struct {
    minterm* terms;
    int nvars;
    int nterms;
    int maxterms;
} minterms;

// converts a positive minterm value to its group
int value_to_group(int value) {
    int num = 0;
    for (; value > 0; value = value >> 1)
        if (value % 2 == 1)
            num++;
    return num;
}

int add_minterm(minterms* terms, int value) {
    int vars = 0;
    for (; value > 0; value = value >> 1, vars++)
    terms->nvars = (vars > terms->nvars) ? vars : terms->nvars;
    // expand when needed
    if (terms->nterms >= terms->maxterms) {
        minterm* new_terms = realloc(terms, 2*terms->maxterms);
        if (new_terms == NULL)
            return 1;
        terms->terms = new_terms;
        terms->maxterms *= 2;
    }
    terms->terms[terms->nterms] = (minterm) {value, value_to_group(value), 0};
    
    return 0;
}

int main(int argc, char const* argv[]) {
    minterms terms = {malloc(DEFAULT_MINTERMS * sizeof(minterm)), 0, 0, DEFAULT_MINTERMS};
    int next_term;
    if (argc == 1) {
        // command line input
        while (true) {
            printf("Input a minterm to include from 0-255 (any negative number stops): \n");
            scanf("%d", &next_term);
            if (next_term >= 0 && next_term < 256)
                if (add_minterm(&terms, next_term) < 0) {
                    printf("Ran out of memory.");
                    exit(1);
                }
            else if (next_term < 0)
                break;
            else
                printf("Invalid input. Please input an integer from 0-255\n");
        }
    } else if (argc == 2) {
        // file input

    } else
        printf("Usage: ./qmc <FILE_PATH>");
    return 0;
}