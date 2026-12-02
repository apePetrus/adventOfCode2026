#include <stdio.h>
#include <stdlib.h>

typedef struct {
  int id;
  int freq;
} id_freq;

int main(void) {
  FILE* fp = fopen("input.txt", "r");

  id_freq id_freq_list[10000];
  int count = 0;

  char buff[256];
  while (fgets(buff, sizeof(buff), fp) != NULL) {
    char* endptr;

    id_freq item;
    item.id = strtol(buff, &endptr, 10);

    int found = 0;
    for (int i = 0; i < count; i++) {
      if (id_freq_list[i].id == item.id) {
        found = 1;
        item.freq = id_freq_list[i].freq + 1;
        id_freq_list[i] = item;
      }
    }

    if (found != 1) {
      item.freq = 1;
      id_freq_list[count] = item;
      count++;
    }
  }

  for (int i = 0; i < count - 1; i++) {
    for (int j = 0; j < count - 1; j++) {
      if (id_freq_list[j].freq > id_freq_list[j + 1].freq) {
        id_freq temp = id_freq_list[j];
        id_freq_list[j] = id_freq_list[j + 1];
        id_freq_list[j + 1] = temp;
      }
    }
  }

  printf("%d\n", (id_freq_list[0].id * id_freq_list[1].id * id_freq_list[2].id));

  fclose(fp);
  return 0;
}
