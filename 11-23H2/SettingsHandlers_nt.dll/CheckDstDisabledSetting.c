/*
 * XREFs of CheckDstDisabledSetting
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ
 *     ExtractTimeZoneId
 * Callees:
 *     __security_check_cookie
 *     GetCurrentTimeZoneId
 *     GetDWordRegValue
 *     GetTimeZoneInformationKey
 *     memset_0
 */

__int64 __fastcall CheckDstDisabledSetting(_DWORD *a1)
{
  int TimeZoneInformationKey; // ebx
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  BYTE v7[8]; // [rsp+20h] [rbp-E0h] BYREF
  HKEY v8[3]; // [rsp+28h] [rbp-D8h] BYREF
  _TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszDest[128]; // [rsp+F0h] [rbp-10h] BYREF

  *a1 = 0;
  TimeZoneInformationKey = GetTimeZoneInformationKey(v8);
  if ( TimeZoneInformationKey >= 0 )
  {
    *(_DWORD *)v7 = 0;
    if ( GetDWordRegValue(v8[0], L"DynamicDaylightTimeDisabled", v7) )
    {
      if ( *(_DWORD *)v7 )
      {
        memset_0(&TimeZoneInformation, 0, sizeof(TimeZoneInformation));
        if ( GetTimeZoneInformation(&TimeZoneInformation) != -1 )
        {
          v3 = *(_QWORD *)&TimeZoneInformation.StandardDate.wYear - *(_QWORD *)&TimeZoneInformation.DaylightDate.wYear;
          if ( *(_QWORD *)&TimeZoneInformation.StandardDate.wYear == *(_QWORD *)&TimeZoneInformation.DaylightDate.wYear )
          {
            v3 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour - *(_QWORD *)&TimeZoneInformation.DaylightDate.wHour;
          }
          if ( !v3 )
          {
            memset_0(pszDest, 0, sizeof(pszDest));
            TimeZoneInformationKey = GetCurrentTimeZoneId(pszDest, 0x80uLL);
            if ( TimeZoneInformationKey >= 0 )
            {
              *(_OWORD *)v8 = 0LL;
              if ( TimeZoneInformationKey == 262660 )
              {
                v4 = *(_QWORD *)&TimeZoneInformation.StandardDate.wYear - (unsigned __int64)v8[0];
                if ( *(HKEY *)&TimeZoneInformation.StandardDate.wYear == v8[0] )
                {
                  v4 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour - (unsigned __int64)v8[1];
                }
                if ( !v4 )
                {
                  return (unsigned int)TimeZoneInformationKey;
                }
LABEL_17:
                *a1 = 1;
                return (unsigned int)TimeZoneInformationKey;
              }
              v5 = *(_QWORD *)&TimeZoneInformation.StandardDate.wYear - (unsigned __int64)v8[0];
              if ( *(HKEY *)&TimeZoneInformation.StandardDate.wYear == v8[0] )
              {
                v5 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour - (unsigned __int64)v8[1];
              }
              if ( !v5 )
              {
                goto LABEL_17;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZoneInformationKey;
}
