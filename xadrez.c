#include <stdio.h>

// =======================================================
// ENTRADA DE DADOS: Constantes para o numero de casas (Requisito Funcional)
// =======================================================

// Torre: 5 casas para a direita.
#define MOV_TORRE 5

// Bispo: 5 casas na diagonal (cima e direita).
#define MOV_BISPO 5

// Rainha: 8 casas para a esquerda.
#define MOV_RAINHA 8


// =======================================================
// 1. SIMULAÇÃO DO MOVIMENTO DA TORRE (USANDO 'for')
// Movimento: 5 casas para a DIREITA (Requisito)
// =======================================================
void mover_torre() {
    printf("--- Movimento da TORRE (Usando FOR) ---\n");
    printf("Simulando %d casas para a Direita:\n", MOV_TORRE);

    // O loop for é ideal quando sabemos o número exato de repetições (MOV_TORRE)
    for (int i = 0; i < MOV_TORRE; i++) {
        // Saída de Dados: Imprime a direção a cada casa percorrida
        printf("Direita\n");
    }
    printf("Torre finalizou o movimento.\n\n");
}


// =======================================================
// 2. SIMULAÇÃO DO MOVIMENTO DO BISPO (USANDO 'while')
// Movimento: 5 casas na diagonal CIMA E DIREITA (Requisito)
// =======================================================
void mover_bispo() {
    printf("--- Movimento do BISPO (Usando WHILE) ---\n");
    printf("Simulando %d casas na diagonal (Cima e Direita):\n", MOV_BISPO);

    int contador = 0;

    // O loop while continua enquanto a condição de parada (contador < MOV_BISPO) for verdadeira
    while (contador < MOV_BISPO) {
        
        // Saída de Dados: Imprime a combinação de duas direções para a diagonal
        printf("Cima Direita\n");
        
        contador++;
    }
    printf("Bispo finalizou o movimento.\n\n");
}


// =======================================================
// 3. SIMULAÇÃO DO MOVIMENTO DA RAINHA (USANDO 'do-while')
// Movimento: 8 casas para a ESQUERDA (Requisito)
// =======================================================
void mover_rainha() {
    printf("--- Movimento da RAINHA (Usando DO-WHILE) ---\n");
    printf("Simulando %d casas para a Esquerda:\n", MOV_RAINHA);
    
    int contador = 0;
    
    // O loop do-while garante que a ação ocorra pelo menos uma vez, e depois verifica a condição
    do {
        // Saída de Dados: Imprime a direção a cada casa percorrida
        printf("Esquerda\n");
        
        contador++;

    } while (contador < MOV_RAINHA); // Continua até que MOV_RAINHA passos tenham sido dados

    printf("Rainha finalizou o movimento.\n\n");
}


// =======================================================
// FUNÇÃO PRINCIPAL
// =======================================================
int main() {
    
    mover_torre();
    mover_bispo();
    mover_rainha();

    return 0;
}
