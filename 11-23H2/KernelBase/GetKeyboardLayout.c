/*
 * XREFs of GetKeyboardLayout @ 0x1801A2D30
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
