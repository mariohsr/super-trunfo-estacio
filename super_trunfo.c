#include <stdio.h>

// Definição da estrutura para organizar os dados da carta
typedef struct {
    char estado;
    char codigo[5];
    char nomeCidade[50];
    unsigned long int populacao; // Modificador para suportar grandes populações
    float area;
    int pontosTuristicos;
    float densidadePopulacional;
} Carta;

int main() {
    Carta c1;

    printf("### SISTEMA TECHNOVA - CADASTRO SUPER TRUNFO ###\n\n");

    // --- ENTRADA DE DADOS ---
    printf("Digite a letra do Estado (A-H): ");
    scanf(" %c", &c1.estado);

    printf("Digite o código da carta (ex: A01): ");
    scanf("%s", c1.codigo);

    printf("Digite o nome da Cidade: ");
    scanf(" %[^\n]", c1.nomeCidade); // Captura nomes com espaços

    printf("Digite a População: ");
    scanf("%lu", &c1.populacao);

    printf("Digite a Área (em km²): ");
    scanf("%f", &c1.area);

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &c1.pontosTuristicos);

    // --- PROCESSAMENTO ---
    // Cálculo da Densidade Populacional: População / Área
    if (c1.area > 0) {
        c1.densidadePopulacional = (float)c1.populacao / c1.area;
    } else {
        c1.densidadePopulacional = 0;
    }

    // --- EXIBIÇÃO FORMATADA ---
    printf("\n====================================\n");
    printf("CARTA CADASTRADA COM SUCESSO:\n");
    printf("Estado: %c\n", c1.estado);
    printf("Código: %s\n", c1.codigo);
    printf("Cidade: %s\n", c1.nomeCidade);
    printf("População: %lu habitantes\n", c1.populacao);
    printf("Área: %.2f km²\n", c1.area);
    printf("Pontos Turísticos: %d\n", c1.pontosTuristicos);
    printf("Densidade Populacional: %.2f hab/km²\n", c1.densidadePopulacional);
    printf("====================================\n");

    return 0;
}
