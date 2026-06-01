#include <stdio.h>
#include <string.h>

typedef struct aluno{
    int idade;
    char nome[50];
    char curso[50];
}aluno;


int main(){

    aluno a[5];

    for (int i = 0; i < 5; i++)
    {
    printf("informe a sua idade: ");
    scanf("%d", &a[i].idade);
    getchar();

    printf("informe o seu nome: ");
    fgets(a[i].nome, 50, stdin);
    a[i].nome[strcspn(a[i].nome, "\n")] = '\0';

    printf("curso matriculado ");
    fgets(a[i].curso, 50, stdin);
    a[i].curso[strcspn(a[i].curso, "\n")] = '\0';
    }
    for (int i = 0; i < 5; i++)
    {
        printf("o nome informado foi %s e o curso foi %s", a[i].nome, a[i].curso);
    }
    
    return 0;
}