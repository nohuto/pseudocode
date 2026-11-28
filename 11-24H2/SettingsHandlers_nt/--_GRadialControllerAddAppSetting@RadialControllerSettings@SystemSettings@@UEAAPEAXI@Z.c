/*
 * XREFs of ??_GRadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180237FDC
 * Callers:
 *     ??_ERadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180237F60 (--_ERadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180237AC0 (--1RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::~RadialControllerAddAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
