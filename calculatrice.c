#include <stdio.h>
#include "calculatrice.h"

float addition(float a, float b){
    return a+b;
}

float soustraction(float a, float b){
    return a-b;
}
float multiplication(float a, float b) {
    return a * b;
}
float division(float a, float b) {
    if (b == 0) {
        printf("Erreur : division par zero impossible.\n");
        return 0;
    }
    return a / b;
}