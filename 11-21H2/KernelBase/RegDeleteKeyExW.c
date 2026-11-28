/*
 * XREFs of RegDeleteKeyExW @ 0x18006B0A0
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18006B3D0 (RegDeleteKeyExInternalW.c)
 */

LSTATUS __stdcall RegDeleteKeyExW(HKEY hKey, LPCWSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalW(hKey, lpSubKey, samDesired, Reserved);
}
