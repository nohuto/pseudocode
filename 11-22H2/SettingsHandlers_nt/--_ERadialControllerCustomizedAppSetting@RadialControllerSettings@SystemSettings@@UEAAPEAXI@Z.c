/*
 * XREFs of ??_ERadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801E065C
 * Callers:
 *     ??_ERadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1801E0510 (--_ERadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801E0298 (--1RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::~RadialControllerCustomizedAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
