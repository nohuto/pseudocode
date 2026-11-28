/*
 * XREFs of SHCreatePropSheetExtArrayEx @ 0x180107B00
 * Callers:
 *     SHCreatePropSheetExtArray @ 0x180107AF0 (SHCreatePropSheetExtArray.c)
 * Callees:
 *     SHDestroyPropSheetExtArray @ 0x180107BD0 (SHDestroyPropSheetExtArray.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataObject@@@Z @ 0x1802E43C4 (-InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataOb.c)
 */

HPSXA __fastcall SHCreatePropSheetExtArrayEx(HKEY hKey, LPCWSTR lpSubKey, unsigned int a3, __int64 a4)
{
  unsigned __int64 v5; // rax
  DWORD v6; // edi
  HPSXA v7; // rbx
  HPSXA v11; // rax
  __int64 v13; // r8
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKeya; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[64]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pvData[528]; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 16LL * a3;
  v6 = 0;
  v7 = 0LL;
  if ( v5 <= 0xFFFFFFFF )
  {
    v11 = (HPSXA)LocalAlloc(0x40u, (unsigned int)v5);
    v7 = v11;
    if ( v11 )
    {
      *((_DWORD *)v11 + 1) = a3;
      if ( RegOpenKeyExW(hKey, lpSubKey, 0, 1u, &hKeya) )
        goto LABEL_4;
      if ( !RegOpenKeyExW(hKeya, L"shellex\\PropertySheetHandlers", 0, 9u, &hkey) )
      {
        while ( *(_DWORD *)v7 < *((_DWORD *)v7 + 1) && !RegEnumKeyW(hkey, v6, Name, 0x40u) )
        {
          pcbData[0] = 520;
          if ( !SHRegGetValueW(hkey, Name, 0LL, 2, 0LL, pvData, pcbData)
            && (unsigned int)InitPropSheetExt(v7 + 2 * *(_DWORD *)v7 + 2, pvData, v13, hKey, a4) )
          {
            ++*(_DWORD *)v7;
          }
          ++v6;
        }
        RegCloseKey(hkey);
        v6 = 1;
      }
      RegCloseKey(hKeya);
      if ( !v6 )
      {
LABEL_4:
        SHDestroyPropSheetExtArray(v7);
        return 0LL;
      }
    }
  }
  return v7;
}
