/*
 * XREFs of PnpWaitForDevicesToStart
 * Callers:
 *     IopInitializeBootDrivers
 *     IopInitializeSystemDrivers
 * Callees:
 *     PnpWaitForEmptyDeviceActionQueue
 */

_BOOL8 PnpWaitForDevicesToStart()
{
  return PnpWaitForEmptyDeviceActionQueue() >= 0;
}
