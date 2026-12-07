/*
 * XREFs of IoGetActivityIdThread
 * Callers:
 *     IopAttachDeviceToDeviceStackSafe
 *     IopMountVolume
 *     IoRegisterFsRegistrationChangeMountAware
 *     PnpInsertEventInQueue
 * Callees:
 *     <none>
 */

LPCGUID IoGetActivityIdThread(void)
{
  return (LPCGUID)KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink;
}
