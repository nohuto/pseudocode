/*
 * XREFs of KeReleaseInStackQueuedSpinLockForDpc
 * Callers:
 *     DifKeReleaseInStackQueuedSpinLockForDpcWrapper
 *     KeInsertByKeyDeviceQueue
 *     KeInsertDeviceQueue
 *     KeRemoveByKeyDeviceQueue
 *     KeRemoveByKeyDeviceQueueIfBusy
 *     KeRemoveDeviceQueue
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __stdcall KeReleaseInStackQueuedSpinLockForDpc(PKLOCK_QUEUE_HANDLE LockHandle)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 DpcRequestSummary; // rdx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v9; // eax
  bool v10; // zf

  DpcRequestSummary = (unsigned int)KeGetCurrentPrcb()->DpcRequestSummary;
  if ( (DpcRequestSummary & 0x10000) != 0 )
  {
    KxReleaseQueuedSpinLock((signed __int64)LockHandle, DpcRequestSummary, v1, v2);
    OldIrql = LockHandle->OldIrql;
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
        v9 = ~(unsigned __int16)(-1LL << ((unsigned __int8)OldIrql + 1));
        v10 = (v9 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v9;
        if ( v10 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  else
  {
    KxReleaseQueuedSpinLock((signed __int64)LockHandle, DpcRequestSummary, v1, v2);
  }
}
