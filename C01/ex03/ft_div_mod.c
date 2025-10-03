/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: olhamzi <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 18:17:00 by olhamzi           #+#    #+#             */
/*   Updated: 2025/07/30 13:20:55 by olhamzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	if (b != 0)
	{
		*div = a / b;
		*mod = a % b;
	}
}

/*int 	main()

{
	int  a = 40;
	int  b = 20;
	int div;
	int mod;

	ft_div_mod(a, b, &div, &mod);
	printf("%d , %d",div , mod );
}*/
