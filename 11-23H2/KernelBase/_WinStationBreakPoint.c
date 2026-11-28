/*
 * XREFs of _WinStationBreakPoint @ 0x1801AABB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationBreakPoint()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
