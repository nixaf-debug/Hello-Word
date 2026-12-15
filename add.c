#include <stdio.h>
// zum compelieren folgen sie den befehl gcc add.c -o add
int main(void){
    int x,y;//declaration of variables
    int sum;//declaration of variables
   int rem;
    float div;
    x= 1000;//initialization of variables
    y= 2000;//initialization of variables
    // %d: placeholder for integer values coming from the variables x and y
      printf("Geben sie die erste ganze Zahl ein: ");
    if (scanf("%d", &x) != 1) {
        printf("Ungueltige Eingabe.\n");
        return 1;
    }
        printf("Geben sie die zweite ganze Zahl ein: ");
    if (scanf("%d", &y) != 1) {
     printf("Ungueltige Eingabe.\n");
      return 1;
    }
      sum = x + y;
    rem = x % y;
    div= x/y;
    div= (float)x / (float)y;
    printf("der wert von x+y: %d\n", sum);
    printf("der wert von x/y: %.2f\n", div);  
    printf("der wert von x/y: %d\n", x/y);
    printf("der wert von x%%y: %d\n", rem);
    return 0;
    
    printf("der wert von x:%d\n",x);
    printf("der wert von y:%d\n",y);
    printf("der wert von x+y:%d\n",x+y);
    printf("Hello, World!");
  printf("Hello, World!");
  printf("Hello, World!");
  printf("Hello, World!");
  printf("Hello, World!");
 return 0;
 }
