#include <stdio.h>

#define PI 3.14159265359

int main() {
    int wybor;
    float a, b, c;
    float r, h;
    float objetosc;

    printf("MENU:\n");
    printf("1. Oblicz objetosc prostopadloscianu\n");
    printf("2. Oblicz objetosc walca\n");
    printf("Wybierz opcje (1-2): ");
    scanf("%d", &wybor);

    switch (wybor) {
        case 1:
            printf("Podaj dlugosc boku a: ");
            scanf("%f", &a);

            printf("Podaj dlugosc boku b: ");
            scanf("%f", &b);

            printf("Podaj dlugosc boku c: ");
            scanf("%f", &c);

            if (a <= 0 || b <= 0 || c <= 0) {
                printf("Wszystkie boki musza byc dodatnie!\n");
                return 1;
            }

            objetosc = a * b * c;
            printf("Objetosc prostopadloscianu wynosi: %.2f\n", objetosc);
            break;

        case 2:
            printf("Podaj promien podstawy r: ");
            scanf("%f", &r);

            printf("Podaj wysokosc h: ");
            scanf("%f", &h);

            if (r <= 0 || h <= 0) {
                printf("Promien i wysokosc musza byc dodatnie!\n");
                return 1;
            }

            objetosc = PI * r * r * h;
            printf("Objetosc walca wynosi: %.2f\n", objetosc);
            break;

        default:
            printf("Nieprawidlowy wybor!\n");
    }

    return 0;
}

