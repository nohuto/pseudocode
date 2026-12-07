/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1027309883__private_IsEnabledFallback
 *     Feature_1671321914__private_IsEnabledFallback
 *     Feature_3570906427__private_IsEnabledFallback
 *     Feature_500846904__private_IsEnabledFallback
 *     Feature_566647096__private_IsEnabledFallback
 *     Feature_DropPowerReferenceOnLPE__private_IsEnabledFallback
 *     Feature_USB4PowerImprovements__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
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
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, (_RTL_FEATURE_USAGE_REPORT)v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
