#include <stdio.h>

int main(int argc, char* argv[]){
  
  if (argc > 1)
    printf("Working at port %s\n", argv[1]);
  else 
    puts("Specify the port number!");
  
  return 0;
}
