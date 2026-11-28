/*
 * XREFs of ??_ESelfDiagProfileDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802271F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SelfDiagProfileDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013E56C (--1SelfDiagProfileDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

char **__fastcall Microsoft::Diagnostics::SelfDiagProfileDef::`vector deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::SelfDiagProfileDef::~SelfDiagProfileDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
