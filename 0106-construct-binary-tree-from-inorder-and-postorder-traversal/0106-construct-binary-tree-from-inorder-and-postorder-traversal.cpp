/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    unordered_map<int,int>f;
    TreeNode *fun(vector<int>&postorder,int&idx,int l,int h){
        if(l>h) return nullptr;
        TreeNode* node =new TreeNode(postorder[idx]);
        idx--;
        int id=f[node->val];
        node->right=fun(postorder,idx,id+1,h);
        node->left=fun(postorder,idx,l,id-1);
        return node;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        for(int i=0;i<inorder.size();i++){
            f[inorder[i]]=i;
        }
        int idx=postorder.size()-1;
        return fun(postorder,idx,0,postorder.size()-1);
    }
};