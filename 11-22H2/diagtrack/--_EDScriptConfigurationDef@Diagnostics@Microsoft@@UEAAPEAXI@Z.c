/*
 * XREFs of ??_EDScriptConfigurationDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180254750
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1DScriptConfigurationDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180254620 (--1DScriptConfigurationDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::DScriptConfigurationDef::`vector deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::DScriptConfigurationDef::~DScriptConfigurationDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
