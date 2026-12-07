/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FESeparateContextMenuCreationTIPSucessCase@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?evaluate@_tip_ContextMenuCreationTest@@QEAAXXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FESeparateContextMenuCreationTIPSucessCase@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FESeparateContextMenuCreationTIPSucessCase@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FESeparateContextMenuCreationTIPSucessCase>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FESeparateContextMenuCreationTIPSucessCase>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FESeparateContextMenuCreationTIPSucessCase>::ReportUsage(
    (volatile signed __int32 *)a1,
    v4 & 1);
  return v2;
}
