/*
 * XREFs of RegCreateKeyExW @ 0x18002C780
 * Callers:
 *     sub_1800D924C @ 0x1800D924C (sub_1800D924C.c)
 *     sub_1800DF548 @ 0x1800DF548 (sub_1800DF548.c)
 *     sub_1800E5490 @ 0x1800E5490 (sub_1800E5490.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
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
