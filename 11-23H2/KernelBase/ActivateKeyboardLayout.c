/*
 * XREFs of ActivateKeyboardLayout @ 0x1801A11D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HKL __stdcall ActivateKeyboardLayout(HKL hkl, UINT Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
