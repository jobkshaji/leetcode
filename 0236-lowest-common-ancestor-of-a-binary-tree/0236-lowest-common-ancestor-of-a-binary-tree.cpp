/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* ans=nullptr;
    int lca(TreeNode*root,TreeNode*p,TreeNode*q){
        if(root==nullptr) return 0;
        int left=lca(root->left,p,q);
        int right=lca(root->right,p,q);
        int self=0;
        if(root->val==p->val || root->val==q->val){
            self=1;
        }
        int total=self+right+left;
        if(total==2 && ans==nullptr) ans=root;
        return total;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        lca(root,p,q);
        return ans;
    }
};