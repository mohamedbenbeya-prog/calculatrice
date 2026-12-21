#include <stdio.h>
#include "calculatrice.h"

int main() {
    float num1, num2, resultat;
    char operateur;

    printf("=== Calculatrice Simple ===\n");
    printf("Entrez une operation (ex: 5 + 3) : ");
    scanf("%f %c %f", &num1, &operateur, &num2);

    switch (operateur) {
        case '+':
            resultat = addition(num1, num2);
            printf("Resultat : %.2f\n", resultat);
            break;
        case '-':
            resultat = soustraction(num1, num2);
            printf("Resultat : %.2f\n", resultat);
            break;
        case '*':
            resultat = multiplication(num1, num2);
            printf("Resultat : %.2f\n", resultat);
            break;
        case '/':
            if (num2 != 0) {
                resultat = division(num1, num2);
                printf("Resultat : %.2f\n", resultat);
            } else {
                division(num1, num2); // Affiche le message d'erreur
            }
            break;
        default:
            printf("Operateur invalide.\n");
    }

    return 0;
}