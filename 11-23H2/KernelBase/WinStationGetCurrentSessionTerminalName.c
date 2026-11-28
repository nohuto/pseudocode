/*
 * XREFs of WinStationGetCurrentSessionTerminalName @ 0x1801AB020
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
