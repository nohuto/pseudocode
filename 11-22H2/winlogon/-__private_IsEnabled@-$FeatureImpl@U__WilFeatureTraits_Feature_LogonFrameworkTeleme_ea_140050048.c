/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2@@@details@wil@@QEAA_NXZ @ 0x140050048
 * Callers:
 *     ?FailPreviousUserLogonUxShownTest@@YAXXZ @ 0x14004EFC0 (-FailPreviousUserLogonUxShownTest@@YAXXZ.c)
 *     ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z @ 0x14004FCB0 (-SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?evaluate@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXXZ @ 0x14005095C (-evaluate@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14004F1B0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonFramew_ea_14004F1B0.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14004F98C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2@@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2>::ReportUsage(
    a1,
    v6 & 1,
    v3,
    v4);
  return v2;
}
