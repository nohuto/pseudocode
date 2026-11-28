/*
 * XREFs of GetUserDefaultGeoName @ 0x180089C80
 * Callers:
 *     SetUserGeoName @ 0x180142DB0 (SetUserGeoName.c)
 * Callees:
 *     GetUserDefaultGeoInfo @ 0x18001EBC8 (GetUserDefaultGeoInfo.c)
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 *     StringCchCopyNW @ 0x18003A6A0 (StringCchCopyNW.c)
 *     NlsConvertIntegerToString @ 0x18003ED08 (NlsConvertIntegerToString.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

int __stdcall GetUserDefaultGeoName(LPWSTR geoName, int geoNameCount)
{
  int v2; // ebx
  size_t v3; // rdi
  char *v5; // rsi
  _WORD *UserDefaultGeoInfo; // rax
  int v7; // eax
  int v8; // r11d
  ULONG v10; // ecx
  char v11[8]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v3 = geoNameCount;
  if ( geoNameCount < 0 || !geoName && geoNameCount > 0 )
  {
    v10 = 87;
    goto LABEL_18;
  }
  v5 = (char *)L"001";
  UserDefaultGeoInfo = (_WORD *)GetUserDefaultGeoInfo();
  if ( UserDefaultGeoInfo )
  {
    v5 = (char *)(UserDefaultGeoInfo + 30);
    if ( UserDefaultGeoInfo[30] == 88 && UserDefaultGeoInfo[31] == 88 && UserDefaultGeoInfo[38] )
    {
      NlsConvertIntegerToString((unsigned __int16)UserDefaultGeoInfo[38], 0xAu, 3u, v11, 4u);
      v5 = v11;
    }
  }
  v7 = NlsStrLenW(v5);
  if ( !(_DWORD)v3 )
    return v7 + 1;
  if ( (int)v3 < v7 + 1 )
  {
    v10 = 122;
LABEL_18:
    RtlSetLastWin32Error(v10);
    return 0;
  }
  if ( StringCchCopyNW(geoName, v3, (STRSAFE_PCNZWCH)v5, v7) >= 0 )
    return v8;
  return v2;
}
