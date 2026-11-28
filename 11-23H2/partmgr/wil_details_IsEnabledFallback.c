/*
 * XREFs of wil_details_IsEnabledFallback @ 0x1C000BD0C
 * Callers:
 *     Feature_3848954168__private_IsEnabledFallback @ 0x1C000B4DC (Feature_3848954168__private_IsEnabledFallback.c)
 *     Feature_625365307__private_IsEnabledFallback @ 0x1C000B530 (Feature_625365307__private_IsEnabledFallback.c)
 *     Feature_1334994232__private_IsEnabledFallback @ 0x1C000BE78 (Feature_1334994232__private_IsEnabledFallback.c)
 *     Feature_3033240891__private_IsEnabledFallback @ 0x1C000BEF4 (Feature_3033240891__private_IsEnabledFallback.c)
 *     Feature_3614677304__private_IsEnabledFallback @ 0x1C000BF48 (Feature_3614677304__private_IsEnabledFallback.c)
 *     Feature_3468058939__private_IsEnabledFallback @ 0x1C000BF9C (Feature_3468058939__private_IsEnabledFallback.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C000B8E4 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1C000BA5C (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1C000BB5C (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, volatile signed __int32 **a3)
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
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}
