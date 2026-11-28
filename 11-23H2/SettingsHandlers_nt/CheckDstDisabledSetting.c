/*
 * XREFs of CheckDstDisabledSetting @ 0x180221EE0
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800DC348 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800DC868 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ExtractTimeZoneId @ 0x180222138 (ExtractTimeZoneId.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     GetCurrentTimeZoneId @ 0x1802221EC (GetCurrentTimeZoneId.c)
 *     GetDWordRegValue @ 0x180222448 (GetDWordRegValue.c)
 *     GetTimeZoneInformationKey @ 0x1802227D8 (GetTimeZoneInformationKey.c)
 */

__int64 __fastcall CheckDstDisabledSetting(_DWORD *a1)
{
  int TimeZoneInformationKey; // ebx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  int v7; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v8; // [rsp+28h] [rbp-D8h] BYREF
  _TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszDest[128]; // [rsp+F0h] [rbp-10h] BYREF

  *a1 = 0;
  TimeZoneInformationKey = GetTimeZoneInformationKey(&v8);
  if ( TimeZoneInformationKey >= 0 )
  {
    v7 = 0;
    if ( (unsigned int)GetDWordRegValue(v8, L"DynamicDaylightTimeDisabled", &v7) )
    {
      if ( v7 )
      {
        memset_0(&TimeZoneInformation, 0, sizeof(TimeZoneInformation));
        if ( GetTimeZoneInformation(&TimeZoneInformation) != -1 )
        {
          v3 = *(_QWORD *)&TimeZoneInformation.StandardDate.wYear - *(_QWORD *)&TimeZoneInformation.DaylightDate.wYear;
          if ( *(_QWORD *)&TimeZoneInformation.StandardDate.wYear == *(_QWORD *)&TimeZoneInformation.DaylightDate.wYear )
            v3 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour - *(_QWORD *)&TimeZoneInformation.DaylightDate.wHour;
          if ( !v3 )
          {
            memset_0(pszDest, 0, sizeof(pszDest));
            TimeZoneInformationKey = GetCurrentTimeZoneId(pszDest, 0x80uLL);
            if ( TimeZoneInformationKey >= 0 )
            {
              v8 = 0LL;
              if ( TimeZoneInformationKey == 262660 )
              {
                v4 = *(_QWORD *)&TimeZoneInformation.StandardDate.wYear - v8;
                if ( *(_QWORD *)&TimeZoneInformation.StandardDate.wYear == (_QWORD)v8 )
                  v4 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour - *((_QWORD *)&v8 + 1);
                if ( !v4 )
                  return (unsigned int)TimeZoneInformationKey;
LABEL_17:
                *a1 = 1;
                return (unsigned int)TimeZoneInformationKey;
              }
              v5 = *(_QWORD *)&TimeZoneInformation.StandardDate.wYear - v8;
              if ( *(_QWORD *)&TimeZoneInformation.StandardDate.wYear == (_QWORD)v8 )
                v5 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour - *((_QWORD *)&v8 + 1);
              if ( !v5 )
                goto LABEL_17;
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZoneInformationKey;
}
