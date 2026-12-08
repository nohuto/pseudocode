/*
 * XREFs of CcCrossPartitionDrainSectionDeletion
 * Callers:
 *     CcErrorCallbackRoutine
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeDelayExecutionThread
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void CcCrossPartitionDrainSectionDeletion()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v5; // eax
  bool v6; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = CcSectionDeletionSequencePhase1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( CcSectionDeletionSequencePhase2 < v0 )
  {
    KeDelayExecutionThread(0, 0, &Cc10Milliseconds);
  }
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  if ( CcSectionDeletionSequencePhase3 < v0 )
  {
    CcSectionDeletionSequencePhase3 = v0;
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
      v5 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v6 = (v5 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v5;
      if ( v6 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
