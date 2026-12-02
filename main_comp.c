#include <stdio.h>
#include "comp.h"

int main(void)
{
    char nombre[MAXIMO][50];
    char pais[MAXIMO][50];
    float tiempo[MAXIMO];
    int cantidad = 0;

    printf("============MENU==========\n");

    while (cantidad < MAXIMO) {
        printf("\n--- Atleta %d de %d ---", cantidad + 1, MAXIMO);
        ingresaAtleta(nombre, pais, &cantidad, tiempo);
    }


    return 0;
}