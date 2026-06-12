#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
  if(strcmp(argv[1], "--help") == 0){
    printf("Useage:\n ncipher [encode/decode] [Amount of words to cipher to] [Text]\n");
    return 1;
  }

  int n = atoi(argv[2]);
  char ans[256];
  char txt[256];
  strcpy(txt, argv[3]);

  if(strcmp(argv[1], "encode") == 0){

    for(int i = 0; i < strlen(argv[3]); i++){
      ans[i] = txt[i] + n;
    }

    printf("%s\n", ans);

  }
  else if (strcmp(argv[1], "decode") == 0){
    for(int i = 0; i < strlen(argv[3]); i++){
        ans[i] = txt[i] - n;
    }

    printf("%s\n", ans);
  }


  return EXIT_SUCCESS;
}
