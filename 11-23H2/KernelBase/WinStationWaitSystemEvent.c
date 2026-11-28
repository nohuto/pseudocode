/*
 * XREFs of WinStationWaitSystemEvent @ 0x1801AB790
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
