/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedirection@@@details@wil@@QEAA_NXZ @ 0x180428EA4
 * Callers:
 *     ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x1804272AC (-Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedirection@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180426464 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedir.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedirection@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180427D90 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedirection@@@details@.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = (v6 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::ReportUsage(a1, v2, v3, v4);
  return v2;
}
