/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1025137977__private_IsEnabledFallback
 *     Feature_2523814201__private_IsEnabledFallback
 *     Feature_2792249658__private_IsEnabledFallback
 *     Feature_2861199672__private_IsEnabledFallback
 *     Feature_3419043130__private_IsEnabledFallback
 *     Feature_3731773754__private_IsEnabledFallback
 *     Feature_3866253627__private_IsEnabledFallback
 *     Feature_71981371__private_IsEnabledFallback
 *     Feature_952528185__private_IsEnabledFallback
 *     Feature_USB4PowerImprovements__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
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
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
