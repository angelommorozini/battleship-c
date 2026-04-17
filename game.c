#include <stdio.h>
#include <stdlib.h>

#define TAMANHO 10
#define TAMANHO_NAVIO 3
#define TAMANHO_HAB 5

void aplicarHabilidade(int tabuleiro[][TAMANHO], int habilidade[][TAMANHO_HAB], int origemL, int origemC) {
    int metade = TAMANHO_HAB / 2;
    for (int i = 0; i < TAMANHO_HAB; i++) {
        for (int j = 0; j < TAMANHO_HAB; j++) {
            int linhaT = origemL + (i - metade);
            int colunaT = origemC + (j - metade);
            if (linhaT >= 0 && linhaT < TAMANHO && colunaT >= 0 && colunaT < TAMANHO) {
                if (habilidade[i][j] == 1 && tabuleiro[linhaT][colunaT] == 0) {
                    tabuleiro[linhaT][colunaT] = 5;
                }
            }
        }
    }
}

int main() {

    // ============ TABULEIRO ============
    int tabuleiro[TAMANHO][TAMANHO] = {0};
    int navio[TAMANHO_NAVIO] = {3, 3, 3};

    int linhaH = 2, colunaH = 3;
    int linhaV = 5, colunaV = 7;
    int linhaD1 = 0, colunaD1 = 0;
    int linhaD2 = 0, colunaD2 = 9;

    if (colunaH + TAMANHO_NAVIO <= TAMANHO)
        for (int i = 0; i < TAMANHO_NAVIO; i++)
            tabuleiro[linhaH][colunaH + i] = navio[i];

    if (linhaV + TAMANHO_NAVIO <= TAMANHO)
        for (int i = 0; i < TAMANHO_NAVIO; i++)
            tabuleiro[linhaV + i][colunaV] = navio[i];

    if (linhaD1 + TAMANHO_NAVIO <= TAMANHO && colunaD1 + TAMANHO_NAVIO <= TAMANHO)
        for (int i = 0; i < TAMANHO_NAVIO; i++)
            tabuleiro[linhaD1 + i][colunaD1 + i] = navio[i];

    if (linhaD2 + TAMANHO_NAVIO <= TAMANHO && colunaD2 - TAMANHO_NAVIO >= -1)
        for (int i = 0; i < TAMANHO_NAVIO; i++)
            tabuleiro[linhaD2 + i][colunaD2 - i] = navio[i];

    // ============ HABILIDADES ============
    int cone[TAMANHO_HAB][TAMANHO_HAB] = {0};
    int cruz[TAMANHO_HAB][TAMANHO_HAB] = {0};
    int octaedro[TAMANHO_HAB][TAMANHO_HAB] = {0};

    int metade = TAMANHO_HAB / 2;

    for (int i = 0; i < TAMANHO_HAB; i++) {
        for (int j = 0; j < TAMANHO_HAB; j++) {

            // Cone: expande da linha 0 (1 célula) até a última (5 células)
            if (j >= metade - i && j <= metade + i)
                cone[i][j] = 1;

            // Cruz: linha do meio OU coluna do meio
            if (i == metade || j == metade)
                cruz[i][j] = 1;

            // Octaedro (losango): distância de Manhattan <= metade
            if (abs(i - metade) + abs(j - metade) <= metade)
                octaedro[i][j] = 1;
        }
    }

    // ============ APLICAR AO TABULEIRO ============
    aplicarHabilidade(tabuleiro, cone,     7, 2);
    aplicarHabilidade(tabuleiro, cruz,     4, 4);
    aplicarHabilidade(tabuleiro, octaedro, 8, 8);

    // ============ EXIBIÇÃO ============
    printf("=== Tabuleiro Batalha Naval ===\n\n");
    for (int i = 0; i < TAMANHO; i++) {
        for (int j = 0; j < TAMANHO; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    printf("\nLegenda: 0=Agua | 3=Navio | 5=Area de efeito\n");

    return 0;
}