/*
 * XREFs of ??_GGetFileInfoActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18014C140
 * Callers:
 *     <none>
 * Callees:
 *     ??1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014A85C (--1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::GetFileInfoActionDef *__fastcall Microsoft::Diagnostics::GetFileInfoActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::GetFileInfoActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::~StopTimeTravelDebuggingActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xA8uLL);
  return this;
}
