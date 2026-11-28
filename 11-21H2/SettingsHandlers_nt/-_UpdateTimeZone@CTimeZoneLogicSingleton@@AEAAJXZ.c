/*
 * XREFs of ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800E15F0
 * Callers:
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800DE794 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800DFAC0 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800DFCA0 (-SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     CheckDstDisabledSetting @ 0x1801F20C0 (CheckDstDisabledSetting.c)
 *     GetCurrentTimeZoneId @ 0x1801F23E4 (GetCurrentTimeZoneId.c)
 *     GetCurrentTzObservanceInfo @ 0x1801F2E50 (GetCurrentTzObservanceInfo.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_UpdateTimeZone(CTimeZoneLogicSingleton *this)
{
  __int64 v1; // rbx
  __int64 result; // rax
  WCHAR *v3; // rcx
  WCHAR v4; // ax
  WCHAR *v5; // rax
  _DWORD v6[4]; // [rsp+20h] [rbp-358h] BYREF
  _BYTE v7[542]; // [rsp+30h] [rbp-348h] BYREF
  __int16 v8; // [rsp+24Eh] [rbp-12Ah]
  unsigned __int16 v9[128]; // [rsp+260h] [rbp-118h] BYREF

  memset_0(v9, 0, sizeof(v9));
  v1 = 128LL;
  result = GetCurrentTimeZoneId(v9, 0x80uLL);
  if ( (int)result < 0 )
  {
    word_180334A1A[0] = 0;
  }
  else
  {
    v3 = word_180334A1A;
    do
    {
      if ( v1 == -2147483518 )
        break;
      v4 = *(WCHAR *)((char *)v3 + (char *)v9 - (char *)word_180334A1A);
      if ( !v4 )
        break;
      *v3++ = v4;
      --v1;
    }
    while ( v1 );
    v5 = v3 - 1;
    if ( v1 )
      v5 = v3;
    *v5 = 0;
    result = v1 == 0 ? 0x8007007A : 0;
    if ( v1 )
    {
      result = GetCurrentTzObservanceInfo(v9, v7);
      if ( (int)result >= 0 )
      {
        *(&word_180334A18 + 1) = v8 != 0;
        result = CheckDstDisabledSetting(v6);
        if ( (int)result >= 0 )
          word_180334A18 = v6[0] == 0;
      }
    }
  }
  return result;
}
