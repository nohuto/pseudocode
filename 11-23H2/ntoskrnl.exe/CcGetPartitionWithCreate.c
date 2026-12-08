/*
 * XREFs of CcGetPartitionWithCreate
 * Callers:
 *     CcInitializeCacheMapInternal
 * Callees:
 *     CcCreatePartition
 *     CcDeletePartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxReleaseSpinLock
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 */

char *__fastcall CcGetPartitionWithCreate(__int64 a1)
{
  char *v1; // rbx
  char *v2; // rsi
  char *Partition; // rax
  unsigned __int64 v6; // r14
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 v13; // al
  struct _KPRCB *v14; // r9
  _DWORD *v15; // r8
  int v16; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(char **)(a1 + 8);
  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v1 )
  {
    goto LABEL_2;
  }
  Partition = CcCreatePartition(a1);
  v1 = Partition;
  if ( Partition )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Partition + 96, &LockHandle);
    v6 = KeAcquireSpinLockRaiseToDpc(&CcGlobalPartitionLock);
    if ( *(_QWORD *)(a1 + 8) )
    {
      v2 = v1;
      v1 = *(char **)(a1 + 8);
    }
    else
    {
      ++CcPartitionCount;
      *(_QWORD *)(a1 + 8) = v1;
      v1[1293] = 1;
      if ( PsReferencePartitionSafe(a1) )
      {
        PsDereferencePartition(a1);
      }
      else
      {
        v1[1294] = 1;
      }
    }
    KxReleaseSpinLock((volatile signed __int64 *)&CcGlobalPartitionLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v6 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
        v11 = (v10 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v10;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v6);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v13 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && LockHandle.OldIrql <= 0xFu && v13 >= 2u )
      {
        v14 = KeGetCurrentPrcb();
        v15 = v14->SchedulerAssist;
        v16 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v11 = (v16 & v15[5]) == 0;
        v15[5] &= v16;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v14);
        }
      }
    }
    __writecr8(OldIrql);
    if ( v2 )
    {
      CcDeletePartition(v2);
    }
    if ( v1 )
    {
LABEL_2:
      if ( (unsigned __int8)v1[1294] >= 2u )
      {
        KeBugCheckEx(0x34u, 0x641uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
    }
  }
  return v1;
}
