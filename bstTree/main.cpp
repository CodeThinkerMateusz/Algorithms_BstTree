#define _CRT_SECURE_NO_WARNINGS

#include <cstdio>
#include <cstring>


struct Node {
    int val;
    Node* left;
    Node* right;
};

class BstTree {
public:
    Node* root;

    BstTree() : root(NULL) {}

    int bstInsert(int val) {
        if (root == NULL) {
            root = new Node{ val, NULL, NULL };
            return 1;
        }

        Node* curr = root;
        Node* parent = NULL;

        while (curr != NULL) {
            parent = curr;
            if (val == curr->val)
                return 0;
            else if (val < curr->val)
                curr = curr->left;
            else
                curr = curr->right;
        }

        Node* node = new Node{ val, NULL, NULL };
        if (val < parent->val)
            parent->left = node;
        else
            parent->right = node;

        return 1;
    }

    int bstSearch(int val) {
        Node* curr = root;
        while (curr != NULL) {
            if (curr->val == val)
                return 1;
            else if (val < curr->val)
                curr = curr->left;
            else
                curr = curr->right;
        }
        return 0;
    }

    void preorder(Node* n) {
        if (!n) return;
        printf("%d ", n->val);
        preorder(n->left);
        preorder(n->right);
    }

    void inorder(Node* n) {
        if (!n) return;
        inorder(n->left);
        printf("%d ", n->val);
        inorder(n->right);
    }

    void postorder(Node* n) {
        if (!n) return;
        postorder(n->left);
        postorder(n->right);
        printf("%d ", n->val);
    }

    void preOrderSeq() { preorder(root);  printf("\n"); }
    void inOrderSeq() { inorder(root);   printf("\n"); }
    void postOrderSeq() { postorder(root); printf("\n"); }
};

int main() {
    int z;
    scanf("%d", &z);

    while (z--) {
        int n;
        scanf("%d", &n);

        BstTree tree;
        char cmd[12];
        int val;

        for (int i = 0; i < n; i++) {
            scanf("%s", cmd);

            if (strcmp(cmd, "INSERT") == 0) {
                scanf("%d", &val);
                printf("%d\n", tree.bstInsert(val));
            }
            else if (strcmp(cmd, "SEARCH") == 0) {
                scanf("%d", &val);
                printf("%d\n", tree.bstSearch(val));
            }
            else if (strcmp(cmd, "PREORDER") == 0) {
                tree.preOrderSeq();
            }
            else if (strcmp(cmd, "INORDER") == 0) {
                tree.inOrderSeq();
            }
            else if (strcmp(cmd, "POSTORDER") == 0) {
                tree.postOrderSeq();
            }
        }
    }
    return 0;
}
