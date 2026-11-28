/*
 * XREFs of ??_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801053B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801053EC (--1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::RunExeHelperDef *__fastcall Microsoft::Diagnostics::RunExeHelperDef::`vector deleting destructor'(
        Microsoft::Diagnostics::RunExeHelperDef *this,
        char a2)
{
  Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::~StopTimeTravelDebuggingActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xA8uLL);
  return this;
}
