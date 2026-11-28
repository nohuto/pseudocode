/*
 * XREFs of WinStationWaitSystemEvent @ 0x18017DCF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationWaitSystemEvent()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
