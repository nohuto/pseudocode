/*
 * XREFs of NtUserCanCurrentThreadChangeForeground
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 */

BOOL NtUserCanCurrentThreadChangeForeground(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char v8; // [rsp+30h] [rbp+8h] BYREF

  EnterSharedCrit(v1, v0);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v8);
  v2 = (unsigned __int8)RunForegroundAccessCheck(0LL, 1);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v8);
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v2;
}
