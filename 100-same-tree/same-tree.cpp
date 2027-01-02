class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        // If either node is null, return true only if both are null
        if (!p || !q) return p == q;
        
        // Check current values and recurse on left and right subtrees
        return p->val == q->val && 
               isSameTree(p->left, q->left) && 
               isSameTree(p->right, q->right);
    }
};