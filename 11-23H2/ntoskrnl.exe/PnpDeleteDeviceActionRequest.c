/*
 * XREFs of PnpDeleteDeviceActionRequest
 * Callers:
 *     PiControlGetSetDeviceStatus
 *     PiQueueDeviceRequest
 *     PnpDeviceActionWorker
 *     PnpRemoveDeviceActionRequestFromQueue
 *     PnpRemoveDeviceActionRequests
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PnpDeleteDeviceActionRequest(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 18, 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag((PVOID)a1, '2pnP');
  }
}
