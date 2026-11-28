/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180223FD4
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1802233E0 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180143F5C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wi.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180145234 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4Repor.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  __int64 v3; // r9
  signed __int32 v5; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = (v5 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::ReportUsage(a1, v2, 0, v3);
  return v2;
}
