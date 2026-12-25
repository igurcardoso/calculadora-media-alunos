# Calculadora de média dos alunos

Programa em C feito no IF Baiano. Recebe a nota da atividade e informa se o aluno está aprovado, em recuperação, reprovado ou se a nota é inválida.

## Como compilar e rodar

```bash
gcc -std=c11 -Wall -Wextra -o calculadora-media main.c
./calculadora-media
```

## Regras

- Nota de 6,0 a 10,0: aprovado
- Nota de 4,0 a 5,9: recuperação
- Nota abaixo de 4,0: reprovado
- Nota fora de 0 a 10 ou texto: inválida
