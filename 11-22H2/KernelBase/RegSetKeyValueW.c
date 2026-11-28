/*
 * XREFs of RegSetKeyValueW @ 0x180077790
 * Callers:
 *     <none>
 * Callees:
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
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
