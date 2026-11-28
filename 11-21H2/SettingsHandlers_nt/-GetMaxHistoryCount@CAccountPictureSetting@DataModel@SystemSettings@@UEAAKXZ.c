/*
 * XREFs of ?GetMaxHistoryCount@CAccountPictureSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x180185360
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180184908 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@deta.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::GetMaxHistoryCount(
        SystemSettings::DataModel::CAccountPictureSetting *this)
{
  unsigned int v1; // r8d
  int v3; // [rsp+58h] [rbp+10h] BYREF
  char v4; // [rsp+5Ch] [rbp+14h]
  __int64 v5; // [rsp+60h] [rbp+18h]
  signed __int32 v6; // [rsp+68h] [rbp+20h] BYREF

  v1 = `wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl,
                      &v6);
    v1 = v5;
  }
  v3 = 0;
  v4 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348B78,
    0x177B158u,
    (v1 >> 8) & 1,
    (v1 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v3,
    1,
    3);
  return 0LL;
}
