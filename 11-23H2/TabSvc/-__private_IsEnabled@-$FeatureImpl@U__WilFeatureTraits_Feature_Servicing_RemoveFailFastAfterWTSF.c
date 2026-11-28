/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure@@@details@wil@@QEAA_NXZ @ 0x1800123BC
 * Callers:
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180003EA0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800110C4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoveFailFast.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800119C4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  char v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure>::ReportUsage(
    a1,
    v6 & 1,
    v3,
    v4);
  return v2;
}
