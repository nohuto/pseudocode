/*
 * XREFs of CcDeferWrite
 * Callers:
 *     DifCcDeferWriteWrapper
 * Callees:
 *     _guard_dispatch_icall
 *     CcDereferencePartition
 *     CcGetPartitionFromFileObject
 *     CcGetPrivateVolumeCacheMapFromFileObject
 *     CcPostDeferredWrites
 *     CcScheduleLazyWriteScan
 *     ExAllocatePoolWithTag
 *     ExInterlockedInsertHeadList
 *     ExInterlockedInsertTailList
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __stdcall CcDeferWrite(
        PFILE_OBJECT FileObject,
        PCC_POST_DEFERRED_WRITE PostRoutine,
        PVOID Context1,
        PVOID Context2,
        ULONG BytesToWrite,
        BOOLEAN Retrying)
{
  char *PoolWithTag; // rdi
  __int64 PartitionFromFileObject; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  __int64 *PrivateVolumeCacheMapFromFileObject; // rsi
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 OldIrql; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // eax
  bool v22; // zf
  _LIST_ENTRY *v23; // rcx
  KSPIN_LOCK *v24; // r8
  _LIST_ENTRY *v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned __int64 v29; // rdi
  unsigned __int8 v30; // al
  struct _KPRCB *v31; // r9
  _DWORD *v32; // r8
  int v33; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v35; // [rsp+38h] [rbp-18h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v35, 0, sizeof(v35));
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x68uLL, 'wDcC');
  if ( PoolWithTag )
  {
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
    PartitionFromFileObject = CcGetPartitionFromFileObject((__int64)FileObject);
    PrivateVolumeCacheMapFromFileObject = CcGetPrivateVolumeCacheMapFromFileObject(v12, PartitionFromFileObject);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(PartitionFromFileObject + 1296)) <= 1 )
    {
      __fastfail(0xEu);
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v13, v15, v16);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v21 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v22 = (v21 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v21;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(PartitionFromFileObject + 1296)) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( PrivateVolumeCacheMapFromFileObject && _InterlockedIncrement64(PrivateVolumeCacheMapFromFileObject + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    v23 = (_LIST_ENTRY *)(PrivateVolumeCacheMapFromFileObject + 138);
    *((_QWORD *)PoolWithTag + 5) = 0LL;
    v24 = (KSPIN_LOCK *)(PartitionFromFileObject + 1216);
    *((_QWORD *)PoolWithTag + 1) = FileObject;
    v25 = (_LIST_ENTRY *)(PoolWithTag + 24);
    *((_DWORD *)PoolWithTag + 4) = BytesToWrite;
    *((_QWORD *)PoolWithTag + 6) = PostRoutine;
    *((_QWORD *)PoolWithTag + 9) = PartitionFromFileObject;
    *((_QWORD *)PoolWithTag + 10) = PrivateVolumeCacheMapFromFileObject;
    *(_DWORD *)PoolWithTag = 6816508;
    *((_QWORD *)PoolWithTag + 7) = Context1;
    *((_QWORD *)PoolWithTag + 8) = Context2;
    *((_QWORD *)PoolWithTag + 12) = SharedUserData.TickCountQuad;
    if ( !PrivateVolumeCacheMapFromFileObject )
    {
      v23 = (_LIST_ENTRY *)(PartitionFromFileObject + 1168);
    }
    PoolWithTag[88] = 0;
    if ( Retrying )
    {
      ExInterlockedInsertHeadList(v23, v25, v24);
    }
    else
    {
      ExInterlockedInsertTailList(v23, v25, v24);
    }
    CcPostDeferredWrites(PartitionFromFileObject, (__int64)PrivateVolumeCacheMapFromFileObject);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(PartitionFromFileObject + 768), &v35);
    CcScheduleLazyWriteScan((_BYTE *)PartitionFromFileObject, PrivateVolumeCacheMapFromFileObject, 1, 0);
    KxReleaseQueuedSpinLock((signed __int64)&v35, v26, v27, v28);
    v29 = v35.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v30 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu && v35.OldIrql <= 0xFu && v30 >= 2u )
      {
        v31 = KeGetCurrentPrcb();
        v32 = v31->SchedulerAssist;
        v33 = ~(unsigned __int16)(-1LL << (v35.OldIrql + 1));
        v22 = (v33 & v32[5]) == 0;
        v32[5] &= v33;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v31);
        }
      }
    }
    __writecr8(v29);
    CcDereferencePartition(PartitionFromFileObject);
  }
  else
  {
    ((void (__fastcall *)(PVOID, PVOID))PostRoutine)(Context1, Context2);
  }
}
