/*
 * XREFs of RegOpenKeyExW @ 0x180046F90
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 */

LSTATUS __stdcall RegOpenKeyExW(HKEY hKey, LPCWSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExInternalW(hKey, lpSubKey, (__int64)phkResult, 0LL);
}
