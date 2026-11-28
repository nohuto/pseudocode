/*
 * XREFs of RegDeleteKeyExW @ 0x18005E010
 * Callers:
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x1800D2458 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18005E5D0 (RegDeleteKeyExInternalW.c)
 */

LSTATUS __stdcall RegDeleteKeyExW(HKEY hKey, LPCWSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalW(hKey, lpSubKey, samDesired, Reserved, 0LL);
}
