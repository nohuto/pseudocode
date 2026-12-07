/*
 * XREFs of RaidAdapterAcquireStartIoLock
 * Callers:
 *     RaidAdapterQueryDeviceRelationsIrp
 *     RaidAdapterResetBus
 *     RaidInitializePerfOptsPassive
 *     RaidpAdapterTimerDpcRoutine
 *     StorPortExtendedFunction
 *     StorportTimerDpc
 * Callees:
 *     RaidAdapterAcquireInterruptLock
 */

void __fastcall RaidAdapterAcquireStartIoLock(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  if ( *(_DWORD *)(a1 + 752) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 744), a2);
  }
  else
  {
    LOBYTE(a2->LockQueue.Next) = RaidAdapterAcquireInterruptLock(a1);
  }
}
