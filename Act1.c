#include <stdio.h>
int main (void){
    int C[100],a;
    a=1;

    for(int i=0;i<100;i++){
        C[i]=a;
        printf("C[%i]=%i\n",i,a);
        a++;
    }
    return 0;
}