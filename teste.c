#include <stdio.h>
#include "jogo.h"

int main() {

    char nome[50];

    int resultado = jogarHumano(nome, sizeof(nome));

    if (resultado > 0) {
        printf("\nVencedor: %s\n", nome);
        printf("Tentativas: %d\n", resultado);
    }

    return 0;
}