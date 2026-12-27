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
    int count=0;
    int inOrder(TreeNode* root,int k){
        if(root==NULL){
            return -1;
        }
        int left=inOrder(root->left,k);
        if(left!=-1){
            return left;
        }
        count++;
        if(count==k){
            return root->val;
        }
        
        return inOrder(root->right,k);

    }
    int kthSmallest(TreeNode* root, int k) {
        return inOrder(root,k);
    }
};