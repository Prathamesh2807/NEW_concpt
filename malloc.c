#include <stdio.h>
#include <stdlib.h>

int main(){
    int *ptr ;
    ptr = (int*) malloc(4*sizeof(int)) ;

    for(int i=0 ; i<3 ; i++){
        printf("enter the value at %d index of array : " , i);
        scanf("%d",&ptr[i]);
    }

    for (int i=0 ;i<4 ;i++ ){
        printf("value at index %d is : %d \n" , i , ptr[i]);
    }
    
    return 0;
}