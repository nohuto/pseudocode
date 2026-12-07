/*
 * XREFs of MiDrainCrossPartitionUsage
 * Callers:
 *     MiDeletePartition
 * Callees:
 *     CcExitPartition
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExWaitForRundownProtectionReleaseCacheAware
 *     KeAcquireInStackQueuedSpinLock
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiDecrementCloneHeaderCount
 *     MiDecrementControlAreaCount
 *     MiMakeUnusedSegmentDeleteOnClose
 */

void __fastcall MiDrainCrossPartitionUsage(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v9; // eax
  bool v10; // zf
  unsigned __int64 v11; // rsi
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  unsigned __int8 v14; // al
  struct _KPRCB *v15; // r9
  int v16; // eax
  _DWORD *v17; // r8
  _EX_RUNDOWN_REF_CACHE_AWARE *v18; // rcx
  _KEVENT Object; // [rsp+30h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-18h] BYREF

  Object.Header.LockNV = 393216;
  Object.Header.SignalState = 0;
  Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
  Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_140C67440, &LockHandle);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 1408));
  *(_DWORD *)(a1 + 4) |= 1u;
  *(_QWORD *)(a1 + 2416) = &Object;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 1408));
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v2, v3, v4);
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
      v9 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v10 = (v9 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v9;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  MiDecrementControlAreaCount(a1, (volatile signed __int64 *)(a1 + 1424));
  MiDecrementControlAreaCount(a1, (volatile signed __int64 *)(a1 + 1416));
  MiMakeUnusedSegmentDeleteOnClose(a1);
  CcExitPartition(*(_QWORD **)(a1 + 200), 0);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v11 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1408));
  v12 = (_QWORD *)(a1 + 2344);
  v13 = 7LL;
  while ( !*v12 )
  {
    ++v13;
    v12 += 4;
    if ( v13 >= 9 )
    {
      goto LABEL_13;
    }
  }
  KeResetEvent(&Object);
  *(_QWORD *)(a1 + 2408) = &Object;
LABEL_13:
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 1408));
  if ( (_DWORD)KiIrqlFlags )
  {
    v14 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu && (unsigned __int8)v11 <= 0xFu && v14 >= 2u )
    {
      v15 = KeGetCurrentPrcb();
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
      v17 = v15->SchedulerAssist;
      v10 = (v16 & v17[5]) == 0;
      v17[5] &= v16;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v15);
      }
    }
  }
  __writecr8(v11);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  KeResetEvent(&Object);
  *(_QWORD *)(a1 + 2424) = &Object;
  MiDecrementCloneHeaderCount(a1);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v18 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 2432);
  if ( v18 )
  {
    ExWaitForRundownProtectionReleaseCacheAware(v18);
  }
}
