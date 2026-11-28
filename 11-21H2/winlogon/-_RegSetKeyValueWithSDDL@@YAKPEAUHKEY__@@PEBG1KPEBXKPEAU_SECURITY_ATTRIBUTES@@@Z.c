/*
 * XREFs of ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1400790C0
 * Callers:
 *     ?SetCamCxhOnlyUser@@YAJHPEBG@Z @ 0x140075020 (-SetCamCxhOnlyUser@@YAJHPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _RegSetKeyValueWithSDDL(HKEY a1, const WCHAR *a2, unsigned __int16 *a3, __int64 a4, BYTE *lpData)
{
  HKEY v5; // rbx
  unsigned __int32 v6; // edi
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  hKey = (HKEY)a3;
  v5 = a1;
  if ( a2 && *a2 )
  {
    v6 = RegCreateKeyExW(a1, a2, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
    if ( v6 )
      return v6;
    a1 = hKey;
  }
  else
  {
    hKey = a1;
  }
  v6 = RegSetValueExW(a1, L"CxhOnlyUse", 0, 4u, lpData, 4u);
  if ( hKey != v5 )
    RegCloseKey(hKey);
  return v6;
}
