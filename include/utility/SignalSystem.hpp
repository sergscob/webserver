/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   SignalSystem.hpp                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgibrat <dgibrat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 20:20:57 by dgibrat           #+#    #+#             */
/*   Updated: 2026/03/14 12:37:30 by dgibrat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SIGNALSYSTEM_HPP
#define SIGNALSYSTEM_HPP

#include <csignal>

class SignalSystem {
   public:
	static volatile sig_atomic_t running;

   public:
	static void setupSignalSystem();
	static void handlerSigintSignal(int sig);

   private:
	SignalSystem();
};

#endif	// SIGNALSYSTEM_HPP !
