/*
 * XREFs of wil_details_IsEnabledFallback @ 0x1C00D3234
 * Callers:
 *     Feature_4102275387__private_IsEnabledFallback @ 0x1C00D34A4 (Feature_4102275387__private_IsEnabledFallback.c)
 *     Feature_2603087160__private_IsEnabledFallback @ 0x1C00D3BA0 (Feature_2603087160__private_IsEnabledFallback.c)
 *     Feature_934278457__private_IsEnabledFallback @ 0x1C00D3BF4 (Feature_934278457__private_IsEnabledFallback.c)
 *     Feature_3068855611__private_IsEnabledFallback @ 0x1C00D3C64 (Feature_3068855611__private_IsEnabledFallback.c)
 *     Feature_411806010__private_IsEnabledFallback @ 0x1C00D3CB8 (Feature_411806010__private_IsEnabledFallback.c)
 *     Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledFallback @ 0x1C00D3EE4 (Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledFallback.c)
 *     Feature_Servicing_MirrorPropVirtual__private_IsEnabledFallback @ 0x1C00D3F4C (Feature_Servicing_MirrorPropVirtual__private_IsEnabledFallback.c)
 *     Feature_164874552__private_IsEnabledFallback @ 0x1C00D40D8 (Feature_164874552__private_IsEnabledFallback.c)
 *     Feature_3900163386__private_IsEnabledFallback @ 0x1C00D412C (Feature_3900163386__private_IsEnabledFallback.c)
 *     Feature_537382203__private_IsEnabledFallback @ 0x1C00D41CC (Feature_537382203__private_IsEnabledFallback.c)
 *     Feature_4180656441__private_IsEnabledFallback @ 0x1C00D4220 (Feature_4180656441__private_IsEnabledFallback.c)
 *     Feature_2514208057__private_IsEnabledFallback @ 0x1C00D4274 (Feature_2514208057__private_IsEnabledFallback.c)
 *     Feature_4058244411__private_IsEnabledFallback @ 0x1C00D48F0 (Feature_4058244411__private_IsEnabledFallback.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C0088044 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1C00D31E0 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1C015765C (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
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
