/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessibleMissingDllAddrefFix@@@details@wil@@QEAA_NXZ @ 0x180113408
 * Callers:
 *     ??0RunDlgEditAccessible@@QEAA@PEAUIAccessible@@_K@Z @ 0x180111124 (--0RunDlgEditAccessible@@QEAA@PEAUIAccessible@@_K@Z.c)
 *     ??1RunDlgEditAccessible@@UEAA@XZ @ 0x180111234 (--1RunDlgEditAccessible@@UEAA@XZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessibleMissingDllAddrefFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180111CE0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CFDAutoComplet.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessibleMissingDllAddrefFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180112F80 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessibleMissin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessibleMissingDllAddrefFix>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessibleMissingDllAddrefFix>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessibleMissingDllAddrefFix>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
