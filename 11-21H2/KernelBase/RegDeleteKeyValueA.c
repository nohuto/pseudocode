/*
 * XREFs of RegDeleteKeyValueA @ 0x180081750
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalA @ 0x180043FF0 (RegOpenKeyExInternalA.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegDeleteValueA @ 0x1800817B0 (RegDeleteValueA.c)
 */

LSTATUS __stdcall RegDeleteKeyValueA(HKEY hKey, LPCSTR lpSubKey, LPCSTR lpValueName)
{
  LSTATUS v4; // ebx
  HKEY hKeya; // [rsp+58h] [rbp+20h] BYREF

  v4 = RegOpenKeyExInternalA(hKey, lpSubKey, 0, 2u, &hKeya, 0LL);
  if ( !v4 )
  {
    v4 = RegDeleteValueA(hKeya, lpValueName);
    RegCloseKey(hKeya);
  }
  return v4;
}
