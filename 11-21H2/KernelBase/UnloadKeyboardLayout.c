/*
 * XREFs of UnloadKeyboardLayout @ 0x180166830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UnloadKeyboardLayout(HKL hkl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
