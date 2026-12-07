/*
 * XREFs of CcQuickLazyWriteScanForVolume
 * Callers:
 *     <none>
 * Callees:
 *     CcDereferencePartition
 *     CcFreeWorkQueueEntry
 *     CcLazyWriteScanVolume
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

char __fastcall CcQuickLazyWriteScanForVolume(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v4; // rbp
  __int64 v5; // rdx
  int v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  __int64 v17; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1[6];
  a1[6] = 0LL;
  v4 = a1[7];
  v5 = a1[9];
  v2 = a1[8];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = *(_DWORD *)(v1 + 16);
  *(_QWORD *)(v1 + 8) = 0LL;
  *(_QWORD *)v1 = 0LL;
  CcLazyWriteScanVolume(v2, v5, v1, v6, (__int64)LockHandle.LockQueue.Next);
  CcFreeWorkQueueEntry((PSLIST_ENTRY)v1);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 832), &LockHandle);
  v10 = *(_QWORD **)(v2 + 1552);
  if ( *v10 != v2 + 1544 )
  {
    __fastfail(3u);
  }
  a1[1] = v10;
  *a1 = v2 + 1544;
  *v10 = a1;
  *(_QWORD *)(v2 + 1552) = a1;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v8, v9);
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
      v15 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v16 = (v15 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  LOBYTE(v17) = CcDereferencePartition(v4);
  if ( v2 )
  {
    v17 = _InterlockedDecrement64((volatile signed __int64 *)(v2 + 8));
    if ( v17 <= -1 )
    {
      __fastfail(0xEu);
    }
  }
  return v17;
}
