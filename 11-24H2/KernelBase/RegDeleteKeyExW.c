/*
 * XREFs of RegDeleteKeyExW @ 0x1800A9C60
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x1800A9C80 (RegDeleteKeyExInternalW.c)
 */

LSTATUS __stdcall RegDeleteKeyExW(HKEY hKey, LPCWSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalW(hKey, lpSubKey, samDesired, Reserved);
}
