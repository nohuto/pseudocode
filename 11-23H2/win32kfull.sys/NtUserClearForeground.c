/*
 * XREFs of NtUserClearForeground
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

__int64 NtUserClearForeground()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // r9
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char v8; // [rsp+30h] [rbp+8h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v8);
  v0 = 0LL;
  if ( *(_QWORD *)(gptiCurrent + 464LL) == grpdeskRitInput || (LOBYTE(v1) = IAMThreadAccessGranted(gptiCurrent), !v1) )
  {
    UserSetLastError(5);
  }
  else
  {
    if ( v2 )
    {
      HMAssignmentUnlock(v2 + 88);
    }
    v0 = 1LL;
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v8);
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v0;
}
