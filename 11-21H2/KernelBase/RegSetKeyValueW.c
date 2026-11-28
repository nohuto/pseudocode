/*
 * XREFs of RegSetKeyValueW @ 0x180076540
 * Callers:
 *     <none>
 * Callees:
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180049290 (RegSetValueExW.c)
 */

LSTATUS __stdcall RegSetKeyValueW(
        HKEY hKey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValueName,
        DWORD dwType,
        LPCVOID lpData,
        DWORD cbData)
{
  HKEY v8; // rbx
  LSTATUS v9; // edi
  HKEY hKeya; // [rsp+78h] [rbp+10h] BYREF

  v8 = hKey;
  if ( lpSubKey && *lpSubKey )
  {
    v9 = RegCreateKeyExInternalW((__int64)hKey, lpSubKey, 0, 0LL, 0, 2u, 0LL, &hKeya, 0LL, 0LL);
    if ( v9 )
      return v9;
    hKey = hKeya;
  }
  else
  {
    hKeya = hKey;
  }
  v9 = RegSetValueExW(hKey, lpValueName, 0, dwType, (const BYTE *)lpData, cbData);
  if ( hKeya != v8 )
    RegCloseKey(hKeya);
  return v9;
}
