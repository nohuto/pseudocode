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

void __fastcall ExpExpandResourceOwnerTable(__int64 a1, _KLOCK_QUEUE_HANDLE *a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // rsi
  unsigned int v7; // ebx
  unsigned __int64 v8; // rdi
  unsigned int v9; // r12d
  unsigned __int64 OldIrql; // r13
  _DWORD *Pool2; // r13
  KSPIN_LOCK *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v24; // eax
  bool v25; // zf
  unsigned __int8 v26; // al
  struct _KPRCB *v27; // r9
  int v28; // eax
  _DWORD *v29; // r8
  unsigned __int8 v30; // al
  struct _KPRCB *v31; // r9
  int v32; // eax
  _DWORD *v33; // r8

  v4 = *(_DWORD **)(a1 + 16);
  if ( v4 )
  {
    v7 = v4[2];
    v9 = v7 + 4;
    if ( v7 + 4 < v7 )
    {
      return;
    }
    v8 = 16LL * v9;
    if ( v8 > 0xFFFFFFFF )
    {
      return;
    }
  }
  else
  {
    v7 = 0;
    LODWORD(v8) = 48;
    v9 = 3;
  }
  KxReleaseQueuedSpinLock((signed __int64)a2, (__int64)a2, a3, a4);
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
      v24 = ~(unsigned __int16)(-1LL << ((unsigned __int8)OldIrql + 1));
      v25 = (v24 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v24;
      if ( v25 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v8, 'aTeR');
  if ( Pool2 )
  {
    v12 = (KSPIN_LOCK *)(a1 + 96);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), a2);
    if ( v4 == *(_DWORD **)(a1 + 16) && (!v4 || v7 == v4[2]) )
    {
      memmove(Pool2, v4, 16LL * v7);
      Pool2[2] = v9;
      *(_QWORD *)(a1 + 16) = Pool2;
      KxReleaseQueuedSpinLock((signed __int64)a2, v16, v17, v18);
      v19 = a2->OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v26 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu && (unsigned __int8)v19 <= 0xFu && v26 >= 2u )
        {
          v27 = KeGetCurrentPrcb();
          v28 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v19 + 1));
          v29 = v27->SchedulerAssist;
          v25 = (v28 & v29[5]) == 0;
          v29[5] &= v28;
          if ( v25 )
          {
            KiRemoveSystemWorkPriorityKick(v27);
          }
        }
      }
      __writecr8(v19);
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0);
      }
      if ( !v7 )
      {
        LOBYTE(v7) = 1;
      }
    }
    else
    {
      KxReleaseQueuedSpinLock((signed __int64)a2, v13, v14, v15);
      v20 = a2->OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v30 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu && (unsigned __int8)v20 <= 0xFu && v30 >= 2u )
        {
          v31 = KeGetCurrentPrcb();
          v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
          v33 = v31->SchedulerAssist;
          v25 = (v32 & v33[5]) == 0;
          v33[5] &= v32;
          if ( v25 )
          {
            KiRemoveSystemWorkPriorityKick(v31);
          }
        }
      }
      __writecr8(v20);
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else
  {
    KeDelayExecutionThread(0, 0, &ExShortTime);
    v12 = (KSPIN_LOCK *)(a1 + 96);
  }
  KeGetCurrentThread()->ResourceIndex = v7;
  KeAcquireInStackQueuedSpinLock(v12, a2);
}
