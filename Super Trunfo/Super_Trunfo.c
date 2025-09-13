#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 2 - Comparação das Cartas
// Nível Novato - Comparação básica entre duas cartas utilizando if e if-else

int main() {
    // Definição das variáveis para armazenar as propriedades das cidades
    char estadoA[30], estadoB[30];
    char codigoA[10], codigoB[10];
    char cidadeA[30], cidadeB[30];
    int populacaoA, populacaoB;
    float areaA, areaB;
    float pibA, pibB;
    int pontosTuristicosA, pontosTuristicosB;

    // Cadastro da Carta 1
    printf("=== Cadastro da Carta 1 ===\n");
    printf("Digite o estado: ");
    scanf("%s", estadoA);
    printf("Digite o código da carta: ");
    scanf("%s", codigoA);
    printf("Digite o nome da cidade: ");
    scanf("%s", cidadeA);
    printf("Digite a população: ");
    scanf("%d", &populacaoA);
    printf("Digite a área (km²): ");
    scanf("%f", &areaA);
    printf("Digite o PIB (em bilhões): ");
    scanf("%f", &pibA);
    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicosA);

    // Cadastro da Carta 2
    printf("\n=== Cadastro da Carta 2 ===\n");
    printf("Digite o estado: ");
    scanf("%s", estadoB);
    printf("Digite o código da carta: ");
    scanf("%s", codigoB);
    printf("Digite o nome da cidade: ");
    scanf("%s", cidadeB);
    printf("Digite a população: ");
    scanf("%d", &populacaoB);
    printf("Digite a área (km²): ");
    scanf("%f", &areaB);
    printf("Digite o PIB (em bilhões): ");
    scanf("%f", &pibB);
    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicosB);

    // Comparação de Cartas (exemplo com população)
    printf("\n=== Comparação: População ===\n");
    if (populacaoA > populacaoB) {
        printf("A cidade vencedora é: %s (população %d)\n", cidadeA, populacaoA);
    } else if (populacaoB > populacaoA) {
        printf("A cidade vencedora é: %s (população %d)\n", cidadeB, populacaoB);
    } else {
        printf("Empate! Ambas as cidades possuem a mesma população (%d)\n", populacaoA);
    }

    return 0;
}
