/*
 * XREFs of IoControlPnpDeviceActionQueue
 * Callers:
 *     PopDiagDeviceRundownWorker
 *     PopDirectedDripsInitializeBroadcast
 *     WmipRegistrationWorker
 * Callees:
 *     PnpLockDeviceActionQueue
 *     PnpUnlockDeviceActionQueue
 */

void __fastcall IoControlPnpDeviceActionQueue(char a1)
{
  if ( a1 )
  {
    PnpLockDeviceActionQueue();
  }
  else
  {
    PnpUnlockDeviceActionQueue();
  }
}
