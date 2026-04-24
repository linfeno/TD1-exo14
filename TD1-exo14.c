/*
*Algorithme somme de 1/1 à 1/n*
VARIABLES
	var n,i,sum:réel
DEBUT
	AFFICHE("Entrez n")
	LIRE n
	sum<-1
	POUR(i<-2,i<=n,i++)
		sum<-sum+(1/i)
	FIN POUR
	AFFICHE("La somme de 1/1 à 1/n est ",sum)
FIN
*/
#include<stdio.h>
#include<math.h>
float entrez(float i);
float somme(float k);

float entrez(float i)
{
	printf("Entrez n : ");
	scanf("%f",&i);
	return i;
}

float somme(float k)
{
	float i,sum=1;
	for(i=2;i<=k;i++)
	{
		sum=sum+(1/i);
	}
	return sum;
}

int main()
{
	float n,i,sum;
	n=entrez(n);
	sum=somme(n);
	printf("La somme de 1/1 à 1/%f est %f\n",n,sum);
	return 0;
}
