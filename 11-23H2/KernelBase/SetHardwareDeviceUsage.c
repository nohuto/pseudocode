/*
 * XREFs of SetHardwareDeviceUsage @ 0x18018C000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SetHardwareDeviceUsage()
{
  RtlSetLastWin32Error(0x80004005);
  return 0LL;
}
