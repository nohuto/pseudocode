/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC@@@details@wil@@QEAA_NXZ @ 0x1801ACAE4
 * Callers:
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009590C (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180097B58 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180199E00 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019C3EC (-CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z @ 0x180303B88 (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z.c)
 *     _lambda_3ecea9acc6f49eb884e2fc9947aade79_::operator() @ 0x180303DDC (_lambda_3ecea9acc6f49eb884e2fc9947aade79_--operator().c)
 *     _lambda_fbf7f9dacf2106ac485ce3ce65d71803_::operator() @ 0x18030402C (_lambda_fbf7f9dacf2106ac485ce3ce65d71803_--operator().c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18019F064 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizedOffersSuppor.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801A9458 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC@@@details@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizedOffersSupportInUTC>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
