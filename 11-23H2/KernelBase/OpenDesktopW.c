/*
 * XREFs of OpenDesktopW @ 0x1801A42E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDESK __stdcall OpenDesktopW(LPCWSTR lpszDesktop, DWORD dwFlags, BOOL fInherit, ACCESS_MASK dwDesiredAccess)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
