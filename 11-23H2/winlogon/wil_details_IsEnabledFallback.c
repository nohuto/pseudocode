/*
 * XREFs of wil_details_IsEnabledFallback @ 0x140056D48
 * Callers:
 *     Feature_2255205691__private_IsEnabledFallback @ 0x140057094 (Feature_2255205691__private_IsEnabledFallback.c)
 *     Feature_CredUI_Rejuvenation__private_IsEnabledFallback @ 0x1400570D0 (Feature_CredUI_Rejuvenation__private_IsEnabledFallback.c)
 *     Feature_CredUI_Support_For_MulColSVG__private_IsEnabledFallback @ 0x14005710C (Feature_CredUI_Support_For_MulColSVG__private_IsEnabledFallback.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x140056938 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x140056A94 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x140056BA4 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  char v6; // di

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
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
