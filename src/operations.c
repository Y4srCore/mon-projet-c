#include "operations.h"

int addition(int a, int b) {
    return a + b;
}

int soustraction(int a, int b) {
    return a - b;
}

int multiplication(int a, int b) {
    return a * b;
}

float division(int a, int b) {
    if (b == 0) {
        return 0.0f;
    }
    return (float)a / (float)b;
}
double puissance(double base, int exposant) {
    double resultat = 1.0;
    if (exposant < 0) {
        base = 1.0 / base;
        exposant = -exposant;
    }
    for (int i = 0; i < exposant; i++) {
        resultat *= base;
    }
    return resultat;
}