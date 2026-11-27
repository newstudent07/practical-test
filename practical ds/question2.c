
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int code;
    struct Node *left;
    struct Node *right;
};

// Function to insert a department code
struct Node* insert(struct Node *root, int code)
{
    if(root == NULL)
    {
        struct Node *newNode;
        newNode = (struct Node*)malloc(sizeof(struct Node));

        newNode->code = code;
        newNode->left = NULL;
        newNode->right = NULL;

        return newNode;
    }

    if(code < root->code)
    {
        root->left = insert(root->left, code);
    }
    else if(code > root->code)
    {
        root->right = insert(root->right, code);
    }

    return root;
}

// Function to find minimum department code
int findMin(struct Node *root)
{
    while(root->left != NULL)
    {
        root = root->left;
    }

    return root->code;
}

int main()
{
    struct Node *root = NULL;
    int n, code, i;

    printf("Enter number of department codes: ");
    scanf("%d", &n);

    // Insert department codes into BST
    for(i = 0; i < n; i++)
    {
        printf("Enter department code: ");
        scanf("%d", &code);

        root = insert(root, code);
    }

    // Find minimum code
    if(root != NULL)
    {
        printf("\nMinimum department code = %d", findMin(root));
    }

    return 0;
}
