/*
 * XREFs of CreateDesktopW @ 0x1801A19E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDESK __stdcall CreateDesktopW(
        LPCWSTR lpszDesktop,
        LPCWSTR lpszDevice,
        DEVMODEW *pDevmode,
        DWORD dwFlags,
        ACCESS_MASK dwDesiredAccess,
        LPSECURITY_ATTRIBUTES lpsa)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
