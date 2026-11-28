/*
 * XREFs of GetClassInfoA @ 0x1801A25E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetClassInfoA(HINSTANCE hInstance, LPCSTR lpClassName, LPWNDCLASSA lpWndClass)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
