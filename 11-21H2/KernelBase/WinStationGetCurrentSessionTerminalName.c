/*
 * XREFs of WinStationGetCurrentSessionTerminalName @ 0x18017D580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationGetCurrentSessionTerminalName()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
