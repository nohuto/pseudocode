/*
 * XREFs of MapVirtualKeyExW @ 0x1801A3FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall MapVirtualKeyExW(UINT uCode, UINT uMapType, HKL dwhkl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
