/*
 * XREFs of OpenDesktopA @ 0x180176A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDESK __stdcall OpenDesktopA(LPCSTR lpszDesktop, DWORD dwFlags, BOOL fInherit, ACCESS_MASK dwDesiredAccess)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
