#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv){
        short* numbers = (short*)malloc(sizeof(short)*1);
        int numberbufor = 0;
        int index = 0;
        while( numberbufor != 42){
                numbers = (short*)realloc(numbers, sizeof(short)*(index+1));
                scanf("%d",&numberbufor);
                *(numbers+index) = numberbufor;
                index++;
        }
        numberbufor = 0;
        while(numberbufor < index-1) { printf("%d\n",*(numbers+numberbufor)); numberbufor++; }
        free(numbers);
        return 0;

}
