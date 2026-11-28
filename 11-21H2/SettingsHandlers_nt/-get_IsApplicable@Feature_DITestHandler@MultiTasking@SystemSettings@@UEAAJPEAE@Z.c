/*
 * XREFs of ?get_IsApplicable@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJPEAE@Z @ 0x180197B80
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18019472C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@AE.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::Feature_DITestHandler::get_IsApplicable(
        SystemSettings::MultiTasking::Feature_DITestHandler *this,
        bool *a2)
{
  __int64 v2; // r8
  int v6; // [rsp+68h] [rbp+10h] BYREF
  char v7; // [rsp+6Ch] [rbp+14h]
  __int64 v8; // [rsp+70h] [rbp+18h]
  signed __int32 v9; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(v2) = `wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
                      &v9);
    v8 = v2;
  }
  v6 = 3;
  v7 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348BD8,
    0x1AA167Fu,
    ((unsigned int)v2 >> 8) & 1,
    ((unsigned int)v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    1,
    3);
  *a2 = *((_DWORD *)this + 62) != 0;
  return 0LL;
}
