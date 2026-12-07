/*
 * XREFs of KeAcquireInStackQueuedSpinLockForDpc
 * Callers:
 *     DifKeAcquireInStackQueuedSpinLockForDpcWrapper
 *     KeInsertByKeyDeviceQueue
 *     KeInsertDeviceQueue
 *     KeRemoveByKeyDeviceQueue
 *     KeRemoveByKeyDeviceQueueIfBusy
 *     KeRemoveDeviceQueue
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 */

void __stdcall KeAcquireInStackQueuedSpinLockForDpc(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle)
{
  if ( (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(SpinLock, LockHandle);
  }
  else
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, LockHandle);
  }
}
