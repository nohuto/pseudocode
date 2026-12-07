/*
 * XREFs of CmpCleanupLightWeightTransaction
 * Callers:
 *     CmpAbortLightWeightTransaction
 *     CmpCommitLightWeightTransaction
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpLockRegistryExclusive
 *     CmpTransDereferenceTransaction
 *     CmpTransMgrFreeVolatileData
 *     CmpUnlockRegistry
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 */

void __fastcall CmpCleanupLightWeightTransaction(_QWORD *BugCheckParameter2, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _OWORD v7[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v7, 0, sizeof(v7));
  CmpAttachToRegistryProcess((__int64)v7);
  CmpLockRegistryExclusive();
  CmpTransMgrFreeVolatileData((ULONG_PTR)BugCheckParameter2, a2);
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64 *)v7);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&CmpTransactionListLock);
  v5 = *BugCheckParameter2;
  if ( *(_QWORD **)(*BugCheckParameter2 + 8LL) != BugCheckParameter2
    || (v6 = (_QWORD *)BugCheckParameter2[1], (_QWORD *)*v6 != BugCheckParameter2) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  if ( BugCheckParameter2[7] )
  {
    CmpTransDereferenceTransaction(BugCheckParameter2[7]);
  }
}
