/*
 * XREFs of GetClassInfoW @ 0x180174DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetClassInfoW(HINSTANCE hInstance, LPCWSTR lpClassName, LPWNDCLASSW lpWndClass)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
