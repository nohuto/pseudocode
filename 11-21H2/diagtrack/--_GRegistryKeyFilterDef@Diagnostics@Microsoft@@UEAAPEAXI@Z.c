/*
 * XREFs of ??_GRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180056BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180056BF0 (--1RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::RegistryKeyFilterDef *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::RegistryKeyFilterDef::~RegistryKeyFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xA8uLL);
  return this;
}
