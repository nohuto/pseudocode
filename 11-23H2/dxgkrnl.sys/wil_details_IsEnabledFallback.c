/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_112499000__private_IsEnabledFallback
 *     Feature_1344054585__private_IsEnabledFallback
 *     Feature_1834517816__private_IsEnabledFallback
 *     Feature_1999418683__private_IsEnabledFallback
 *     Feature_2177406266__private_IsEnabledFallback
 *     Feature_2683613496__private_IsEnabledFallback
 *     Feature_275551545__private_IsEnabledFallback
 *     Feature_3021246777__private_IsEnabledFallback
 *     Feature_3285488955__private_IsEnabledFallback
 *     Feature_36371531__private_IsEnabledFallback
 *     Feature_4123222330__private_IsEnabledFallback
 *     Feature_41457977__private_IsEnabledFallback
 *     Feature_425239864__private_IsEnabledFallback
 *     Feature_45097502__private_IsEnabledFallback
 *     Feature_45195632__private_IsEnabledFallback
 *     Feature_809279800__private_IsEnabledFallback
 *     Feature_856993082__private_IsEnabledFallback
 *     Feature_CompositionTextures__private_IsEnabledFallback
 *     Feature_DolbyVisionV1Fix__private_IsEnabledFallback
 *     Feature_DolbyVisionVSVDBv4_Support__private_IsEnabledFallback
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledFallback
 *     Feature_P010DisplayableSupport__private_IsEnabledFallback
 *     Feature_Servicing_CleanUpDisplayedPrimary__private_IsEnabledFallback
 *     Feature_Servicing_CompTexturesNoRedirectionFix__private_IsEnabledFallback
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
