/*
 * XREFs of CmpCleanupTransactionState
 * Callers:
 *     CmKtmNotification
 *     CmObliterateRMTxArray
 *     CmpLazyCommitWorker
 *     CmpRunDownCmRM
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpLogCheckpoint
 *     CmpTransDereferenceTransaction
 *     CmpTransMgrFreeVolatileData
 *     CmpUnlockRegistry
 *     ExAcquireFastMutexUnsafe
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObDereferenceObjectDeferDelete
 */

void __fastcall CmpCleanupTransactionState(__int64 a1, _QWORD *a2, int a3, char a4)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v9; // rcx
  _QWORD **v10; // rax
  void *v11; // rcx
  struct _KTHREAD *v12; // rax
  __int64 v13; // rdx
  _OWORD v14[3]; // [rsp+20h] [rbp-58h] BYREF

  memset(v14, 0, sizeof(v14));
  CmpAttachToRegistryProcess((__int64)v14);
  CmpLockRegistryExclusive();
  CmpTransMgrFreeVolatileData((ULONG_PTR)a2, a3);
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64 *)v14);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&CmpTransactionListLock);
  v9 = (_QWORD *)*a2;
  if ( *(_QWORD **)(*a2 + 8LL) != a2 || (v10 = (_QWORD **)a2[1], *v10 != a2) )
  {
    __fastfail(3u);
  }
  *v10 = v9;
  v9[1] = v10;
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  *((_DWORD *)a2 + 12) |= 0x10u;
  if ( a2[7] )
  {
    CmpTransDereferenceTransaction(a2[7]);
  }
  v11 = (void *)a2[9];
  if ( v11 )
  {
    ObDereferenceObjectDeferDelete(v11);
  }
  ExFreePoolWithTag(a2, 'rTMC');
  if ( a4 )
  {
    CmpLockRegistry();
    v12 = KeGetCurrentThread();
    --v12->KernelApcDisable;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 128), 1u);
    CmpLogCheckpoint(a1, v13, 1);
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 128));
    KeLeaveCriticalRegion();
    CmpUnlockRegistry();
  }
}
