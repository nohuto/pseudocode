/*
 * XREFs of NtUserSetProgmanWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _SetProgmanWindow
 */

LOGICAL NtUserSetProgmanWindow(HWND hwnd)
{
  LOGICAL v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char v9; // [rsp+30h] [rbp+8h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v9);
  v2 = 0;
  if ( hwnd )
  {
    v3 = ValidateHwnd((__int64)hwnd);
    if ( !v3 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    v3 = 0LL;
  }
  v2 = SetProgmanWindow(v3);
LABEL_6:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v9);
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v2;
}
