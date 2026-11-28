/*
 * XREFs of GetUserDefaultGeoName @ 0x180110060
 * Callers:
 *     SetUserGeoName @ 0x180110170 (SetUserGeoName.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x1800363A4 (NlsConvertIntegerToString.c)
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
 *     StringCchCopyNW @ 0x180054158 (StringCchCopyNW.c)
 *     GetUserDefaultGeoInfo @ 0x18007B12C (GetUserDefaultGeoInfo.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

int __stdcall GetUserDefaultGeoName(LPWSTR geoName, int geoNameCount)
{
  size_t v2; // rbx
  wchar_t *v4; // rdi
  _WORD *UserDefaultGeoInfo; // rax
  int v6; // eax
  int v7; // r11d
  ULONG v8; // ecx
  wchar_t v10; // [rsp+30h] [rbp-28h] BYREF

  v2 = geoNameCount;
  if ( geoNameCount < 0 || !geoName && geoNameCount > 0 )
  {
    v8 = 87;
    goto LABEL_15;
  }
  v4 = (wchar_t *)L"001";
  UserDefaultGeoInfo = GetUserDefaultGeoInfo();
  if ( UserDefaultGeoInfo )
  {
    v4 = UserDefaultGeoInfo + 30;
    if ( UserDefaultGeoInfo[30] == 88 && UserDefaultGeoInfo[31] == 88 )
    {
      if ( UserDefaultGeoInfo[38] )
      {
        NlsConvertIntegerToString((unsigned __int16)UserDefaultGeoInfo[38], 0xAu, 3u, &v10, 4u);
        v4 = &v10;
      }
    }
  }
  v6 = NlsStrLenW(v4);
  v7 = v6 + 1;
  if ( !(_DWORD)v2 )
    return v7;
  if ( (int)v2 < v7 )
  {
    v8 = 122;
LABEL_15:
    RtlSetLastWin32Error(v8);
    return 0;
  }
  if ( StringCchCopyNW(geoName, v2, v4, v6) >= 0 )
    return v7;
  return 0;
}
