/*
 * XREFs of ClusterRegCreateKey @ 0x1801840D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall ClusterRegCreateKey(
        HKEY hKey,
        LPCWSTR lpszSubKey,
        DWORD dwOptions,
        REGSAM samDesired,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        PHKEY phkResult,
        LPDWORD lpdwDisposition)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
