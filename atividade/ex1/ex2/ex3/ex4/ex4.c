#include <stdio.h>
#include <stdlib.h> 
int forma_triangulo(float a, float b, float c){
	if(a < b+c && c < a+b)
		return 1;
	return 0;
}
int main (){
	float a, b, c;
	printf("Digite três valores:\n");
	scanf("%f %f %f", &a, &b, &c);
	if(forma_triangulo(a,b,c))
		printf("Os valores formam um triangulo\n");
	else 
		printf("Os valores NAO formam um triangulo.\n");
	return 0;
}
