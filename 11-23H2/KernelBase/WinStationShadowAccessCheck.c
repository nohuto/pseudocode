/*
 * XREFs of WinStationShadowAccessCheck @ 0x1801AB6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char WinStationShadowAccessCheck()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
