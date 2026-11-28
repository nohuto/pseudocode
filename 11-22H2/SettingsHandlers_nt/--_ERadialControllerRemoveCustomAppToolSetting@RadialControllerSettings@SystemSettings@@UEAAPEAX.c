/*
 * XREFs of ??_ERadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801E68A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801E6824 (--1RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::`vector deleting destructor'(
        HSTRING *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::~RadialControllerRemoveCustomAppToolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
