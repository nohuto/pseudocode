/*
 * XREFs of InternetGoOnlineW @ 0x1801A94D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetGoOnlineW(LPCWSTR lpszURL, HWND hwndParent, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
