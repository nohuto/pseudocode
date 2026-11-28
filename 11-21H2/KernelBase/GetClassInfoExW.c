/*
 * XREFs of GetClassInfoExW @ 0x180174DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetClassInfoExW(HINSTANCE hInstance, LPCWSTR lpszClass, LPWNDCLASSEXW lpwcx)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
