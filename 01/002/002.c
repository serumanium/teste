#include <stdio.h>

typedef struct data{
    int dia;
    int mes;
    int ano;
}data;


int main(){

    data data;

    printf("dia: ");
    scanf("%d", &data.dia);
    printf("mes: ");
    scanf("%d", &data.mes);
    printf("ano: ");
    scanf("%d", &data.ano);
    printf("%02d/%02d/%02d", data.dia, data.mes, data.ano);

    return 0;
}