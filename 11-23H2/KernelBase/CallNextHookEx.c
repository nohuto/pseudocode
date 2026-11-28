/*
 * XREFs of CallNextHookEx @ 0x1801A1440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __stdcall CallNextHookEx(HHOOK hhk, int nCode, WPARAM wParam, LPARAM lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
