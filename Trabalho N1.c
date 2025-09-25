#include <stdio.h>
#include <math.h>
#include <stdlib.h> // Necessário para a função system()

//Trabalho de Algoritmo - N1 -2025, Leandro Vasconcelos

// Protótipos das Funções
void resolver_eq1_grau();
void resolver_eq2_grau();

int main() {
    int opcao;
    do {
        // Menu de opções
        printf("\n\n============================================\n"
               "|    CALCULADORA DE EQUACOES           |\n"
               "============================================\n"
               "| 1 - Resolver Equacao do 1o Grau      |\n"
               "| 2 - Resolver Equacao do 2o Grau      |\n"
               "| 0 - Sair do Programa                 |\n"
               "============================================\n"
               "Sua opcao: ");

        scanf(" %d", &opcao);

        switch (opcao) {
            case 1: resolver_eq1_grau(); break;
            case 2: resolver_eq2_grau(); break;
            case 0: printf("\nSaindo do programa. Ate mais!\n"); break;
            default: printf("\nOpcao invalida! Tente novamente.\n"); break;
        }

        // Se o usuário não escolheu sair, pausa a execução
        if (opcao != 0) {
            printf("\n"); // Adiciona uma linha para melhor formatação
            // system("pause") é um comando do Windows que pausa o console
            system("pause");
        }

    } while (opcao != 0);

    return 0;
}

void resolver_eq1_grau() {
    float a, b, x;

    printf("\n--- Equacao do 1o Grau (ax + b = 0) ---\n");
    printf("Digite os coeficientes 'a' e 'b': ");
    scanf("%f %f", &a, &b);

    printf("\n---------- PASSO A PASSO ----------\n");
    printf("Equacao: (%.2f)x + (%.2f) = 0\n", a, b);

    if (a != 0) {
        x = -b / a;
        printf("1. Isolar 'x': (%.2f)x = %.2f\n", a, -b);
        printf("2. Dividir por 'a': x = (%.2f) / (%.2f)\n", -b, a);
        printf("\n>> RESULTADO: x = %.2f\n", x);
    } else {
        if (b == 0) {
            printf("\n>> ANALISE: A equacao tem infinitas solucoes (0 = 0).\n");
        } else {
            printf("\n>> ANALISE: A equacao nao possui solucao (%.2f = 0).\n", b);
        }
    }
}

void resolver_eq2_grau() {
    float a, b, c, delta, x1, x2;

    printf("\n--- Equacao do 2o Grau (ax^2 + bx + c = 0) ---\n");
    printf("Digite os coeficientes 'a', 'b' e 'c': ");
    scanf("%f %f %f", &a, &b, &c);

    printf("\n---------- PASSO A PASSO ----------\n");
    printf("Equacao: (%.2f)x^2 + (%.2f)x + (%.2f) = 0\n", a, b, c);

    if (a == 0) {
        printf("\n>> ANALISE: Coeficiente 'a' e zero. Nao e uma equacao do 2o grau.\n");
        return;
    }

    delta = (b * b) - (4 * a * c);
    printf("\n1. Calculo de Delta: (%.2f)^2 - 4 * (%.2f) * (%.2f) = %.2f\n", b, a, c, delta);

    printf("2. Analise do Delta e raizes:\n");
    if (delta > 0) {
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);
        printf("   Delta > 0: Duas raizes reais e distintas.\n");
        printf("\n>> RESULTADO: x1 = %.2f e x2 = %.2f\n", x1, x2);
    } else if (delta == 0) {
        x1 = -b / (2 * a);
        printf("   Delta = 0: Uma raiz real (ou duas iguais).\n");
        printf("\n>> RESULTADO: x = %.2f\n", x1);
    } else {
        printf("   Delta < 0: Nao existem raizes no conjunto dos numeros reais.\n");
    }
}