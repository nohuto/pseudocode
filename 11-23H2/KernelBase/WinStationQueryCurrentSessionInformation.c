/*
 * XREFs of WinStationQueryCurrentSessionInformation @ 0x1801AB370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationQueryCurrentSessionInformation()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
