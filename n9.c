/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(){
    int i;
    int j;
int m=5;           
int n=5;
for(i=1;i<=m;i++)
{
    for(j=1;j<=n;j++){
        if(i+j>=6){
            printf(" *");
        }
       else 
        printf(" ");
        
    }
    printf("\n");
}
}