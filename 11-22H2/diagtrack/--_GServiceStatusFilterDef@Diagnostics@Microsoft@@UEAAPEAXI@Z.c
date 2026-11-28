/*
 * XREFs of ??_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18025D0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18025D058 (--1ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

wil::details **__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::`scalar deleting destructor'(
        wil::details **this,
        char a2)
{
  Microsoft::Diagnostics::ServiceStatusFilterDef::~ServiceStatusFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
