/*
 * XREFs of CcCompleteAsyncLazywriteWorker
 * Callers:
 *     CcCompleteAsyncLazywriteWorkerThread
 * Callees:
 *     CcCompleteAsyncWriteBehind
 *     CcFindNextWorkQueueEntry
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall CcCompleteAsyncLazywriteWorker(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // r8
  __int64 v3; // rsi
  KSPIN_LOCK *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *NextWorkQueueEntry; // r15
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 OldIrql; // rbp
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  bool v18; // zf
  unsigned __int64 v19; // rbx
  unsigned __int8 v20; // al
  struct _KPRCB *v21; // r9
  _DWORD *v22; // r8
  int v23; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 )
  {
    v1 = *(_DWORD *)(a1 + 40);
    v2 = *(_QWORD *)(a1 + 56);
    v3 = *(_QWORD *)(a1 + 72);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( v1 < *(_DWORD *)(*(_QWORD *)(a1 + 64) + 1596LL) )
    {
      v4 = (KSPIN_LOCK *)(v2 + 832);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 832), &LockHandle);
      while ( *(_QWORD *)(v3 + 424) != v3 + 424 )
      {
        NextWorkQueueEntry = CcFindNextWorkQueueEntry(v6, v3, (_QWORD *)(v3 + 424));
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v10, v11, v12);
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
            v17 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v18 = (v17 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v17;
            if ( v18 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        CcCompleteAsyncWriteBehind((PSLIST_ENTRY)NextWorkQueueEntry, *((_BYTE *)NextWorkQueueEntry + 72));
        KeAcquireInStackQueuedSpinLock(v4, &LockHandle);
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v7, v8);
      v19 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v20 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && LockHandle.OldIrql <= 0xFu && v20 >= 2u )
        {
          v21 = KeGetCurrentPrcb();
          v22 = v21->SchedulerAssist;
          v23 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v18 = (v23 & v22[5]) == 0;
          v22[5] &= v23;
          if ( v18 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v21);
          }
        }
      }
      __writecr8(v19);
    }
  }
}
