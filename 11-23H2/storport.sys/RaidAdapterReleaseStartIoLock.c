/*
 * XREFs of RaidAdapterReleaseStartIoLock
 * Callers:
 *     RaidAdapterQueryDeviceRelationsIrp
 *     RaidAdapterResetBus
 *     RaidInitializePerfOptsPassive
 *     RaidpAdapterTimerDpcRoutine
 *     StorportTimerDpc
 * Callees:
 *     RaidAdapterReleaseInterruptLock
 */

void __fastcall RaidAdapterReleaseStartIoLock(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  if ( *(_DWORD *)(a1 + 752) )
  {
    KeReleaseInStackQueuedSpinLock(a2);
  }
  else
  {
    RaidAdapterReleaseInterruptLock(a1, (KIRQL)a2->LockQueue.Next);
  }
}
