/*
 * XREFs of CreateDesktopA @ 0x1801A19B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDESK __stdcall CreateDesktopA(
        LPCSTR lpszDesktop,
        LPCSTR lpszDevice,
        DEVMODEA *pDevmode,
        DWORD dwFlags,
        ACCESS_MASK dwDesiredAccess,
        LPSECURITY_ATTRIBUTES lpsa)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
