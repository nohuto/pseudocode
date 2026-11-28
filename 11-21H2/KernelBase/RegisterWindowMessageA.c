/*
 * XREFs of RegisterWindowMessageA @ 0x180176DA0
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
