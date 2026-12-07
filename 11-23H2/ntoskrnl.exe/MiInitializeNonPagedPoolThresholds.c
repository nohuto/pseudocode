/*
 * XREFs of MiInitializeNonPagedPoolThresholds
 * Callers:
 *     MiInitializeNonPagedPool
 *     MiPerformMemoryChange
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiSignalNonPagedPoolWatchers
 */

__int64 MiInitializeNonPagedPoolThresholds()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v9; // eax
  bool v10; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_140C6F300, &LockHandle);
  v3 = qword_140C699F0;
  if ( qword_140C699F0 > qword_140C6F790 )
  {
    v3 = qword_140C6F790;
  }
  MiState[0] = v3;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v0, v1, v2);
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
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return MiSignalNonPagedPoolWatchers();
}
