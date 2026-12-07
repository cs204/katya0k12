#include <stdio.h>
#include <cs50.h>
int main(void)
{
    string name = get_string("Как Вас зовут? ");
    printf("Привет, %s\n", name);
}
