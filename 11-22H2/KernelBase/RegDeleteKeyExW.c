/*
 * XREFs of RegDeleteKeyExW @ 0x18005E120
 * Callers:
 *     sub_1800D8CA8 @ 0x1800D8CA8 (sub_1800D8CA8.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18005E6E0 (RegDeleteKeyExInternalW.c)
 */

LSTATUS __stdcall RegDeleteKeyExW(HKEY hKey, LPCWSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalW(hKey, lpSubKey, samDesired, Reserved, 0LL);
}
