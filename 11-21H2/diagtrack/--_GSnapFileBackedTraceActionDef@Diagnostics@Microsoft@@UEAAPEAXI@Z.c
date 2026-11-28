/*
 * XREFs of ??_GSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802E9150
 * Callers:
 *     <none>
 * Callees:
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008A8BC (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::SnapFileBackedTraceActionDef *__fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::SnapFileBackedTraceActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
