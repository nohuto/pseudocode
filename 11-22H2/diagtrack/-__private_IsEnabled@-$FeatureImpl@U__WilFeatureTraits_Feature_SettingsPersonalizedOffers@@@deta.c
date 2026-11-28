/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizedOffers@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801ACB5C
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1801A1784 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizedOffersSuppo.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizedOffers@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801A01A8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizedOffe.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizedOffers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801A9F10 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizedOffers@@@details@wil@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizedOffers>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizedOffers>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizedOffers>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
