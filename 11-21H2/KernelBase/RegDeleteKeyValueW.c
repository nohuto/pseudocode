/*
 * XREFs of RegDeleteKeyValueW @ 0x18006B640
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x18006B980 (RegDeleteValueW.c)
 */

LSTATUS __stdcall RegDeleteKeyValueW(HKEY hKey, LPCWSTR lpSubKey, LPCWSTR lpValueName)
{
  LSTATUS v4; // ebx
  HKEY hKeya; // [rsp+58h] [rbp+20h] BYREF

  v4 = RegOpenKeyExInternalW(hKey, lpSubKey, 0, 2u, &hKeya, 0LL);
  if ( !v4 )
  {
    v4 = RegDeleteValueW(hKeya, lpValueName);
    RegCloseKey(hKeya);
  }
  return v4;
}
