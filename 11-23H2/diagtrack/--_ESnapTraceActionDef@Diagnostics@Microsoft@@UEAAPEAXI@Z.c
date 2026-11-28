/*
 * XREFs of ??_ESnapTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F1AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F1B6C (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::SnapTraceActionDef *__fastcall Microsoft::Diagnostics::SnapTraceActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::SnapTraceActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xA0uLL);
  return this;
}
