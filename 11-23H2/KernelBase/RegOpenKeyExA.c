/*
 * XREFs of RegOpenKeyExA @ 0x18002C120
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalA @ 0x18002C150 (RegOpenKeyExInternalA.c)
 */

LSTATUS __stdcall RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExInternalA(hKey, lpSubKey, (__int64)phkResult, 0LL);
}
