// RobloxInstaller.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <print>
#include <stdio.h>
#include <fstream>
#include <string>
#include <filesystem>
#include "base64.h"
namespace RobloxInstaller
{
	static class Installer
	{
	public:
		static void InstallHostsGT5()
		{
			std::string hostsPath = "C:\\Windows\\System32\\drivers\\etc\\hosts";
			std::string hostsline = "";
			std::string hoststext = "";
			auto hosts_ofstream = std::ofstream(hostsPath);
			auto hosts_ifstream = std::ifstream(hostsPath);
			while (std::getline(hosts_ifstream, hostsline))
			{
				hoststext += hostsline + "\n";
			}
			if (hoststext.contains("gametest5"))
			{
				return;
			}
			else
			{
				std::string hosts_gt5 =
					"# START OF GT5 ENTRIES #\n"
						"10.110.41.171 gametest5.roblox\n"
						"10.110.41.171 gametest5.robloxlabs\n"
						"10.110.41.171    gametest5.robloxlabs.local\n"
						"10.110.41.171    gametest5.robloxlabs.internal\n"
						"10.110.41.171    authorize.gametest5.robloxlabs.com \n"
						"10.110.41.171    games.api.gametest5.robloxlabs.com \n"
						"10.110.41.171    api.gametest5.robloxlabs.com \n"
						"10.110.41.171    gametest5.robloxlabs.com \n"
						"10.110.41.171    www.gametest5.robloxlabs.com \n"
						"10.110.41.171    web.gametest5.robloxlabs.com \n"
						"10.110.41.171    webblox.gametest5.robloxlabs.com \n"
						"10.110.41.171    gametest5.robloxlabs.com \n"
						"10.110.41.171    static.gametest5.robloxlabs.com \n"
						"10.110.41.171   js.gametest5.robloxlabs.com \n"
						"10.110.41.171    css.gametest5.robloxlabs.com \n"
						"10.110.41.171    images.gametest5.robloxlabs.com \n"
						"10.110.41.171   setup.gametest5.robloxlabs.com \n"
						"10.110.41.171   ephemeralcounters.api.gametest5.robloxlabs.com \n"
						"10.110.41.171    ecs.api.gametest5.robloxlabs.com \n"
						"10.110.41.171    ti.gametest5.robloxlabs.com \n"
						"10.110.41.171    versioncompatibility.api.gametest5.robloxlabs.com \n"
						"10.110.41.171  clientsettings.api.gametest5.robloxlabs.com \n"
						"10.110.41.171    assetgame.gametest5.robloxlabs.com \n"
						"10.110.41.171   ecsv2.gametest5.robloxlabs.com \n"
						"10.110.41.171    gamepersistence.gametest5.robloxlabs.com \n"
						"10.110.41.171    marketplace.api.gametest5.robloxlabs.com \n"
						"10.110.41.171    metrics.gametest5.robloxlabs.com \n"
						"10.110.41.171    auth.gametest5.robloxlabs.com \n"
						"10.110.41.171    apis.gametest5.robloxlabs.com \n"
						"10.110.41.171   apis.simulpong.com \n"
						"10.110.41.171    locale.gametest5.robloxlabs.com \n"
						"10.110.41.171    abtesting.gametest5.robloxlabs.com \n"
						"10.110.41.171    users.gametest5.robloxlabs.com \n"
						"10.110.41.171   twostepverification.gametest5.robloxlabs.com \n"
						"10.110.41.171    lms.simulpong.com \n"
						"10.110.41.171   chat.gametest5.robloxlabs.com \n"
						"10.110.41.171    contacts.gametest5.robloxlabs.com \n"
						"10.110.41.171    notifications.gametest5.robloxlabs.com \n"
						"10.110.41.171   accountsettings.gametest5.robloxlabs.com \n"
						"10.110.41.171   ads.gametest5.robloxlabs.com \n"
						"10.110.41.171    trades.gametest5.robloxlabs.com \n"
						"10.110.41.171    friends.gametest5.robloxlabs.com \n"
						"10.110.41.171    privatemessages.gametest5.robloxlabs.com \n"
						"10.110.41.171    economy.gametest5.robloxlabs.com \n"
						"10.110.41.171    games.gametest5.robloxlabs.com \n"
						"10.110.41.171    realtime.gametest5.robloxlabs.com \n"
						"10.110.41.171    thumbnails.gametest5.robloxlabs.com \n"
						"10.110.41.171    presence.gametest5.robloxlabs.com \n"
						"10.110.41.171    groups.gametest5.robloxlabs.com \n"
						"10.110.41.171   accountinformation.gametest5.robloxlabs.com \n"
						"10.110.41.171    badges.gametest5.robloxlabs.com \n"
						"10.110.41.171    devforum.gametest5.robloxlabs.com \n"
						"10.110.41.171   premiumfeatures.gametest5.robloxlabs.com \n"
						"10.110.41.171    clientsettings.gametest5.robloxlabs.com \n"
						"10.110.41.171    clientsettingscdn.gametest5.robloxlabs.com \n"
						"10.110.41.171   client - telementry.gametest5.robloxlabs.com \n"
						"10.110.41.171    adconfiguration.gametest5.robloxlabs.com \n"
						"10.110.41.171    assetdelivery.gametest5.robloxlabs.com \n"
						"10.110.41.171    avatar.gametest5.robloxlabs.com \n"
						"10.110.41.171    billing.gametest5.robloxlabs.com \n"
						"10.110.41.171    catalog.gametest5.robloxlabs.com \n"
						"10.110.41.171    cdnproviders.gametest5.robloxlabs.com \n"
						"10.110.41.171    chatmoderation.gametest5.robloxlabs.com \n"
						"10.110.41.171   contentstore.gametest5.robloxlabs.com \n"
						"10.110.41.171    develop.gametest5.robloxlabs.com \n"
						"10.110.41.171   discussions.gametest5.robloxlabs.com \n"
						"10.110.41.171    economycreatorstats.gametest5.robloxlabs.com \n"
						"10.110.41.171   engagementpayouts.gametest5.robloxlabs.com \n"
						"10.110.41.171    followings.gametest5.robloxlabs.com \n"
						"10.110.41.171    gameinternationalization.gametest5.robloxlabs.com \n"
						"10.110.41.171    gamejoin.gametest5.robloxlabs.com \n"
						"10.110.41.171    groupsmoderation.gametest5.robloxlabs.com \n"
						"10.110.41.171    inventory.gametest5.robloxlabs.com \n"
						"10.110.41.171    itemconfiguration.gametest5.robloxlabs.com \n"
						"10.110.41.171    localizationtables.gametest5.robloxlabs.com \n"
						"10.110.41.171    points.gametest5.robloxlabs.com \n"
						"10.110.41.171    publish.gametest5.robloxlabs.com \n"
						"10.110.41.171    punishments.gametest5.robloxlabs.com \n"
						"10.110.41.171    share.gametest5.robloxlabs.com \n"
						"10.110.41.171   textfilter.gametest5.robloxlabs.com \n"
						"10.110.41.171   themes.gametest5.robloxlabs.com \n"
						"10.110.41.171    thumbnailsresizer.gametest5.robloxlabs.com \n"
						"10.110.41.171    translationroles.gametest5.robloxlabs.com \n"
						"10.110.41.171    translations.gametest5.robloxlabs.com \n"
						"10.110.41.171    usermoderation.gametest5.robloxlabs.com \n"
						"10.110.41.171    voice.gametest5.robloxlabs.com \n"
						"10.110.41.171    voice.simulpong.com \n"
						"10.110.41.171    files.api.gametest5.robloxlabs.com \n"
						"10.110.41.171    rcity.simulpong.com \n"
						"10.110.41.171    abtesting.api.gametest5.robloxlabs.com \n"
						"10.110.41.171    broom.gametest5.robloxlabs.com \n"
						"10.110.41.171    broom.simulpong.com \n"
						"10.110.41.171    com - apis.gametest5.robloxlabs.com \n"
						"10.110.41.171    points.api.gametest5.robloxlabs.com \n"
						"10.110.41.171    users.api.gametest5.robloxlabs.com \n"
						"10.110.41.171    data.gametest5.robloxlabs.com \n"
						"10.110.41.171    sweep.gametest5.robloxlabs.com \n"
						"10.110.41.171    gamepersistence.api.gametest5.robloxlabs.com \n"
						"10.110.41.171 	gametest5.roblox\n"
						"# EOF GT5 ENTRIES #";
				
						hosts_ofstream << hoststext << std::endl;
						hosts_ofstream << hosts_gt5 << std::endl; 
			}
			hosts_ofstream.close();
			hosts_ifstream.close();
		}
		static void InstallHostsST4()
		{
			//unfinished
			return;
		}
		static void InstallAndRunVPN()
		{
			std::string usernameandpassword = "gametest5.robloxlabs.com \n";
			std::filesystem::path currentpath = std::filesystem::current_path();
			auto currentpathstr = currentpath.string();
			auto arg = "/zerotier-cli.exe -q join a581878f7db9298a";
			auto args = currentpathstr + (char)arg;
			std::cout << args << std::endl;
			//std::cout << currentpathstr << std::endl;
			std::system("C:\ProgramData\ZeroTier\One\zerotier-one_x64.exe -q join a581878f7db9298");
			std::system("%UserProfile%/downloads/");
			//_popen(args, "r");
		}
		static void RedirectToRobloxInstall()
		{		

		}

	};
};
int main()
{
	RobloxInstaller::Installer::InstallAndRunVPN();
	std::cout << "RobloxInstaller::Installer::InstallVPN()" << std::endl;
	RobloxInstaller::Installer::InstallHostsGT5();
	std::cout << "RobloxInstaller::Installer::InstallHosts()" << std::endl;
	RobloxInstaller::Installer::InstallHostsST4();
	RobloxInstaller::Installer::RedirectToRobloxInstall();
}
