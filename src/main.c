#include <stdio.h>
#include "../include/operations.h"

int puissance(int base, int exposant) {
    int resultat = 1;
    for (int i = 0; i < exposant; i++) {
        resultat *= base;
    }
    return resultat;
}

int main(void) {
    printf("2^3 = %d\n", puissance(2, 20));
    return 0;
}