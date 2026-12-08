/*
 * XREFs of ExpExpandResourceOwnerTable
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpFindCurrentThread
 *     ExpFindEmptyEntry
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeDelayExecutionThread
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memmove
 */

void __fastcall ExpExpandResourceOwnerTable(PERESOURCE a1, _KLOCK_QUEUE_HANDLE *a2)
{
  POWNER_ENTRY OwnerTable; // rsi
  unsigned int TableSize; // ebx
  unsigned __int64 v6; // rdi
  unsigned int v7; // r12d
  unsigned __int64 OldIrql; // r13
  struct _OWNER_ENTRY *Pool2; // r13
  KSPIN_LOCK *p_SpinLock; // rdi
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  unsigned __int8 v18; // al
  struct _KPRCB *v19; // r9
  int v20; // eax
  _DWORD *v21; // r8
  unsigned __int8 v22; // al
  struct _KPRCB *v23; // r9
  int v24; // eax
  _DWORD *v25; // r8

  OwnerTable = a1->OwnerTable;
  if ( OwnerTable )
  {
    TableSize = OwnerTable->TableSize;
    v7 = TableSize + 4;
    if ( TableSize + 4 < TableSize )
    {
      return;
    }
    v6 = 16LL * v7;
    if ( v6 > 0xFFFFFFFF )
    {
      return;
    }
  }
  else
  {
    TableSize = 0;
    LODWORD(v6) = 48;
    v7 = 3;
  }
  KxReleaseQueuedSpinLock(a2);
  OldIrql = a2->OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)OldIrql <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)OldIrql + 1));
      v17 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  Pool2 = (struct _OWNER_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v6, 'aTeR');
  if ( Pool2 )
  {
    p_SpinLock = &a1->SpinLock;
    KeAcquireInStackQueuedSpinLock(&a1->SpinLock, a2);
    if ( OwnerTable == a1->OwnerTable && (!OwnerTable || TableSize == OwnerTable->TableSize) )
    {
      memmove(Pool2, OwnerTable, 16LL * TableSize);
      Pool2->TableSize = v7;
      a1->OwnerTable = Pool2;
      KxReleaseQueuedSpinLock(a2);
      v11 = a2->OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v18 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu && (unsigned __int8)v11 <= 0xFu && v18 >= 2u )
        {
          v19 = KeGetCurrentPrcb();
          v20 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
          v21 = v19->SchedulerAssist;
          v17 = (v20 & v21[5]) == 0;
          v21[5] &= v20;
          if ( v17 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v19);
          }
        }
      }
      __writecr8(v11);
      if ( OwnerTable )
      {
        ExFreePoolWithTag(OwnerTable, 0);
      }
      if ( !TableSize )
      {
        LOBYTE(TableSize) = 1;
      }
    }
    else
    {
      KxReleaseQueuedSpinLock(a2);
      v12 = a2->OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v22 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v22 <= 0xFu && (unsigned __int8)v12 <= 0xFu && v22 >= 2u )
        {
          v23 = KeGetCurrentPrcb();
          v24 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
          v25 = v23->SchedulerAssist;
          v17 = (v24 & v25[5]) == 0;
          v25[5] &= v24;
          if ( v17 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v23);
          }
        }
      }
      __writecr8(v12);
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else
  {
    KeDelayExecutionThread(0, 0, &ExShortTime);
    p_SpinLock = &a1->SpinLock;
  }
  KeGetCurrentThread()->ResourceIndex = TableSize;
  KeAcquireInStackQueuedSpinLock(p_SpinLock, a2);
}
