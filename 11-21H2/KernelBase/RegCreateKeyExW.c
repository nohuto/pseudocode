/*
 * XREFs of RegCreateKeyExW @ 0x1800431C0
 * Callers:
 *     <none>
 * Callees:
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 */

LSTATUS __stdcall RegCreateKeyExW(
        HKEY hKey,
        LPCWSTR lpSubKey,
        DWORD Reserved,
        LPWSTR lpClass,
        DWORD dwOptions,
        REGSAM samDesired,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        PHKEY phkResult,
        LPDWORD lpdwDisposition)
{
  return RegCreateKeyExInternalW(
           hKey,
           lpSubKey,
           Reserved,
           lpClass,
           dwOptions,
           samDesired,
           lpSecurityAttributes,
           phkResult,
           lpdwDisposition,
           0LL);
}
