#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

#define TAPE_SIZE 30000

int main(int argc, char *argv[]) {

  if (argc != 2) {
    return printf("USAGE: main [file].bf\n");
  }

  FILE *file_pointer;
  char character;
  const char* filename = argv[1];

  file_pointer = fopen(filename, "r");

  if (file_pointer == NULL) {
    printf("Error: Could not open file %s.\n", filename);
    return 1;
  }

  fseek(file_pointer, 0, SEEK_END);
  long size = ftell(file_pointer);
  fseek(file_pointer, 0, SEEK_SET);

  char *code = malloc(size);
  if (!code) {
    fprintf(stderr, "Error: Memory allocation failed.\n");
    return 1;
  }

  fread(code, 1, size, file_pointer);
  fclose(file_pointer);
 
  uint8_t TAPE[TAPE_SIZE] = {0};

  size_t pointer = 0;

  for (int i = 0; i < size; i++){
    switch (code[i]) {
      case '+':
        TAPE[pointer]++;
        break;
      case '-':
        TAPE[pointer]--;
        break;
      case '>':
        if (++pointer >= TAPE_SIZE){
          fprintf(stderr, "Error: Memory overflow\n");
          return 1;
        }
        break;
      case '<':
        if (pointer == 0) {
          fprintf(stderr, "Error: Memory underflow\n");
          return 1;
        }
        pointer--;
        break;
      case '.':
        putchar(TAPE[pointer]);
        break;
      case ',': {
          TAPE[pointer] = (uint8_t)getchar();
          break;
      }
     case '[':
    if (TAPE[pointer] == 0) {
      int bracket_counter = 1; 
      while (bracket_counter > 0) {
        if (++i >= size) {
          fprintf(stderr, "Error: Unmatched ']'\n");
          return 1;
        }
        if (code[i] == '[') {
          bracket_counter++;
        } else if (code[i] == ']') {
          bracket_counter--;
        }
      }
    }
    break; 
     case ']':
      if (TAPE[pointer] != 0) {
        int bracket_counter = 1;
        while (bracket_counter > 0) {
          if (--i < 0) {
            fprintf(stderr, "Error: Unmatched '['\n");
            return 1;      
          }
          if (code[i] == ']') {
            bracket_counter++;
          } else if (code[i] == '[') {
            bracket_counter--;
          }
        }
      }
    break; 
    }
  }

  free(code);
  return 0;
}


