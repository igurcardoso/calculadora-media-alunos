#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "");
    float nota;

    printf("*** Calculadora de média dos alunos ***\n");
    printf("Digite a nota da atividade: ");

    if (scanf("%f", &nota) != 1) {
        printf("Nota inválida!\n");
        return 1;
    }

    if (nota < 0.0f || nota > 10.0f) {
        printf("Nota inválida!\n");
    } else if (nota >= 6.0f) {
        printf("Você está aprovado!\n");
    } else if (nota >= 4.0f) {
        printf("Você está em recuperação!\n");
    } else {
        printf("Você está reprovado!\n");
    }

    return 0;
}
