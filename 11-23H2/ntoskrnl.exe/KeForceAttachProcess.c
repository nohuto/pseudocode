/*
 * XREFs of KeForceAttachProcess
 * Callers:
 *     MiLockStealUserVm
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiSharePages
 *     MiTrimSharedPageFromViews
 *     MmQueryCommitReleaseState
 *     MmReleaseCommitForMemResetPages
 *     PopHandleNextState
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     KiStackAttachProcess
 */

int __fastcall KeForceAttachProcess(_KPROCESS *BugCheckParameter1, _OWORD *a2, char a3)
{
  _OWORD *v4; // r8
  struct _KTHREAD *CurrentThread; // r8
  _OWORD v7[3]; // [rsp+30h] [rbp-48h] BYREF

  v4 = a2;
  memset(v7, 0, sizeof(v7));
  if ( !a2 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->ApcStateIndex )
    {
      KeBugCheckEx(
        5u,
        (ULONG_PTR)BugCheckParameter1,
        (ULONG_PTR)CurrentThread->ApcState.Process,
        CurrentThread->ApcStateIndex,
        0LL);
    }
    v4 = v7;
  }
  return KiStackAttachProcess(BugCheckParameter1, 2 * (a3 & 1) + 1, (__int64)v4);
}
