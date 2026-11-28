/*
 * XREFs of ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800DC868
 * Callers:
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800D990C (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x1800DAEA8 (-SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z.c)
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x1800DAFB8 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001FB60 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CheckDstDisabledSetting @ 0x180221EE0 (CheckDstDisabledSetting.c)
 *     GetCurrentTimeZoneId @ 0x1802221EC (GetCurrentTimeZoneId.c)
 *     GetCurrentTzObservanceInfo @ 0x180222CC8 (GetCurrentTzObservanceInfo.c)
 */

HRESULT __fastcall CTimeZoneLogicSingleton::_UpdateTimeZone(CTimeZoneLogicSingleton *this)
{
  HRESULT result; // eax
  _DWORD v2[4]; // [rsp+20h] [rbp-358h] BYREF
  _BYTE v3[542]; // [rsp+30h] [rbp-348h] BYREF
  __int16 v4; // [rsp+24Eh] [rbp-12Ah]
  size_t pszDest[32]; // [rsp+260h] [rbp-118h] BYREF

  memset_0(pszDest, 0, sizeof(pszDest));
  result = GetCurrentTimeZoneId((STRSAFE_LPWSTR)pszDest, 0x80uLL);
  if ( result < 0 )
  {
    word_180386F2A[0] = 0;
  }
  else
  {
    result = StringCchCopyW((unsigned __int16 *)word_180386F2A, 0x80uLL, pszDest);
    if ( result >= 0 )
    {
      result = GetCurrentTzObservanceInfo((STRSAFE_LPCWSTR)pszDest, v3);
      if ( result >= 0 )
      {
        *(&word_180386F28 + 1) = v4 != 0;
        result = CheckDstDisabledSetting(v2);
        if ( result >= 0 )
          word_180386F28 = v2[0] == 0;
      }
    }
  }
  return result;
}
