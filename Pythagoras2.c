#include <stdio.h>
int main(){
    int a,b,c,t;
    scanf("%d %d %d",&a ,&b ,&c);  
    if(a > b && b > c){
    }else if((a > c && c > b)){       
    }else if((b > c && c > a)){       
    }else if((b > a && a > c)){
    }else if((c > a && a > b)){
    }else if((c > b && b > a)){
    }


    if((a*a) + (b*b) == (c*c)){
        printf("Pythagoras\n");
    }else if((a*a) + (c*c) == (b*b)){
        printf("Pythagoras\n");
    }else if((b*b) + (c*c) == (a*a)){
        printf("Pythagoras\n");
    }
    else if((a*a) + (b*b) != (c*c)){
        printf("Not Pythagoras\n");
    }else if((a*a) + (c*c) != (b*b)){
        printf("Not Pythagoras\n");
    }else if((b*b) + (c*c) != (a*a)){
        printf("Not Pythagoras\n");
    }

    return 0 ;
}