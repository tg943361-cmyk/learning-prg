#include<stdio.h>
#include<string.h>
int stack[50],top =-1;

void push(int x)
{
    stack[++top]=x;
}
void pop()
{
    return stack[top--];
}

int main ()
{

}