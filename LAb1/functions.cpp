#include "functions.h"
#include <iostream>

void normalizePrice(Price &A) {
    if (A.cop >= 100) {
        A.grn += A.cop / 100;
        A.cop %= 100;
    }
}
void sumPrice(Price &A, Price &B) {
    A.grn += B.grn;
    A.cop += B.cop;
    normalizePrice(A);
}        
void priceCount(Price &A, int count) {
    A.grn *= count;
       A.cop *= count;
    normalizePrice(A);
}
void finalizePrice(Price &A) {
    if (A.cop % 10 >= 5) {
        A.cop += 10 - (A.cop % 10);
        normalizePrice(A);
    } else {
        A.cop -= A.cop % 10;    
    }
}
void printPrice(Price &A) {
    normalizePrice(A);
    std::cout << A.grn << " grn " << A.cop << " cop" << std::endl;
}   


