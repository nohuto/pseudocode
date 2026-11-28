/*
 * XREFs of ??_ERadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180238118
 * Callers:
 *     ??_ERadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180237F80 (--_ERadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WCA.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180237E1C (--1RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::~RadialControllerCustomizedAppsCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
