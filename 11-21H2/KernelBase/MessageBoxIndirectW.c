/*
 * XREFs of MessageBoxIndirectW @ 0x180176800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall MessageBoxIndirectW(const MSGBOXPARAMSW *lpmbp)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
