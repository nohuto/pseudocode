/*
 * XREFs of CheckDstDisabledSetting @ 0x1801F20C0
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E0F28 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800E15F0 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ExtractTimeZoneId @ 0x1801F230C (ExtractTimeZoneId.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     GetCurrentTimeZoneId @ 0x1801F23E4 (GetCurrentTimeZoneId.c)
 *     GetDWordRegValue @ 0x1801F2688 (GetDWordRegValue.c)
 *     GetTimeZoneInformationKey @ 0x1801F2A18 (GetTimeZoneInformationKey.c)
 */

__int64 __fastcall CheckDstDisabledSetting(_DWORD *a1)
{
  int v2; // edi
  int TimeZoneInformationKey; // ebx
  _QWORD v5[4]; // [rsp+28h] [rbp-E0h] BYREF
  _TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v7[128]; // [rsp+F8h] [rbp-10h] BYREF

  v2 = 0;
  *a1 = 0;
  TimeZoneInformationKey = GetTimeZoneInformationKey(&v5[1]);
  if ( TimeZoneInformationKey >= 0 )
  {
    if ( (unsigned int)GetDWordRegValue(v5[1], L"DynamicDaylightTimeDisabled", v5) )
    {
      if ( !LODWORD(v5[0]) )
        return (unsigned int)TimeZoneInformationKey;
      v2 = 2;
    }
    if ( GetTimeZoneInformation(&TimeZoneInformation) != -1
      && *(_QWORD *)&TimeZoneInformation.StandardDate.wYear == *(_QWORD *)&TimeZoneInformation.DaylightDate.wYear
      && *(_QWORD *)&TimeZoneInformation.StandardDate.wHour == *(_QWORD *)&TimeZoneInformation.DaylightDate.wHour )
    {
      memset_0(v7, 0, sizeof(v7));
      TimeZoneInformationKey = GetCurrentTimeZoneId(v7, 0x80uLL);
      if ( TimeZoneInformationKey >= 0 )
      {
        *(_OWORD *)&v5[1] = 0LL;
        if ( TimeZoneInformationKey == 262660 )
        {
          if ( *(_OWORD *)&TimeZoneInformation.StandardDate == *(_OWORD *)&v5[1] )
            return (unsigned int)TimeZoneInformationKey;
          goto LABEL_15;
        }
        if ( v2 == 2
          && *(_QWORD *)&TimeZoneInformation.StandardDate.wYear == v5[1]
          && *(_QWORD *)&TimeZoneInformation.StandardDate.wHour == v5[2] )
        {
LABEL_15:
          *a1 = 1;
        }
      }
    }
  }
  return (unsigned int)TimeZoneInformationKey;
}
