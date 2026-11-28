/*
 * XREFs of ImmUnlockIMC @ 0x1801667A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ImmUnlockIMC(HIMC a1)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
