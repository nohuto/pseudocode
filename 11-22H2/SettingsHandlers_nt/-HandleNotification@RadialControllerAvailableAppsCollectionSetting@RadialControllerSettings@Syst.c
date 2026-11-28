/*
 * XREFs of ?HandleNotification@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x1801E3770
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddAvailableApp@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x1801E5840 (-_AddAvailableApp@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@System.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::HandleNotification(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  if ( *(_DWORD *)a2 == 2 )
    SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::_AddAvailableApp(
      (SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *)((char *)this - 248),
      a2);
}
