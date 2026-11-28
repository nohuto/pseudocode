/*
 * XREFs of GetCurrentTzObservanceInfo @ 0x180275630
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180136B80 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x180137030 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     DoesTimeZoneUseDst @ 0x1802755A4 (DoesTimeZoneUseDst.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     GetTzObservanceInfo @ 0x180275A40 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x18027617C (UtcToTzTime.c)
 */

__int64 __fastcall GetCurrentTzObservanceInfo(STRSAFE_LPCWSTR pszSrc, void *a2)
{
  __int64 result; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-148h] BYREF
  wchar_t pszSrca[144]; // [rsp+30h] [rbp-138h] BYREF

  SystemTime = 0LL;
  memset_0(pszSrca, 0, 0x114uLL);
  GetSystemTime(&SystemTime);
  result = UtcToTzTime(pszSrc, &SystemTime, pszSrca);
  if ( (int)result >= 0 )
    return GetTzObservanceInfo(pszSrca, a2);
  return result;
}
