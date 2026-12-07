/*
 * XREFs of ?_CreateHKCUApplicationKey@@YAHPEBGH@Z
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z
 * Callees:
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     App_IsLFNAware
 */

_BOOL8 __fastcall _CreateHKCUApplicationKey(LPCWSTR pszPath)
{
  int v2; // ebx
  LPWSTR FileNameW; // rax
  BOOL IsLFNAware; // eax
  const unsigned __int16 *v5; // r8
  unsigned __int16 v7[264]; // [rsp+20h] [rbp-638h] BYREF
  unsigned __int16 v8[520]; // [rsp+230h] [rbp-428h] BYREF

  v2 = -2147024894;
  if ( (unsigned int)PathFileExistsAndAttributesW((__int64)pszPath, 0LL) )
  {
    FileNameW = PathFindFileNameW(pszPath);
    v2 = StringCchPrintfW(v7, 260LL, L"Software\\Classes\\Applications\\%s\\shell\\open\\command", FileNameW);
    if ( v2 >= 0 )
    {
      IsLFNAware = App_IsLFNAware(pszPath);
      v5 = L"\"%s\" \"%%1\"";
      if ( !IsLFNAware )
      {
        v5 = L"\"%s\" %%1";
      }
      v2 = StringCchPrintfW(v8, 520LL, v5, pszPath);
      if ( v2 >= 0 )
      {
        v2 = SHRegSetString(HKEY_CURRENT_USER, v7, 0LL, (BYTE *)v8);
      }
    }
  }
  return v2 >= 0;
}
