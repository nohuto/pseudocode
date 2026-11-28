/*
 * XREFs of GetKeyboardLayout @ 0x180175490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HKL __stdcall GetKeyboardLayout(DWORD idThread)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
