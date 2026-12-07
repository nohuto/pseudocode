/*
 * XREFs of NtUserUnregisterHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?_UnregisterHotKey@@YAHPEAUtagWND@@H@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 */

BOOL NtUserUnregisterHotKey(HWND WindowHandle, LONG Id)
{
  int v4; // ebx
  struct tagWND *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char v11; // [rsp+30h] [rbp+8h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v11);
  v4 = 0;
  if ( !WindowHandle )
  {
    v5 = 0LL;
    goto LABEL_3;
  }
  v5 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( v5 )
  {
LABEL_3:
    v4 = _UnregisterHotKey(v5, Id);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v11);
  UserSessionSwitchLeaveCrit(v7, v6, v8, v9);
  return v4;
}
