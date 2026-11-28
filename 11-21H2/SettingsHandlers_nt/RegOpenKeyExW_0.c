/*
 * XREFs of RegOpenKeyExW_0 @ 0x18001035B
 * Callers:
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18022FAB4 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LSTATUS __stdcall RegOpenKeyExW_0(HKEY hKey, LPCWSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExW(hKey, lpSubKey, ulOptions, samDesired, phkResult);
}
