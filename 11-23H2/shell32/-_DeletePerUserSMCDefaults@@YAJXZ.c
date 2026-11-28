/*
 * XREFs of ?_DeletePerUserSMCDefaults@@YAJXZ @ 0x18034DC68
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x180349C50 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 _DeletePerUserSMCDefaults(void)
{
  LSTATUS v0; // eax
  signed int v1; // ebx
  int v2; // edi
  DWORD i; // esi
  int v4; // eax
  bool v5; // sf
  LSTATUS v6; // eax
  signed int v7; // ebx
  LSTATUS v8; // eax
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cchName[4]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 lParam[264]; // [rsp+278h] [rbp+170h] BYREF

  v0 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Clients", 0, 8u, &hKey);
  v1 = v0;
  if ( v0 > 0 )
    v1 = (unsigned __int16)v0 | 0x80070000;
  if ( v1 < 0 )
  {
    if ( v1 == -2147024894 )
      return 0;
  }
  else
  {
    v2 = 0;
    cchName[0] = 260;
    for ( i = 0; ; ++i )
    {
      v4 = RegEnumKeyExW(hKey, i, Name, cchName, 0LL, 0LL, 0LL, 0LL);
      v5 = v4 < 0;
      if ( v4 > 0 )
      {
        v4 = (unsigned __int16)v4 | 0x80070000;
        v5 = v4 < 0;
      }
      if ( v5 )
        break;
      cchName[0] = 260;
      v6 = RegOpenKeyExW(hKey, Name, 0, 2u, &phkResult);
      v7 = v6;
      if ( v6 > 0 )
        v7 = (unsigned __int16)v6 | 0x80070000;
      if ( v7 < 0 )
        goto LABEL_19;
      v8 = RegDeleteValueW(phkResult, 0LL);
      v7 = v8;
      if ( v8 > 0 )
        v7 = (unsigned __int16)v8 | 0x80070000;
      if ( v7 < 0 )
      {
        if ( v7 == -2147024894 )
          v7 = 0;
      }
      else if ( (int)StringCchPrintfW(lParam, 260LL, L"Software\\Clients\\%s", Name) >= 0 )
      {
        SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)lParam);
      }
      RegCloseKey(phkResult);
      if ( v7 < 0 )
      {
LABEL_19:
        if ( v2 >= 0 )
          v2 = v7;
      }
    }
    v1 = 0;
    if ( v4 != -2147024637 )
      v1 = v4;
    if ( v1 >= 0 && v2 < 0 )
      v1 = v2;
    RegCloseKey(hKey);
  }
  return (unsigned int)v1;
}
