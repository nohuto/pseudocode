/*
 * XREFs of ?NotifyAvailableAppsLoadStateChange@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAX_N@Z @ 0x1801FA6C0
 * Callers:
 *     ?DoGenericAsyncWork@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801E1140 (-DoGenericAsyncWork@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@Syst.c)
 *     ?GetSettingsCollection@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1801E3690 (-GetSettingsCollection@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@S.c)
 * Callees:
 *     ?Notify@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAURadialControllerNotificationItem@RadialControllerSettings@3@@Z @ 0x1801FA69C (-Notify@-$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemS.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::NotifyAvailableAppsLoadStateChange(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        char a2)
{
  int v2; // [rsp+20h] [rbp-48h] BYREF
  __int128 v3; // [rsp+28h] [rbp-40h]
  __int128 v4; // [rsp+38h] [rbp-30h]
  __int64 v5; // [rsp+48h] [rbp-20h]
  char v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+54h] [rbp-14h]

  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v2 = 11 - (a2 != 0);
  v3 = 0LL;
  v4 = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Notify(
    (__int64)this,
    (__int64)L"RadialControllerAddApp",
    (__int64)&v2);
}
