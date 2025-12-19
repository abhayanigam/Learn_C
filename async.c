 #include <stdio.h>
 #include <stdlib.h>

int main() {
  char *arr[3];
  arr[0] = "apple";
  arr[1] = "banana";
  arr[2] = "cherry";
  for (int i = 0; i < 3; i++)
    printf("%s\n", arr[i]);
  return 0;
}