/*
 * XREFs of PopBatteryQueueWork
 * Callers:
 *     PoInitSystem
 *     PopBatteryAdd
 *     PopBatteryIrpComplete
 *     PopBatteryRemove
 *     PopBatteryUpdateCurrentState
 *     PopBatteryWakeDpc
 *     PopBatteryWorker
 *     PopRefreshEstimateAfterSpoilingDpc
 *     PopSpoilBatteryEstimate
 *     PopUsbErrorWNFNotificationCallback
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall PopBatteryQueueWork(unsigned int a1)
{
  _m_prefetchw(&PopBatteryWorkRequests);
  if ( !_InterlockedOr(&PopBatteryWorkRequests, a1) )
  {
    ExQueueWorkItem(&PopBatteryWorkItem, DelayedWorkQueue);
  }
}
