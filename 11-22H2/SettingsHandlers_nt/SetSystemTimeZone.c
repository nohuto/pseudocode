/*
 * XREFs of SetSystemTimeZone @ 0x180223318
 * Callers:
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800DC688 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     GetTimeZoneKey @ 0x180222990 (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x1802229CC (GetTimeZonesRoot.c)
 *     StringCchCopyW @ 0x180222B44 (StringCchCopyW.c)
 *     StripDSTOFFSuffix @ 0x180222BB8 (StripDSTOFFSuffix.c)
 *     DoesTimeZoneUseDst @ 0x180222C58 (DoesTimeZoneUseDst.c)
 *     GetRTZIForYearInLocalTime @ 0x180222D4C (GetRTZIForYearInLocalTime.c)
 *     EnumTimeZones @ 0x180222DF0 (EnumTimeZones.c)
 *     GetTimeZoneInfo @ 0x180222FB0 (GetTimeZoneInfo.c)
 *     GetStringFromReg @ 0x180224C60 (GetStringFromReg.c)
 */

__int64 __fastcall SetSystemTimeZone(STRSAFE_LPCWSTR pszSrc)
{
  int TimeZoneInfo; // ebx
  size_t *v3; // r8
  HKEY v4; // rdi
  HKEY v5; // rdi
  HKEY v6; // rdi
  signed int LastError; // eax
  BOOL v9; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey[2]; // [rsp+38h] [rbp-C8h] BYREF
  LONG v11; // [rsp+48h] [rbp-B8h] BYREF
  LONG v12; // [rsp+4Ch] [rbp-B4h]
  _BYTE v13[36]; // [rsp+50h] [rbp-B0h]
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-88h] BYREF
  DYNAMIC_TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+90h] [rbp-70h] BYREF
  wchar_t pszSrca; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v17[254]; // [rsp+242h] [rbp+142h] BYREF
  wchar_t pszDest[128]; // [rsp+340h] [rbp+240h] BYREF

  TimeZoneInfo = -2147024809;
  if ( pszSrc )
  {
    if ( *pszSrc )
    {
      memset_0(v17, 0, sizeof(v17));
      TimeZoneInfo = GetTimeZoneInfo(pszSrc, (size_t)hKey, v3);
      if ( TimeZoneInfo >= 0 )
      {
        if ( HIDWORD(hKey[0]) )
          return (unsigned int)-2147220984;
        memset_0(pszDest, 0, sizeof(pszDest));
        TimeZoneInfo = StripDSTOFFSuffix(pszSrc, pszDest, 0x80uLL, &v9);
        if ( TimeZoneInfo >= 0 )
        {
          TimeZoneInfo = GetTimeZonesRoot(hKey);
          if ( TimeZoneInfo >= 0 )
          {
            v4 = hKey[0];
            *(_QWORD *)v13 = &pszSrca;
            pszSrca = 0;
            *(_QWORD *)&v13[16] = pszDest;
            *(HKEY *)&v13[24] = hKey[0];
            *(_DWORD *)&v13[8] = 128;
            v11 = 0;
            TimeZoneInfo = EnumTimeZones(
                             (__int64 (__fastcall *)(WCHAR *, __int64))CaseInsensitiveCompareEnumProc,
                             (__int64)&v11);
            if ( TimeZoneInfo >= 0 )
            {
              if ( !v11 )
                return (unsigned int)-2147467259;
              TimeZoneInfo = GetTimeZoneKey(v4, (const WCHAR *)&pszSrca, hKey);
              if ( TimeZoneInfo < 0 )
                return (unsigned int)TimeZoneInfo;
              StringCchCopyW((STRSAFE_LPWSTR)TimeZoneInformation.TimeZoneKeyName, 0x80uLL, &pszSrca);
              v5 = hKey[0];
              TimeZoneInfo = GetStringFromReg(
                               hKey[0],
                               L"MUI_Std",
                               (STRSAFE_LPWSTR)TimeZoneInformation.StandardName,
                               0x20uLL,
                               18);
              if ( TimeZoneInfo < 0 )
                TimeZoneInfo = GetStringFromReg(
                                 v5,
                                 L"STD",
                                 (STRSAFE_LPWSTR)TimeZoneInformation.StandardName,
                                 0x20uLL,
                                 32);
              if ( TimeZoneInfo >= 0 )
              {
                v6 = hKey[0];
                TimeZoneInfo = GetStringFromReg(
                                 hKey[0],
                                 L"MUI_Dlt",
                                 (STRSAFE_LPWSTR)TimeZoneInformation.DaylightName,
                                 0x20uLL,
                                 18);
                if ( TimeZoneInfo < 0 )
                  TimeZoneInfo = GetStringFromReg(
                                   v6,
                                   L"DLT",
                                   (STRSAFE_LPWSTR)TimeZoneInformation.DaylightName,
                                   0x20uLL,
                                   32);
                if ( TimeZoneInfo >= 0 )
                {
                  GetLocalTime(&SystemTime);
                  TimeZoneInfo = GetRTZIForYearInLocalTime((__int64)hKey[0], SystemTime.wYear, (__int64)&v11);
                  if ( TimeZoneInfo >= 0 )
                  {
                    TimeZoneInformation.Bias = v11;
                    TimeZoneInformation.DaylightBias = *(_DWORD *)v13;
                    TimeZoneInformation.StandardBias = v12;
                    TimeZoneInformation.StandardDate = *(SYSTEMTIME *)&v13[4];
                    TimeZoneInformation.DynamicDaylightTimeDisabled = 0;
                    TimeZoneInformation.DaylightDate = *(SYSTEMTIME *)&v13[20];
                    if ( !(unsigned __int16)_mm_extract_epi16(*(__m128i *)&v13[4], 1) )
                    {
                      TimeZoneInformation.DaylightBias = v12;
                      TimeZoneInformation.DaylightDate = *(SYSTEMTIME *)&v13[4];
                    }
                    if ( !v9 )
                      goto LABEL_25;
                    TimeZoneInfo = DoesTimeZoneUseDst(&pszSrca, &v9, 0LL);
                    if ( TimeZoneInfo >= 0 )
                    {
                      if ( v9 )
                      {
                        memset(&TimeZoneInformation.StandardDate, 0, 20);
                        memset(&TimeZoneInformation.DaylightDate, 0, 20);
                        StringCchCopyW(
                          (STRSAFE_LPWSTR)TimeZoneInformation.DaylightName,
                          0x20uLL,
                          (STRSAFE_LPCWSTR)TimeZoneInformation.StandardName);
                        TimeZoneInformation.DynamicDaylightTimeDisabled = 1;
                      }
LABEL_25:
                      if ( !SetDynamicTimeZoneInformation(&TimeZoneInformation) )
                      {
                        LastError = GetLastError();
                        TimeZoneInfo = LastError;
                        if ( LastError > 0 )
                          TimeZoneInfo = (unsigned __int16)LastError | 0x80070000;
                      }
                    }
                  }
                }
              }
              RegCloseKey(hKey[0]);
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZoneInfo;
}
