/*
 * XREFs of ExpRemovePoolTrackerExpansion
 * Callers:
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExInsertPoolTag
 *     ExpFreeHeapSpecialPool
 *     ExPoolCleanupExpansionTable
 *     ExRemovePoolTag
 * Callees:
 *     ExpPoolTrackerReturnLimit
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

int __fastcall ExpRemovePoolTrackerExpansion(int a1, __int64 a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rax
  int v8; // ecx
  __int64 CurrentIrql; // rax
  unsigned __int64 v10; // rdi
  struct _KPRCB *v11; // r10
  _DWORD *v12; // r8
  bool v13; // zf
  unsigned __int64 v14; // rbx
  volatile signed __int64 *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int64 OldIrql; // rbx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  _KLOCK_QUEUE_HANDLE v23; // [rsp+20h] [rbp-28h] BYREF

  memset(&v23, 0, sizeof(v23));
  KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &v23);
  v6 = 0LL;
  if ( PoolTrackTableExpansionSize )
  {
    v7 = 0LL;
    while ( 1 )
    {
      v8 = *(_DWORD *)(PoolTrackTableExpansion + 80 * v7);
      if ( v8 == a1 )
      {
        break;
      }
      if ( v8 )
      {
        v6 = (unsigned int)(v6 + 1);
        v7 = (unsigned int)v6;
        if ( (unsigned int)v6 < (unsigned __int64)PoolTrackTableExpansionSize )
        {
          continue;
        }
      }
      goto LABEL_6;
    }
    ExpPoolTrackerReturnLimit((a3 & 1) == 0, a2, PoolTrackTableExpansion + 80 * v6);
    LODWORD(CurrentIrql) = (unsigned int)KxReleaseQueuedSpinLock((signed __int64)&v23, v16, v17, v18);
    OldIrql = v23.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      LODWORD(CurrentIrql) = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)CurrentIrql <= 0xFu
        && v23.OldIrql <= 0xFu
        && (unsigned __int8)CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        LODWORD(CurrentIrql) = ~(unsigned __int16)(-1LL << (v23.OldIrql + 1));
        v13 = ((unsigned int)CurrentIrql & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= CurrentIrql;
        if ( v13 )
        {
          LODWORD(CurrentIrql) = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  else
  {
LABEL_6:
    CurrentIrql = (__int64)KxReleaseQueuedSpinLock(
                             (signed __int64)&v23,
                             v6,
                             PoolTrackTableExpansionSize,
                             PoolTrackTableExpansion);
    v10 = v23.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)CurrentIrql <= 0xFu
        && v23.OldIrql <= 0xFu
        && (unsigned __int8)CurrentIrql >= 2u )
      {
        v11 = KeGetCurrentPrcb();
        v12 = v11->SchedulerAssist;
        CurrentIrql = ~(unsigned __int16)(-1LL << (v23.OldIrql + 1));
        v13 = ((unsigned int)CurrentIrql & v12[5]) == 0;
        v12[5] &= CurrentIrql;
        if ( v13 )
        {
          CurrentIrql = KiRemoveSystemWorkPriorityKick(v11);
        }
      }
    }
    __writecr8(v10);
    LODWORD(CurrentIrql) = KeGetPcr()->Prcb.Number;
    v14 = -a2;
    v15 = (volatile signed __int64 *)((char *)*(&ExPoolTagTables + CurrentIrql)
                                    + 80 * (unsigned int)(PoolTrackTableSize - 1));
    if ( (a3 & 1) != 0 )
    {
      _InterlockedIncrement64(v15 + 6);
      _InterlockedExchangeAdd64(v15 + 4, v14);
    }
    else
    {
      _InterlockedIncrement64(v15 + 3);
      _InterlockedExchangeAdd64(v15 + 1, v14);
    }
  }
  return CurrentIrql;
}
