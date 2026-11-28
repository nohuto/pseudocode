/*
 * XREFs of ??_GStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180155AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180145390 (--1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::StartImpersonationActionDef *__fastcall Microsoft::Diagnostics::StartImpersonationActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::StartImpersonationActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::StartImpersonationActionDef::~StartImpersonationActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xC0uLL);
  return this;
}
