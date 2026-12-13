#include <stdio.h>
#include <math.h>

int stack[50], top = -1;

void push(int x)
{
    stack[++top] = x;
}

int pop()
{
    return stack[top--];
}

int main()
{
    char exp[50], ch;
    int i, a, b, result;

    printf("Enter postfix Expression: ");
    scanf("%s", exp);

    for (i = 0; exp[i] != '\0'; i++)
    {
        ch = exp[i];

        if (ch >= '0' && ch <= '9')
        {
            push(ch - '0');
        }
        else
        {
            b = pop();
            a = pop();

            switch (ch)
            {
                case '+': result = a + b; break;
                case '-': result = a - b; break;
                case '*': result = a * b; break;
                case '/': result = a / b; break;
                case '%': result = a % b; break;
                case '^': result = pow(a, b); break;
            }
            push(result);
        }
    }

    printf("Result = %d", pop());
    return 0;
}