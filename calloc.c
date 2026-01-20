#include <stdio.h>
#include <stdlib.h>

int main(){
    int *ptr ;
    ptr = (int*) calloc(2 , 4*sizeof(int));

    for(int i=0 ; i<3 ; i++){
        printf("enter index %d element for arr1 : " , i);
        scanf("%d",&ptr[i]);
    }
    for(int j=0 ; j<3 ; j++){
        printf("enter index %d element for arr2 : " , j);
        scanf("%d",&ptr[j]);
    }

    for(int i=0 ; i<4 ; i++){
        printf("element of index %d in arr1 : %d \n" , i , ptr[i]);
    }  
    for(int y=0 ; y<4 ; y++){
        printf("element of index %d in arr1 : %d \n" , y , ptr[y]);
    }
    return 0;
}