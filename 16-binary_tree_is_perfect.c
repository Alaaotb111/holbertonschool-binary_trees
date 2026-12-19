#include "binary_trees.h"

/**
 * tree_levels - Counts the levels of a binary tree
 * @tree: Pointer to the root node of the tree
 *
 * Return: Number of levels, or 0 if tree is NULL
 */
static size_t tree_levels(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree == NULL)
		return (0);
	left = tree_levels(tree->left);
	right = tree_levels(tree->right);
	return (1 + (left > right ? left : right));
}

/**
 * tree_count - Counts the nodes of a binary tree
 * @tree: Pointer to the root node of the tree
 *
 * Return: Number of nodes, or 0 if tree is NULL
 */
static size_t tree_count(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (1 + tree_count(tree->left) + tree_count(tree->right));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, 0 otherwise or if tree is NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	size_t levels;

	if (tree == NULL)
		return (0);
	levels = tree_levels(tree);
	return (tree_count(tree) == ((size_t)1 << levels) - 1);
}
