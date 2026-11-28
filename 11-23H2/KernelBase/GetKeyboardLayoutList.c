/*
 * XREFs of GetKeyboardLayoutList @ 0x1801A2D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall GetKeyboardLayoutList(int nBuff, HKL *lpList)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
