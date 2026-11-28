/*
 * XREFs of WinStationTerminateProcess @ 0x18017D020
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
