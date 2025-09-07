#include <stdio.h>

// Constantes para o tamanho do tabuleiro e navios
#define TAMANHO_TABULEIRO 10
#define TAMANHO_NAVIO 3

int main() {
    // Declaração e inicialização do tabuleiro 10x10 com zeros (água)
    int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO];
    
    // Inicializa todas as posições do tabuleiro com 0 (água)
    for (int i = 0; i < TAMANHO_TABULEIRO; i++) {
        for (int j = 0; j < TAMANHO_TABULEIRO; j++) {
            tabuleiro[i][j] = 0;
        }
    }
    
    // Coordenadas iniciais para os navios (definidas no código)
    int linha_navio_horizontal = 2;  // Linha inicial do navio horizontal
    int coluna_navio_horizontal = 3; // Coluna inicial do navio horizontal
    
    int linha_navio_vertical = 5;    // Linha inicial do navio vertical
    int coluna_navio_vertical = 7;   // Coluna inicial do navio vertical
    
    // Validação das coordenadas para garantir que estão dentro dos limites
    // Navio horizontal: verifica se cabe na linha e coluna especificadas
    if (coluna_navio_horizontal + TAMANHO_NAVIO > TAMANHO_TABULEIRO) {
        printf("Erro: Navio horizontal não cabe nas coordenadas especificadas!\n");
        return 1;
    }
    
    // Navio vertical: verifica se cabe na linha e coluna especificadas
    if (linha_navio_vertical + TAMANHO_NAVIO > TAMANHO_TABULEIRO) {
        printf("Erro: Navio vertical não cabe nas coordenadas especificadas!\n");
        return 1;
    }
    
    // Validação de sobreposição: verifica se os navios se sobrepõem
    // Para cada posição do navio horizontal, verifica se coincide com o navio vertical
    for (int i = 0; i < TAMANHO_NAVIO; i++) {
        int coluna_atual = coluna_navio_horizontal + i;
        
        // Para cada posição do navio vertical, verifica sobreposição
        for (int j = 0; j < TAMANHO_NAVIO; j++) {
            int linha_atual = linha_navio_vertical + j;
            
            if (linha_navio_horizontal == linha_atual && 
                coluna_atual == coluna_navio_vertical) {
                printf("Erro: Navios se sobrepõem!\n");
                return 1;
            }
        }
    }
    
    // Posicionamento do navio horizontal (linha fixa, colunas variáveis)
    for (int i = 0; i < TAMANHO_NAVIO; i++) {
        int coluna = coluna_navio_horizontal + i;
        tabuleiro[linha_navio_horizontal][coluna] = 3;
    }
    
    // Posicionamento do navio vertical (coluna fixa, linhas variáveis)
    for (int i = 0; i < TAMANHO_NAVIO; i++) {
        int linha = linha_navio_vertical + i;
        tabuleiro[linha][coluna_navio_vertical] = 3;
    }
    
    // Exibição do tabuleiro
    printf("Tabuleiro de Batalha Naval:\n");
    printf("   "); // Espaço para alinhar números das colunas
    
    // Imprime números das colunas (0-9)
    for (int j = 0; j < TAMANHO_TABULEIRO; j++) {
        printf("%d ", j);
    }
    printf("\n");
    
    // Imprime linha separadora
    printf("  ");
    for (int j = 0; j < TAMANHO_TABULEIRO * 2 + 1; j++) {
        printf("-");
    }
    printf("\n");
    
    // Imprime o tabuleiro com números das linhas
    for (int i = 0; i < TAMANHO_TABULEIRO; i++) {
        printf("%d| ", i); // Número da linha e barra vertical
        
        for (int j = 0; j < TAMANHO_TABULEIRO; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
    
    // Legenda para interpretar o tabuleiro
    printf("\nLegenda:\n");
    printf("0 - Água\n");
    printf("3 - Navio\n");
    
    return 0;
}
