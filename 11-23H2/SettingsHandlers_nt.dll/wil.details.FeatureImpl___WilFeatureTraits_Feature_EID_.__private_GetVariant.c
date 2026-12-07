/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@QEAA?AW4Variant_EID@@W4VariantReportingKind@3@_N@Z
 * Callers:
 *     ??0EISystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@QEAAX_NW4Variant_EID@@W4VariantReportingKind@3@_K@Z
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_EID>::__private_GetVariant(
        wil::details *a1)
{
  __int64 v2; // rdx
  unsigned __int8 v3; // bl
  unsigned __int64 v5; // [rsp+20h] [rbp-18h]
  unsigned int v6; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EID>::GetCachedVariantState(a1, (__int64)&v6);
  LOBYTE(v2) = 1;
  v3 = (v6 >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EID>::ReportVariantUsage((int *)a1, v2, v3, 2, v5);
  return v3;
}
