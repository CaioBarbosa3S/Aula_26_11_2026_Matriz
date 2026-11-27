#include <stdio.h>

int main(){

    float notasB1[2][2];
    float notasB2[2][2];
    float soma[2][2];
    float media[2][2];

    notasB1[0][0] = 6.5;
    notasB1[0][1] = 7.5;
    notasB1[1][0] = 9.5;
    notasB1[1][1] = 4.5;

    printf("----- NOTAS DO 1 BIMESTRE -----\n");
    printf("Nota 1: %.1f\n", notasB1[0][0]);
    printf("-----------------------\n");
    printf("Nota 2: %.1f\n", notasB1[0][1]);
    printf("-----------------------\n");
    printf("Nota 3: %.1f\n", notasB1[1][0]);
    printf("-----------------------\n");
    printf("Nota 4: %.1f\n", notasB1[1][1]);
    printf("-----------------------\n");

    notasB2[0][0] = 8.0;
    notasB2[0][1] = 7.0;
    notasB2[1][0] = 6.5;
    notasB2[1][1] = 9.0;

    printf("\n----- NOTAS DO 2 BIMESTRE -----\n");
    printf("Nota 1: %.1f\n", notasB2[0][0]);
    printf("-----------------------\n");
    printf("Nota 2: %.1f\n", notasB2[0][1]);
    printf("-----------------------\n");
    printf("Nota 3: %.1f\n", notasB2[1][0]);
    printf("-----------------------\n");
    printf("Nota 4: %.1f\n", notasB2[1][1]);
    printf("-----------------------\n");

    printf("\n----- SOMANDO OS VALORES -----\n");

    soma[0][0] = notasB1[0][0] + notasB2[0][0];
    soma[0][1] = notasB1[0][1] + notasB2[0][1];
    soma[1][0] = notasB1[1][0] + notasB2[1][0];
    soma[1][1] = notasB1[1][1] + notasB2[1][1];

    printf("Soma 1: %.1f\n", soma[0][0]);
    printf("-----------------------\n");
    printf("Soma 2: %.1f\n", soma[0][1]);
    printf("-----------------------\n");
    printf("Soma 3: %.1f\n", soma[1][0]);
    printf("-----------------------\n");
    printf("Soma 4: %.1f\n", soma[1][1]);
    printf("-----------------------\n");

    printf("\n----- MEDIAS -----\n");

    media[0][0] = soma[0][0] / 2;
    media[0][1] = soma[0][1] / 2;
    media[1][0] = soma[1][0] / 2;
    media[1][1] = soma[1][1] / 2;

    printf("Media 1: %.1f\n", media[0][0]);
    printf("-----------------------\n");
    printf("Media 2: %.1f\n", media[0][1]);
    printf("-----------------------\n");
    printf("Media 3: %.1f\n", media[1][0]);
    printf("-----------------------\n");
    printf("Media 4: %.1f\n", media[1][1]);
    printf("-----------------------\n");

    return 0;
}