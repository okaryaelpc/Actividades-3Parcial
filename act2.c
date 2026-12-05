#include <stdio.h>
int main (void){
    int A[5],B[5],C[5],r=0;

    for(int j=0;j<5;j++){
        printf("introduce el valor de A[%i]\n",j);
        scanf("%i",&A[j]);
        printf("introduce el valor de B[%i]\n",j);
        scanf("%i",&B[j]);
        }

    for(int i=0;i<5;i++){
        C[r]=A[i]+B[i];
        printf("c[%i]=%i\n",i,C[r]);
        r++;
        }
    
    return 0;
}