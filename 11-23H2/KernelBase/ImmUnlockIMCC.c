/*
 * XREFs of ImmUnlockIMCC @ 0x180194170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ImmUnlockIMCC(HIMCC a1)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
