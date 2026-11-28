/*
 * XREFs of RealGetWindowClassW @ 0x180176CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall RealGetWindowClassW(HWND hwnd, LPWSTR ptszClassName, UINT cchClassNameMax)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
