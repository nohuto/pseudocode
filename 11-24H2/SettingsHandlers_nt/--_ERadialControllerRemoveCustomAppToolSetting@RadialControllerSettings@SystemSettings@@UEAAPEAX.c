/*
 * XREFs of ??_ERadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18023DD60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18023DCE8 (--1RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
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
