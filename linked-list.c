#include <stdio.h>
#include <stdlib.h>

int main() {
  // node struct to hold integer and pointer to a node struct
  struct node {
    int value;
    struct node *next;
  };

  // make sure to point to first node, NULL when list is empty
  struct node *first = NULL;
  struct node *new_node; // new node, currently not pointing anywhere
  
  new_node = malloc(sizeof(struct node)); // dynamically allocate memory sized for the new node
  new_node->value = 10; // find out where new_node is pointing in memory, assign value to 10
  new_node->next = first; // point the struct pointer in new_node to same memory location as first 
  first = new_node; // first is pointed to new_node so it can reach the whole chain 
 
  new_node = malloc(sizeof(struct node)); // we need more space for the next one!
  new_node->value = 20; // the node needs a value
  new_node->next = first; // now the nodes are linked
  first = new_node; // now first can reach the whole chain
 
  // Look Ma, no hands!
  new_node = malloc(sizeof(struct node));
  new_node->value = 30;
  new_node->next = first;
  first = new_node;

  // print list, last in first out (LIFO)  
  struct node *cur = first;
  while(cur) {
    printf("%d\n", cur->value);
    cur = cur->next;
  }

  return 0;
}
