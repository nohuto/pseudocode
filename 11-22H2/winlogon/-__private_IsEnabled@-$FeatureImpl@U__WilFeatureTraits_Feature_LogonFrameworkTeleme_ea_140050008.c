/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements@@@details@wil@@QEAA_NXZ @ 0x140050008
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CF60 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14004F0B0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryI.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14004F8FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements@@@det.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r9
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements>::ReportUsage(
    a1,
    v5 & 1,
    3u,
    v3);
  return v2;
}
