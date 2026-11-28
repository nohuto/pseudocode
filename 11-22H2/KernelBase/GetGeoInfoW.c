/*
 * XREFs of GetGeoInfoW @ 0x18003A410
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     sub_18003A50C @ 0x18003A50C (sub_18003A50C.c)
 *     sub_18003A560 @ 0x18003A560 (sub_18003A560.c)
 *     sub_18003A6A0 @ 0x18003A6A0 (sub_18003A6A0.c)
 *     sub_18003ED08 @ 0x18003ED08 (sub_18003ED08.c)
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     GetUserDefaultLCID @ 0x18006A750 (GetUserDefaultLCID.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

int __stdcall GetGeoInfoW(GEOID Location, GEOTYPE GeoType, LPWSTR lpGeoData, int cchData, LANGID LangId)
{
  __int64 v6; // r14
  unsigned __int16 UserDefaultLCID; // di
  LCID *v10; // rax
  int *v11; // rax
  int *v12; // rsi
  ULONG v14; // ecx
  int v15; // ecx
  int v16; // r8d
  int v17; // eax
  int v18; // edx
  unsigned __int16 v19; // ax
  __int64 v20; // rdx
  WCHAR *v21; // rax
  __int64 v22; // r8
  WCHAR *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  char *v26; // r8
  WCHAR v27; // r9
  WCHAR *v28; // rax
  int v29; // eax
  int v30; // r11d
  LCID v31[4]; // [rsp+30h] [rbp-A1h] BYREF
  wchar_t LCData[80]; // [rsp+40h] [rbp-91h] BYREF

  v6 = cchData;
  memset(LCData, 0, sizeof(LCData));
  UserDefaultLCID = LangId;
  v31[0] = LangId;
  v10 = NlsValidateLocale(v31, 0);
  if ( (int)v6 < 0 || !lpGeoData && (int)v6 > 0 || !v10 )
    goto LABEL_13;
  if ( Location == -1 )
    return 0;
  v11 = (int *)sub_18003A50C((unsigned int)Location);
  v12 = v11;
  if ( !v11 )
  {
LABEL_13:
    v14 = 87;
LABEL_14:
    RtlSetLastWin32Error(v14);
    return 0;
  }
  if ( GeoType == 1 )
  {
    if ( v11[13] != 16 )
      return 0;
    v15 = *v11;
    v16 = 0;
    goto LABEL_44;
  }
  if ( GeoType != 6 )
  {
    if ( GeoType == 7 )
    {
      if ( !LangId )
        UserDefaultLCID = GetUserDefaultLCID();
      v15 = UserDefaultLCID;
      v17 = UserDefaultLCID;
      if ( UserDefaultLCID < 0x400u )
      {
        v15 = UserDefaultLCID | 0x400;
        v17 = v15;
      }
      if ( !v17 )
        return 0;
      v18 = 16;
      v16 = 8;
      goto LABEL_45;
    }
    if ( GeoType != 13 )
      return sub_18003A560(v11, GeoType, lpGeoData, (unsigned int)v6);
    v15 = v11[14];
    v16 = 3;
LABEL_44:
    v18 = 10;
LABEL_45:
    sub_18003ED08(v15, v18, v16, (unsigned int)LCData, 80);
    goto LABEL_46;
  }
  if ( !LangId )
    UserDefaultLCID = GetUserDefaultLCID();
  if ( !GetLocaleInfoW(UserDefaultLCID, 0x59u, LCData, 80) )
  {
    v19 = UserDefaultLCID & 0x3FF | 0x400;
    if ( v19 != UserDefaultLCID )
      GetLocaleInfoW(v19, 0x59u, LCData, 80);
  }
  if ( !LCData[0] )
    return 0;
  v20 = 80LL;
  v21 = LCData;
  do
  {
    if ( !*v21 )
      break;
    ++v21;
    --v20;
  }
  while ( v20 );
  v22 = (80 - v20) & -(__int64)(v20 != 0);
  if ( !v20 )
    goto LABEL_50;
  v23 = &LCData[v22];
  v24 = 80 - v22;
  if ( v22 != 80 )
  {
    v25 = 2147483646LL;
    v26 = (char *)("-" - (char *)v23);
    do
    {
      if ( !v25 )
        break;
      v27 = *(WCHAR *)((char *)v23 + (_QWORD)v26);
      if ( !v27 )
        break;
      *v23 = v27;
      --v25;
      ++v23;
      --v24;
    }
    while ( v24 );
  }
  v28 = v23 - 1;
  if ( v24 )
    v28 = v23;
  *v28 = 0;
  if ( !v24 || (int)sub_180043EBC(LCData, 80LL, v12 + 15) < 0 )
  {
LABEL_50:
    v14 = 122;
    goto LABEL_14;
  }
  wcslwr(LCData);
LABEL_46:
  v29 = sub_1800367DC(LCData);
  v30 = v29 + 1;
  if ( (_DWORD)v6 )
  {
    if ( (int)v6 >= v30 )
    {
      if ( (int)sub_18003A6A0(lpGeoData, v6, LCData, v29) >= 0 )
        return v30;
      return 0;
    }
    goto LABEL_50;
  }
  return v30;
}
