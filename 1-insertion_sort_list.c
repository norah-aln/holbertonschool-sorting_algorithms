#include "sort.h"

/**
 * insertion_sort_list - sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *temp, *prev_node;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;

	while (current != NULL)
	{
		temp = current->next;
		prev_node = current->prev;

		while (prev_node != NULL && prev_node->n > current->n)
		{
			/* Remove current from its position */
			if (current->next != NULL)
				current->next->prev = prev_node;
			prev_node->next = current->next;

			/* Insert current before prev_node */
			current->prev = prev_node->prev;
			current->next = prev_node;

			if (prev_node->prev != NULL)
				prev_node->prev->next = current;
			else
				*list = current;

			prev_node->prev = current;
			prev_node = current->prev;

			print_list(*list);
		}

		current = temp;
	}
}
