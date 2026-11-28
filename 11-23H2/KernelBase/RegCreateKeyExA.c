/*
 * XREFs of RegCreateKeyExA @ 0x1800691B0
 * Callers:
 *     <none>
 * Callees:
 *     RegCreateKeyExInternalA @ 0x180069210 (RegCreateKeyExInternalA.c)
 */

LSTATUS __stdcall RegCreateKeyExA(
        HKEY hKey,
        LPCSTR lpSubKey,
        DWORD Reserved,
        LPSTR lpClass,
        DWORD dwOptions,
        REGSAM samDesired,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        PHKEY phkResult,
        LPDWORD lpdwDisposition)
{
  return RegCreateKeyExInternalA(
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
