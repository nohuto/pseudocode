/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensionProgIds@@@details@wil@@QEAA_NXZ @ 0x1800B8E70
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 *     DeletePackageFullName @ 0x1800A8E30 (DeletePackageFullName.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensionProgIds@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B8C54 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BestEffortRemo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensionProgIds@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B8DEC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensionProgId.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensionProgIds>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensionProgIds>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensionProgIds>::ReportUsage(
    a1,
    v6 & 1,
    v3,
    v4);
  return v2;
}
