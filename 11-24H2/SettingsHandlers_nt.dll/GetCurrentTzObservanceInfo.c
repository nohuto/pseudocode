/*
 * XREFs of GetCurrentTzObservanceInfo
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ
 *     DoesTimeZoneUseDst
 * Callees:
 *     __security_check_cookie
 *     GetTzObservanceInfo
 *     memset_0
 *     UtcToTzTime
 */

__int64 __fastcall GetCurrentTzObservanceInfo(STRSAFE_LPCWSTR pszSrc, _OWORD *a2)
{
  __int64 result; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-148h] BYREF
  SYSTEMTIME pszSrca[18]; // [rsp+30h] [rbp-138h] BYREF

  SystemTime = 0LL;
  memset_0(pszSrca, 0, 0x114uLL);
  GetSystemTime(&SystemTime);
  result = UtcToTzTime(pszSrc, &SystemTime, pszSrca);
  if ( (int)result >= 0 )
  {
    return GetTzObservanceInfo(pszSrca, a2);
  }
  return result;
}
