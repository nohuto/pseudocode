/*
 * XREFs of FindWindowExW @ 0x180174B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall FindWindowExW(HWND hWndParent, HWND hWndChildAfter, LPCWSTR lpszClass, LPCWSTR lpszWindow)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
