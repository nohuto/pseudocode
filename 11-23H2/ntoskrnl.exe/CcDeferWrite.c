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
  __int64 *PrivateVolumeCacheMapFromFileObject; // rsi
  unsigned __int64 OldIrql; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  bool v19; // zf
  _LIST_ENTRY *v20; // rcx
  KSPIN_LOCK *v21; // r8
  _LIST_ENTRY *v22; // rdx
  unsigned __int64 v23; // rdi
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r9
  _DWORD *v26; // r8
  int v27; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v29; // [rsp+38h] [rbp-18h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v29, 0, sizeof(v29));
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
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
        v18 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v19 = (v18 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v18;
        if ( v19 )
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
    v20 = (_LIST_ENTRY *)(PrivateVolumeCacheMapFromFileObject + 138);
    *((_QWORD *)PoolWithTag + 5) = 0LL;
    v21 = (KSPIN_LOCK *)(PartitionFromFileObject + 1216);
    *((_QWORD *)PoolWithTag + 1) = FileObject;
    v22 = (_LIST_ENTRY *)(PoolWithTag + 24);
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
      v20 = (_LIST_ENTRY *)(PartitionFromFileObject + 1168);
    }
    PoolWithTag[88] = 0;
    if ( Retrying )
    {
      ExInterlockedInsertHeadList(v20, v22, v21);
    }
    else
    {
      ExInterlockedInsertTailList(v20, v22, v21);
    }
    CcPostDeferredWrites(PartitionFromFileObject, (__int64)PrivateVolumeCacheMapFromFileObject);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(PartitionFromFileObject + 768), &v29);
    CcScheduleLazyWriteScan((_BYTE *)PartitionFromFileObject, PrivateVolumeCacheMapFromFileObject, 1, 0);
    KxReleaseQueuedSpinLock((signed __int64)&v29);
    v23 = v29.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v24 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && v29.OldIrql <= 0xFu && v24 >= 2u )
      {
        v25 = KeGetCurrentPrcb();
        v26 = v25->SchedulerAssist;
        v27 = ~(unsigned __int16)(-1LL << (v29.OldIrql + 1));
        v19 = (v27 & v26[5]) == 0;
        v26[5] &= v27;
        if ( v19 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v25);
        }
      }
    }
    __writecr8(v23);
    CcDereferencePartition(PartitionFromFileObject);
  }
  else
  {
    ((void (__fastcall *)(PVOID, PVOID))PostRoutine)(Context1, Context2);
  }
}
