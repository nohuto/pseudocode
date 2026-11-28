/*
 * XREFs of ??_ERadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801E0698
 * Callers:
 *     ??_ERadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1801E0530 (--_ERadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WCA.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801E0378 (--1RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::~RadialControllerCustomizedAppsCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
