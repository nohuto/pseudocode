/*
 * XREFs of WinStationQueryUpdateRequired @ 0x1801AA960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationQueryUpdateRequired()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
