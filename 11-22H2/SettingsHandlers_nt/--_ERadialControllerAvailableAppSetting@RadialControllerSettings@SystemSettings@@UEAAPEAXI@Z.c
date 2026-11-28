/*
 * XREFs of ??_ERadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801E05A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801E00F0 (--1RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::~RadialControllerAvailableAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
