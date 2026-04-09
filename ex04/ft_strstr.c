/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:34:35 by jvasconc          #+#    #+#             */
/*   Updated: 2025/09/02 13:34:38 by jvasconc         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	if (to_find[i] == 0)
		return (str);
	while (str[i])
	{
		j = 0;
		while (str[j + i] && str[i + j] == to_find[j])
		{
			j++;
		}
		if (to_find[j] == 0)
			return (str + i);
		i++;
	}
	return (0);
}
