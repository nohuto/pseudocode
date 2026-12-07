/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WOSFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_NiwTest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WOSFixes@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WOSFixes>::ReportUsage(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v4; // r8
  signed __int32 v6[6]; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+60h] [rbp+8h] BYREF
  char v8; // [rsp+64h] [rbp+Ch]
  int *v9; // [rsp+78h] [rbp+20h]

  v9 = a4;
  v4 = *(unsigned int *)a1;
  if ( (v4 & 4) == 0 )
  {
    v9 = *(int **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WOSFixes>::GetCachedFeatureEnabledState(
                    a1,
                    v6,
                    v4,
                    a4);
    LODWORD(v4) = (_DWORD)v9;
  }
  v8 = 3;
  v7 = 0;
  wil::details::ReportUsageToService(
    (__int64)(a1 + 2),
    0x2A69053u,
    ((unsigned int)v4 >> 10) & 1,
    ((unsigned int)v4 >> 11) & 1,
    (__int64)&v7,
    1u,
    0);
}
