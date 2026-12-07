/*
 * XREFs of KeForceDetachProcess
 * Callers:
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiSharePages
 *     MiTrimSharedPageFromViews
 *     MiUnlockStealVm
 *     MmQueryCommitReleaseState
 *     MmReleaseCommitForMemResetPages
 *     PopHandleNextState
 * Callees:
 *     __security_check_cookie
 *     KiUnstackDetachProcess
 */

unsigned __int64 __fastcall KeForceDetachProcess(__int64 *a1, char a2)
{
  char v3; // dl
  __int64 *v4; // rcx
  _OWORD v6[3]; // [rsp+20h] [rbp-48h] BYREF

  v3 = a2 & 1;
  v4 = (__int64 *)v6;
  v6[0] = 0LL;
  if ( a1 )
  {
    v4 = a1;
  }
  memset(&v6[1], 0, 32);
  return KiUnstackDetachProcess(v4, 2 * v3 + 1);
}
