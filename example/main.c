#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <limits.h>

int main(void){
	srand(time(NULL));	
	int x = rand()%64;
	int* random_Data = malloc(sizeof(INT_MAX)*x);
	for(int i=0; i<x; i++){
		random_Data[i] = INT_MIN + rand()%INT_MAX;
		printf("Zawartość bloku %d: %d\n",
				i,random_Data[i]);
		
	}
	free(random_Data);
	return 0;
}
