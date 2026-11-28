/*
 * XREFs of RegisterWindowMessageW @ 0x1801A4670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall RegisterWindowMessageW(LPCWSTR lpString)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
