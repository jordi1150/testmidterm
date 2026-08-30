#include <stdio.h>
 int main(){
    int x;
    scanf("%d",&x);
    if(x < 0){
        printf("Out of range");
    }else{
    while(1){
     if(x < 10) {
    printf("%d ",x);
        break;
        }printf("%d ",x%10);
    x/=10;
     }
    }
     return 0 ;
    }