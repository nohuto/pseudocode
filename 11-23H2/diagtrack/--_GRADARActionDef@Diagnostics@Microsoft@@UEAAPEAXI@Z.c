/*
 * XREFs of ??_GRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18030EF90
 * Callers:
 *     <none>
 * Callees:
 *     ??1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801053EC (--1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::RADARActionDef *__fastcall Microsoft::Diagnostics::RADARActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::RADARActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::~StopTimeTravelDebuggingActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
