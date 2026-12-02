#include <stdio.h>
#include <string.h>
#include "comp.h"

int ingresaAtleta(char (*nombre)[50], char (*pais)[50], int *cantidad, float *tiempo)
{
    int i = *cantidad;

    printf("\nNombre del atleta: ");
    scanf(" %49[^\n]", *(nombre + i));

    printf("País: ");
    scanf(" %49[^\n]", *(pais + i));

    
    (*cantidad)++;
    return 1;
}
