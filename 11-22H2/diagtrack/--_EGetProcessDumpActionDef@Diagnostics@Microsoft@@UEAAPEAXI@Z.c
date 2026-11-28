/*
 * XREFs of ??_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801135D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180113610 (--1GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::GetProcessDumpActionDef *__fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::GetProcessDumpActionDef::~GetProcessDumpActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xD0uLL);
  return this;
}
