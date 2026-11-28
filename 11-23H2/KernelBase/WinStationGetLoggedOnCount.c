/*
 * XREFs of WinStationGetLoggedOnCount @ 0x1801AB140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationGetLoggedOnCount()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
