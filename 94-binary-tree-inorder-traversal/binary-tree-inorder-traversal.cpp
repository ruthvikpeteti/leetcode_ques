#include <stack>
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
    vector<int> inorderTraversal(TreeNode* root) {
        stack<TreeNode*> st;
        vector<int> order;
        TreeNode* work = root;
        while(work != NULL || !st.empty()){
            if(work != NULL){
                st.push(work);
                work=work->left;
            } else {
                work = st.top();
                st.pop();
                order.push_back(work->val);
                work=work->right;
            }
        }
        return order;
    }
};