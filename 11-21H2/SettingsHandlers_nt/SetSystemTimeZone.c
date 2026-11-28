/*
 * XREFs of SetSystemTimeZone @ 0x1801F34E8
 * Callers:
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800E13DC (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     GetTimeZoneKey @ 0x1801F2BD0 (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x1801F2C0C (GetTimeZonesRoot.c)
 *     StripDSTOFFSuffix @ 0x1801F2D40 (StripDSTOFFSuffix.c)
 *     GetCurrentTzObservanceInfo @ 0x1801F2E50 (GetCurrentTzObservanceInfo.c)
 *     EnumTimeZones @ 0x1801F2ED4 (EnumTimeZones.c)
 *     GetTimeZoneInfo @ 0x1801F30B0 (GetTimeZoneInfo.c)
 *     GetDstDataForYear @ 0x1801F4438 (GetDstDataForYear.c)
 *     GetStringFromReg @ 0x1801F4DEC (GetStringFromReg.c)
 */

__int64 __fastcall SetSystemTimeZone(unsigned __int16 *a1)
{
  int TimeZoneInfo; // ebx
  __int64 v3; // rdi
  HKEY v4; // rsi
  WCHAR *TimeZoneKeyName; // rcx
  WCHAR v6; // ax
  HKEY v7; // rsi
  WCHAR *v8; // rax
  bool v9; // zf
  __int64 v10; // rdi
  HKEY v11; // rcx
  HKEY v12; // rsi
  WCHAR *DaylightName; // rcx
  WCHAR v14; // ax
  WCHAR *v15; // rax
  signed int LastError; // eax
  HKEY v18[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[44]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v21[542]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v22; // [rsp+29Eh] [rbp+19Eh]
  _BYTE v23[8]; // [rsp+2B0h] [rbp+1B0h] BYREF
  HKEY hKey; // [rsp+2B8h] [rbp+1B8h]
  __int128 v25; // [rsp+2C4h] [rbp+1C4h]
  __int128 v26; // [rsp+2D4h] [rbp+1D4h]
  __int64 v27; // [rsp+2E4h] [rbp+1E4h]
  int v28; // [rsp+2ECh] [rbp+1ECh]
  _SYSTEMTIME SystemTime; // [rsp+300h] [rbp+200h] BYREF
  DYNAMIC_TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+310h] [rbp+210h] BYREF
  unsigned __int16 v31; // [rsp+4C0h] [rbp+3C0h] BYREF
  _BYTE v32[254]; // [rsp+4C2h] [rbp+3C2h] BYREF
  char v33[256]; // [rsp+5C0h] [rbp+4C0h] BYREF

  TimeZoneInfo = -2147024809;
  if ( a1 )
  {
    if ( *a1 )
    {
      memset_0(v32, 0, sizeof(v32));
      TimeZoneInfo = GetTimeZoneInfo(a1, (__int64)v18);
      if ( TimeZoneInfo >= 0 )
      {
        if ( HIDWORD(v18[0]) )
          return (unsigned int)-2147220984;
        memset_0(v33, 0, sizeof(v33));
        v3 = 128LL;
        TimeZoneInfo = StripDSTOFFSuffix((char *)a1, v33, 0x80u, &v19);
        if ( TimeZoneInfo >= 0 )
        {
          TimeZoneInfo = GetTimeZonesRoot(v18);
          if ( TimeZoneInfo >= 0 )
          {
            v4 = v18[0];
            *(_QWORD *)&v20[8] = &v31;
            v31 = 0;
            *(_QWORD *)&v20[24] = v33;
            *(HKEY *)&v20[32] = v18[0];
            *(_DWORD *)&v20[16] = 128;
            *(_DWORD *)v20 = 0;
            TimeZoneInfo = EnumTimeZones(
                             (__int64 (__fastcall *)(WCHAR *, __int64))CaseInsensitiveCompareEnumProc,
                             (__int64)v20);
            if ( TimeZoneInfo >= 0 )
            {
              if ( !*(_DWORD *)v20 )
                return (unsigned int)-2147467259;
              TimeZoneInfo = GetTimeZoneKey(v4, (const WCHAR *)&v31, v18);
              if ( TimeZoneInfo >= 0 )
              {
                TimeZoneKeyName = TimeZoneInformation.TimeZoneKeyName;
                do
                {
                  if ( v3 == -2147483518 )
                    break;
                  v6 = TimeZoneKeyName[130];
                  if ( !v6 )
                    break;
                  *TimeZoneKeyName++ = v6;
                  --v3;
                }
                while ( v3 );
                v7 = v18[0];
                v8 = TimeZoneKeyName - 1;
                v9 = v3 == 0;
                v10 = 32LL;
                if ( !v9 )
                  v8 = TimeZoneKeyName;
                v11 = v18[0];
                *v8 = 0;
                TimeZoneInfo = GetStringFromReg(
                                 v11,
                                 L"MUI_Std",
                                 (unsigned __int16 *)TimeZoneInformation.StandardName,
                                 0x20uLL,
                                 18);
                if ( TimeZoneInfo < 0 )
                  TimeZoneInfo = GetStringFromReg(
                                   v7,
                                   L"STD",
                                   (unsigned __int16 *)TimeZoneInformation.StandardName,
                                   0x20uLL,
                                   32);
                if ( TimeZoneInfo < 0 )
                  goto LABEL_43;
                v12 = v18[0];
                TimeZoneInfo = GetStringFromReg(
                                 v18[0],
                                 L"MUI_Dlt",
                                 (unsigned __int16 *)TimeZoneInformation.DaylightName,
                                 0x20uLL,
                                 18);
                if ( TimeZoneInfo < 0 )
                  TimeZoneInfo = GetStringFromReg(
                                   v12,
                                   L"DLT",
                                   (unsigned __int16 *)TimeZoneInformation.DaylightName,
                                   0x20uLL,
                                   32);
                if ( TimeZoneInfo < 0 )
                  goto LABEL_43;
                GetLocalTime(&SystemTime);
                memset_0(v23, 0, 0x48uLL);
                TimeZoneInfo = GetDstDataForYear(v18[0]);
                if ( TimeZoneInfo >= 0 )
                {
                  *(_DWORD *)&v20[40] = v28;
                  *(_OWORD *)v20 = v25;
                  *(_QWORD *)&v20[32] = v27;
                  *(_OWORD *)&v20[16] = v26;
                }
                if ( hKey )
                  RegCloseKey(hKey);
                if ( TimeZoneInfo < 0 )
                  goto LABEL_43;
                TimeZoneInformation.Bias = *(_DWORD *)v20;
                TimeZoneInformation.DaylightBias = *(_DWORD *)&v20[8];
                TimeZoneInformation.StandardBias = *(_DWORD *)&v20[4];
                TimeZoneInformation.StandardDate = *(SYSTEMTIME *)&v20[12];
                TimeZoneInformation.DynamicDaylightTimeDisabled = 0;
                TimeZoneInformation.DaylightDate = *(SYSTEMTIME *)&v20[28];
                if ( !(unsigned __int16)_mm_extract_epi16(*(__m128i *)&v20[12], 1) )
                {
                  TimeZoneInformation.DaylightBias = *(_DWORD *)&v20[4];
                  TimeZoneInformation.DaylightDate = *(SYSTEMTIME *)&v20[12];
                }
                if ( v19 )
                {
                  TimeZoneInfo = GetCurrentTzObservanceInfo(&v31, v21);
                  if ( TimeZoneInfo < 0 )
                  {
LABEL_43:
                    RegCloseKey(v18[0]);
                    return (unsigned int)TimeZoneInfo;
                  }
                  if ( v22 )
                  {
                    memset(&TimeZoneInformation.StandardDate, 0, 20);
                    DaylightName = TimeZoneInformation.DaylightName;
                    memset(&TimeZoneInformation.DaylightDate, 0, 20);
                    do
                    {
                      if ( v10 == -2147483614 )
                        break;
                      v14 = *(DaylightName - 42);
                      if ( !v14 )
                        break;
                      *DaylightName++ = v14;
                      --v10;
                    }
                    while ( v10 );
                    v15 = DaylightName - 1;
                    if ( v10 )
                      v15 = DaylightName;
                    *v15 = 0;
                    TimeZoneInformation.DynamicDaylightTimeDisabled = 1;
                  }
                }
                if ( !SetDynamicTimeZoneInformation(&TimeZoneInformation) )
                {
                  LastError = GetLastError();
                  TimeZoneInfo = LastError;
                  if ( LastError > 0 )
                    TimeZoneInfo = (unsigned __int16)LastError | 0x80070000;
                }
                goto LABEL_43;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZoneInfo;
}
