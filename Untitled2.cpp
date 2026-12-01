#include <stdio.h>

int main(void) {
    int cartes[6] = {7, 2, 9, 4, 1, 5};
    int n = 6;
    int debut, i, pos, temp;

    for (debut = 0; debut <= n - 1; debut++) {

        /* 1. Chercher la plus petite carte à partir de la case debut */
        pos = debut;
        for (i = debut + 1; i <= n - 1; i++) {
            if (cartes[i] < cartes[pos]) {
                pos = i;
            }
        }

        /* 2. L'échanger avec la carte de la case debut */
        temp = cartes[debut];
        cartes[debut] = cartes[pos];
        cartes[pos] = temp;
    }

    /* Écrire(cartes) */
    for (i = 0; i <= n - 1; i++) {
        printf("%d ", cartes[i]);
    }
    printf("\n");

    return 0;
}