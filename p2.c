//Changing the Value of a Variable Using a Pointer
#include<stdio.h>
int main(){
    int x = 10;
    int*p = &x;
    
    printf("Before%d\n",x);
    *p = 20;
    printf("After%d\n",x);

    return 0;

}