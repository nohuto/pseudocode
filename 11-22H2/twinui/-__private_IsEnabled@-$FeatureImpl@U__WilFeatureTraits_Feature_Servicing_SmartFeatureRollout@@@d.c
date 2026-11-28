/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout@@@details@wil@@QEAA_NXZ @ 0x18004D838
 * Callers:
 *     ?_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ @ 0x18004D7E0 (-_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18004D874 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SmartFeatureRo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004D93C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout@@@details@w.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // bl
  __int64 v3; // rdx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  LOBYTE(v3) = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SmartFeatureRollout>::ReportUsage(a1, v3);
  return v2;
}
