/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_164874552__private_IsEnabledFallback
 *     Feature_2514208057__private_IsEnabledFallback
 *     Feature_2603087160__private_IsEnabledFallback
 *     Feature_3068855611__private_IsEnabledFallback
 *     Feature_3900163386__private_IsEnabledFallback
 *     Feature_4058244411__private_IsEnabledFallback
 *     Feature_4102275387__private_IsEnabledFallback
 *     Feature_411806010__private_IsEnabledFallback
 *     Feature_4180656441__private_IsEnabledFallback
 *     Feature_537382203__private_IsEnabledFallback
 *     Feature_934278457__private_IsEnabledFallback
 *     Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledFallback
 *     Feature_Servicing_MirrorPropVirtual__private_IsEnabledFallback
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
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
