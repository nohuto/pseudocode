/*
 * XREFs of ??_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801404D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180140510 (--1RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::RunExeWithArgsActionDef *__fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::RunExeWithArgsActionDef::~RunExeWithArgsActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xC8uLL);
  return this;
}
