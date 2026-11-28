/*
 * XREFs of WinStationTerminateProcess @ 0x1801AAAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationTerminateProcess()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
