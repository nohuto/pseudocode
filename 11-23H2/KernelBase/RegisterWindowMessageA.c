/*
 * XREFs of RegisterWindowMessageA @ 0x1801A4640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall RegisterWindowMessageA(LPCSTR lpString)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
