/*
 * XREFs of ?get_IsApplicable@SearchAboveLock@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18011F920
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BingSearchLockscreen@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011AEE4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BingSearchLockscreen@@@d.c)
 */

__int64 __fastcall SystemSettings::Personalization::SearchAboveLock::get_IsApplicable(
        SystemSettings::Personalization::SearchAboveLock *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  int v5; // [rsp+58h] [rbp+10h] BYREF
  char v6; // [rsp+5Ch] [rbp+14h]
  __int64 v7; // [rsp+60h] [rbp+18h]
  signed __int32 v8; // [rsp+68h] [rbp+20h] BYREF

  v2 = `wil::Feature<__WilFeatureTraits_Feature_BingSearchLockscreen>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_BingSearchLockscreen>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BingSearchLockscreen>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_BingSearchLockscreen>::GetImpl'::`2'::impl,
                      &v8);
    v2 = v7;
  }
  v5 = 0;
  v6 = 0;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348A38,
    0x111661Au,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    0,
    3);
  *a2 = 0;
  return 0LL;
}
