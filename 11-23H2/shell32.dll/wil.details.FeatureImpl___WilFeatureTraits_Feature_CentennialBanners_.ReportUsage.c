/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ??$MakeAndInitialize@VStorageProviderBanners@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?ClearAllBanners@StorageProviderBanners@@UEAAJPEBG@Z
 *     ?ClearBanner@StorageProviderBanners@@UEAAJPEBG0@Z
 *     ?GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z
 *     ?SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     __security_check_cookie
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        __int64 a3,
        int *a4)
{
  __int64 v4; // r8
  unsigned int v6; // edi
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF
  char v9; // [rsp+4Ch] [rbp-1Ch]

  v4 = *(unsigned int *)a1;
  v6 = a2;
  if ( (v4 & 4) == 0 )
  {
    v4 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v7,
                      v4,
                      a4);
    v7 = v4;
  }
  v8 = 0;
  v9 = 3;
  wil::details::ReportUsageToService(
    a1 + 2,
    0xCADC20u,
    ((unsigned int)v4 >> 10) & 1,
    ((unsigned int)v4 >> 11) & 1,
    (__int64)&v8,
    v6,
    3,
    (char *)1);
}
