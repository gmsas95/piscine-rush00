/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush04.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xiang <xiang@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/13 11:20:36 by xiang             #+#    #+#             */
/*   Updated: 2026/06/13 14:22:33 by xiang            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_putchar(char c);

void	print_row(int x, char left, char mid, char right)
{
	int	i;

	i = 1;
	while (i <= x)
	{
		if (i == 1)
		{
			ft_putchar(left);
		}
		else if (i == x)
		{
			ft_putchar(right);
		}
		else
		{
			ft_putchar(mid);
		}
		i++;
	}
	ft_putchar('\n');
}

void	rush(int x, int y)
{
	int	j;

	if (x <= 0 || y <= 0)
	{
		return ;
	}
	j = 1;
	while (j <= y)
	{
		if (j == 1)
		{
			print_row(x, 'A', 'B', 'C');
		}
		else if (j == y)
		{
			print_row(x, 'C', 'B', 'A');
		}
		else
		{
			print_row(x, 'B', ' ', 'B');
		}
		j++;
	}
}
