/*
 * XREFs of ActivateKeyboardLayout @ 0x180173960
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
