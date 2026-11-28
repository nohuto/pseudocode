/*
 * XREFs of ??_ERadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801E6860
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1RadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801E67A0 (--1RadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting::~RadialControllerAddCustomAppToolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
