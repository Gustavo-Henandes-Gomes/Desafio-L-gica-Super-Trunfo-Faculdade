#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <windows.h>

// Estrutura da carta
struct CartaSuperTrunfo {
    char estado[3];
    int codigo;
    char nomeCidade[50];
    long int populacao;
    double pib;
    double area;
    int pontosTuristicos;

    double densidadePopulacional;
    double pibPerCapita;
};

int main() {
    SetConsoleOutputCP(CP_UTF8);
    setlocale(LC_ALL, "Portuguese_Brazil.utf8");

    struct CartaSuperTrunfo carta1, carta2;
    int atributoEscolhido;

   printf("=============================================\n");
    printf("    CADASTRO DAS CARTAS - SUPER TRUNFO PAÍSES   \n");
    printf("=============================================\n\n");

    // ===================== CARTA 1 =====================
    printf("------ CADASTRO DA CARTA 1 ------\n");
    printf("Digite o Estado (ex: SP): ");
    scanf("%s", carta1.estado);

    printf("Digite o código da cidade: ");
    scanf("%d", &carta1.codigo);

    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", carta1.nomeCidade); 

    printf("Digite a população: ");
    scanf("%ld", &carta1.populacao);

    printf("Digite o PIB (em bilhões): ");
    scanf("%lf", &carta1.pib);

    printf("Digite a área (em km²): ");
    scanf("%lf", &carta1.area);

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &carta1.pontosTuristicos);

    // Cálculos (usando seu ótimo ternário)
    carta1.densidadePopulacional = (carta1.area > 0) ? (double)carta1.populacao / carta1.area : 0;
    carta1.pibPerCapita = (carta1.populacao > 0) ? (carta1.pib * 1000000000) / carta1.populacao : 0;

    // ===================== CARTA 2 =====================
    printf("\n------ CADASTRO DA CARTA 2 ------\n");
    printf("Digite o Estado (ex: RJ): ");
    scanf("%s", carta2.estado);

    printf("Digite o código da cidade: ");
    scanf("%d", &carta2.codigo);

    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", carta2.nomeCidade);

    printf("Digite a população: ");
    scanf("%ld", &carta2.populacao);

    printf("Digite o PIB (em bilhões): ");
    scanf("%lf", &carta2.pib);

    printf("Digite a área (em km²): ");
    scanf("%lf", &carta2.area);

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &carta2.pontosTuristicos);

    // Cálculos
    carta2.densidadePopulacional = (carta2.area > 0) ? (double)carta2.populacao / carta2.area : 0;
    carta2.pibPerCapita = (carta2.populacao > 0) ? (carta2.pib * 1000000000) / carta2.populacao : 0;

    // ===================== MENU DE COMPARAÇÃO =====================
    system("cls || clear");
    printf("=============================================\n");
    printf("         COMPARAÇÃO DE CARTAS SUPER TRUNFO    \n");
    printf("=============================================\n");
    printf("Escolha o atributo para comparar:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turísticos\n");
    printf("5 - Densidade Populacional (Menor vence)\n"); 
    printf("6 - PIB per Capita\n");
    printf("7 - Batalha Especial (População + Poder do PIB)\n"); 
    printf("=============================================\n");
    printf("Opção: ");
    scanf("%d", &atributoEscolhido);

    system("cls || clear");
    printf("=============================================\n");
    printf("             RESULTADO DA COMPARAÇÃO\n");
    printf("=============================================\n");

    switch (atributoEscolhido) {
        case 1:
            printf("Comparando População:\n");
            if (carta1.populacao > carta2.populacao)
                printf("%s venceu!\n", carta1.nomeCidade);
            else if (carta1.populacao < carta2.populacao)
                printf("%s venceu!\n", carta2.nomeCidade);
            else
                printf("Empate!\n");
            break;

        case 2:
            printf("Comparando Área:\n");
            if (carta1.area > carta2.area)
                printf("%s venceu!\n", carta1.nomeCidade);
            else if (carta1.area < carta2.area)
                printf("%s venceu!\n", carta2.nomeCidade);
            else
                printf("Empate!\n");
            break;

        case 3:
            printf("Comparando PIB:\n");
            printf("%s venceu!\n",
                   (carta1.pib > carta2.pib) ? carta1.nomeCidade :
                   (carta1.pib < carta2.pib) ? carta2.nomeCidade : "Empate!");
            break;

        case 4:
            printf("Comparando Pontos Turísticos:\n");
            if (carta1.pontosTuristicos > carta2.pontosTuristicos)
                printf("%s venceu!\n", carta1.nomeCidade);
            else if (carta1.pontosTuristicos < carta2.pontosTuristicos)
                printf("%s venceu!\n", carta2.nomeCidade);
            else
                printf("Empate!\n");
            break;

        case 5:
            printf("Comparando Densidade Populacional:\n");
            if (carta1.densidadePopulacional < carta2.densidadePopulacional)
                printf("%s venceu (menor densidade)!\n", carta1.nomeCidade);
            else if (carta1.densidadePopulacional > carta2.densidadePopulacional)
                printf("%s venceu (menor densidade)!\n", carta2.nomeCidade);
            else
                printf("Empate!\n");
            break;

        case 6:
            printf("Comparando PIB per Capita:\n");
            printf("%s venceu!\n",
                   (carta1.pibPerCapita > carta2.pibPerCapita) ? carta1.nomeCidade :
                   (carta1.pibPerCapita < carta2.pibPerCapita) ? carta2.nomeCidade : "Empate!");
            break;

        case 7:
            printf("Comparando Batalha Especial (População + Poder do PIB)!\n\n");
            
            double score1 = (double)carta1.populacao + (carta1.pib * 500000);
            double score2 = (double)carta2.populacao + (carta2.pib * 500000);

            printf("Score de %s: %.0f\n", carta1.nomeCidade, score1);
            printf("Score de %s: %.0f\n", carta2.nomeCidade, score2);
            printf("---------------------------------------------\n");

            if (score1 > score2)
                printf("%s venceu!\n", carta1.nomeCidade);
            else if (score1 < score2)
                printf("%s venceu!\n", carta2.nomeCidade);
            else
                printf("Empate!\n");
            
            break;

        default:
            printf("Opção inválida!\n");
            break;
    }

    printf("=============================================\n");
    return 0;
}