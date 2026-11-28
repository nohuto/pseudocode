/*
 * XREFs of ??_GStopImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18015B200
 * Callers:
 *     <none>
 * Callees:
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008A8BC (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::StopImpersonationActionDef *__fastcall Microsoft::Diagnostics::StopImpersonationActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::StopImpersonationActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x80uLL);
  return this;
}
