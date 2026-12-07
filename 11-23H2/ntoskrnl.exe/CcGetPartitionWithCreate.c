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
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 SchedulerAssist; // r9
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v12; // eax
  bool v13; // zf
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 v15; // al
  struct _KPRCB *v16; // r9
  _DWORD *v17; // r8
  int v18; // eax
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
        v7 = -1LL << ((unsigned __int8)v6 + 1);
        SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
        v12 = ~(unsigned __int16)v7;
        v13 = (v12 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
        v8 = (unsigned int)v12 & *(_DWORD *)(SchedulerAssist + 20);
        *(_DWORD *)(SchedulerAssist + 20) = v8;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v6);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v8, SchedulerAssist);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v15 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && LockHandle.OldIrql <= 0xFu && v15 >= 2u )
      {
        v16 = KeGetCurrentPrcb();
        v17 = v16->SchedulerAssist;
        v18 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v13 = (v18 & v17[5]) == 0;
        v17[5] &= v18;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v16);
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
