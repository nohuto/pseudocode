/*
 * XREFs of NtUserRegisterErrorReportingDialog
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterErrorReportingDialog@@YAHPEAUtagWND@@K@Z
 */

__int64 __fastcall NtUserRegisterErrorReportingDialog(__int64 a1, __int64 a2)
{
  struct tagWND *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx

  EnterSharedCrit(a1, a2);
  v3 = (struct tagWND *)ValidateHwnd(a1);
  v8 = 0;
  if ( v3 )
  {
    v8 = _RegisterErrorReportingDialog(v3);
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v8;
}
