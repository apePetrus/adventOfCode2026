#include <stdio.h>

int main(void) {
  char terrain[] = "roygbv";
  int total = 0;

  FILE* fp = fopen("input.txt", "r");
  int instruction;
  while ((instruction = fgetc(fp)) != EOF) {
    for (int i = 1; i <= 6; i++) {
      if (terrain[(total + i) % 6] == instruction) {
        total += i;
        break;
      }
    }
  }

  printf("%d\n", total);

  fclose(fp);
  return 0;
}
