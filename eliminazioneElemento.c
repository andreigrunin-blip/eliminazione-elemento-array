#include <stdio.h>
int main()
{
	int dim, i;
	printf("Inserisci la dimensione del vettore: ");
	scanf("%d", &dim);
	int vet[dim];
	for (i=0;i<dim;i++)
	{
		printf("Inserisci %d elemento del vettore: ", i+1);
		scanf("%d", &vet[i]);
	}
	printf("Gli elementi del vettore \n");
	for (i=0;i<dim;i++)
	{
		printf("V[%d]=%d\n", i, vet[i]);
	}
	int elemento;
	printf("Inserisci elemento da eliminare");
	scanf("%d", &elemento);
	vet[dim]=elemento;
	dim--;
	printf("\n");
	for (i=0;i<dim;i++)
	{
		printf("V[%d]=%d\n", i, vet[i]);
	}
}
