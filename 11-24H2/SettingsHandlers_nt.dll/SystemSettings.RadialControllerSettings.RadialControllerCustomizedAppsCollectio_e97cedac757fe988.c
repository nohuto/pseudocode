/*
 * XREFs of ??_ERadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ERadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::~RadialControllerCustomizedAppsCollectionSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
