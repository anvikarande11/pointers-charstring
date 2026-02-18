#include <stdio.h>
#include <stdlib.h>

int main()
{
    //char * str;
    //str="Hello";
    //printf("%s\n",str);
    //puts(str);

 char * name;
  name="Delhi";
  int length;
  char * cptr = name;
  while(*cptr!='\0'){
        printf("%c is stored at %u\n", *cptr,cptr);
        cptr++;
  }
  length = cptr - name;
  printf("Length of string: %d ",length);

  printf("\n\nnew problem: \n\n");

  char * naam[4]={"Delhi","kolkata","chennai"};
  int j;
  for(int i=0; i<4;i++){
    printf("String %d : %s\n",i,naam[i]);
  }
    return 0;
}
