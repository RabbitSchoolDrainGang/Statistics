#include <iostream>
#include "Statistics.h"
int main(){

    //int tab[6] = {5, 1, 4, 2, 8}; // 1,2,4,5,8
    int *tab;
    unsigned int tabLength = 0;
    int value;
    printf("How many elements do you want to add to the array: "); scanf("%u",&tabLength);
    if(tabLength > 0){
        tab = new int[tabLength];

        printf("\nAdd: \n");
        for(int i = 0; i<tabLength;i++){
            printf("\t"); scanf("%i",&value);
            tab[i] = value;
        }

        Statistics stats(tab,tabLength);
        stats.addValue(6);
        printf("Srednia: %lf\n",stats.getAvg());
        printf("Mediana: %lf\n",stats.getMedian());
        printf("Min: %i\n",stats.getMin());
        printf("Max: %i\n",stats.getMax());
    }else{
        printf("Array length can't be >= 0");
    }



    return 0;
}
