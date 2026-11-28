/*
 * XREFs of WinStationGetDeviceId @ 0x1801AB050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationGetDeviceId()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
