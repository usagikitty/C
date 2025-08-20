#include <stdio.h>
#include <time.h>
int main(){
srand((unsigned)time(NULL));
int clientes = 0;


printf("Hola, ingrese la cantidad de clientes:");
scanf("%d",&clientes);
printf("los clientes totales son %d\n", clientes);

Producto productos [] ={
    {"chocman",300}
    {"redbull",400}
    {"carne",12000}
    {"vino",5000}
    {"cocacola",1200}
}

return 0;
}