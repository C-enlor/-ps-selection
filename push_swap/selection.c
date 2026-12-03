#include "push_swap.h"

void	selection_sort(t_stack *a, t_stack *b)
{
	t_node	*min;

	while (!is_sorted(a))
	{
		if (a->size == 2)
		{
			sa(a);
			break ;
		}
		min = find_min(a);
		while (a->head != min)
			ra(a);
		pb(a, b);
	}
	while (!is_empty(b))
		pa(a, b);
}
