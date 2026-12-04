# ECE0201-Quine-McCluskey-Algorithm

Extra credit assignment for ECE0201 implementing the Quine-McCluskey algorithm to minimize a Boolean function.

## Requirements

* The program must be written in C or C++. Your report must state the command used to compile it.
* The input must come from a text file whose name is given on the command line. The file contains minterm indexes separated by spaces (see the example below).
* The program must handle functions of at least 8 variables (minterm indexes from 0 to 255). The number of variables must be determined by the largest integer in the input; e.g., the example below is a 5-variable function since 16 ≤ 29 < 32.
* The program must follow the Quine-McCluskey procedure from lecture: group the minterms by their number of 1s, combine terms only between adjacent groups (repeating until no more terms combine) to find the prime implicants, then use a prime implicant chart to select the essential prime implicants and a minimal cover. A program that produces correct answers by another method (e.g., brute force) does not meet this requirement.
* The output must be a minimum sum-of-products: the fewest product terms and, among those, the fewest literals. Any equivalent minimum solution is accepted.
* The output must be written to a text file, in which each line corresponds to a product term, and within the line, numbers (with signs) correspond to literals: variable 1 is A, the most significant bit, and a minus sign means the literal is complemented. Lines and literals may appear in any order.
* Example: the input file contains the minterms of $AB\bar C+A\bar DE$, so the output file contains one line for each of its two product terms.
    * Input file: `17 21 24 25 26 27 29`
    * Output file: `1 2 -31` (line 1) and `1 -4 5` (line 2)