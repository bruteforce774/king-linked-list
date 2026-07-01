#include <stdio.h>
#include <stdlib.h>

struct node {
  int value;
  struct node *next;
};

struct node *add_to_list(struct node *list, int n) {
  struct node *new_node;

  new_node = malloc(sizeof(struct node));
  if(!new_node) {
    printf("Error: malloc failed in add_to_list\n");
    exit(EXIT_FAILURE);
  }

  new_node->value = n;
  new_node->next = list;
  return new_node;
}

int main() {
  struct node *first = NULL;

  first = add_to_list(first, 10);
  first = add_to_list(first, 20);
  first = add_to_list(first, 30);

  struct node *cur = first;
  while(cur) {
    printf("%d\n", cur->value);
    cur = cur->next;
  }

  return 0;
}