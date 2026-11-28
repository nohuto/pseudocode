/*
 * XREFs of wil_details_IsEnabledFallback @ 0x1C00374E8
 * Callers:
 *     Feature_2155403576__private_IsEnabledFallback @ 0x1C00375B4 (Feature_2155403576__private_IsEnabledFallback.c)
 *     Feature_3676882235__private_IsEnabledFallback @ 0x1C0037608 (Feature_3676882235__private_IsEnabledFallback.c)
 *     Feature_815053113__private_IsEnabledFallback @ 0x1C003765C (Feature_815053113__private_IsEnabledFallback.c)
 *     Feature_337702201__private_IsEnabledFallback @ 0x1C0037750 (Feature_337702201__private_IsEnabledFallback.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C000D810 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1C0037494 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1C004DCC0 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, _QWORD *a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}
