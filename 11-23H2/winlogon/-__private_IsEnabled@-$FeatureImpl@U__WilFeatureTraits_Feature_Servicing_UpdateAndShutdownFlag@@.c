/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag@@@details@wil@@QEAA_NXZ @ 0x1400564A0
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000CDB0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x140040E90 (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140056260 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UpdateAndShutd.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14005641C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag@@@details.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UpdateAndShutdownFlag>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
