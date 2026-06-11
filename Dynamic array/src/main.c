#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int size;     // spaces in array used
    int capacity; // Total spaces in array
    int *root;    // pointer to first element
} tracker;
void add_element(int *array, int position, tracker *sample, int val)
{
    if (sample->size == sample->capacity) // checks if occupied spaces == total spaces
    {
        sample->capacity = sample->capacity * 2; // increases the total capacity of the array
        sample->root = realloc(array, ((sizeof(int)) * sample->capacity));
    }
    *(array + position) = val;
    (sample->size) += 1;
}
int main()
{
    int *package = malloc((sizeof(int)) * 2);
    tracker one;
    one.root = package;
    one.size = 0;
    one.capacity = 2;
    for (int i = 0; i < 8; i++)
    {
        add_element(package, i, &one, i);
    }
    for (int i = 0; i < 8; i++)
    {
        printf("%d", *(package + i));
    }
    free(package);
    return 0;
}