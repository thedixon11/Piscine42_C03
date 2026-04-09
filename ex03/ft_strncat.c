/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:34:16 by jvasconc          #+#    #+#             */
/*   Updated: 2025/09/02 13:34:19 by jvasconc         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	while (dest[i] != 0)
	{
		i++;
	}
	j = 0;
	while (src[j] && j < nb)
	{
		dest[i] = src[j];
		j++;
		i++;
	}
	dest[i] = 0;
	return (dest);
}

/*int	main(void)
{
	char	dest[50] = "JO ";
	char	src[] = "est un grand malade";
	int	nb;
	int	i;

	i = 0;
	nb = 25;
	dest[0] = *ft_strncat(dest, src, 20);
	while (dest[i])
	{
		write (1, &dest[i], 1);
		i++;
	}
	return (0);
}*/
