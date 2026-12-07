/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1527489849__private_IsEnabledFallback
 *     Feature_1675076920__private_IsEnabledFallback
 *     Feature_1719921979__private_IsEnabledFallback
 *     Feature_1806411064__private_IsEnabledFallback
 *     Feature_2311029050__private_IsEnabledFallback
 *     Feature_3639608__private_IsEnabledFallback
 *     Feature_377744698__private_IsEnabledFallback
 *     Feature_3894643003__private_IsEnabledFallback
 *     Feature_4110387515__private_IsEnabledFallback
 *     Feature_4278424890__private_IsEnabledFallback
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
