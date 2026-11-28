/*
 * XREFs of ?SetValue@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800543A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180051AEC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180051AEC.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::SetValue(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this,
        char a2)
{
  __int64 v4; // r8
  int v6; // [rsp+50h] [rbp+8h] BYREF
  char v7; // [rsp+54h] [rbp+Ch]
  __int64 v8; // [rsp+60h] [rbp+18h]
  signed __int32 v9; // [rsp+68h] [rbp+20h] BYREF

  LODWORD(v4) = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v4 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display>::GetImpl'::`2'::impl,
                      &v9);
    v8 = v4;
  }
  v6 = 0;
  v7 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_1803486C0,
    0x1D4AE63u,
    ((unsigned int)v4 >> 8) & 1,
    ((unsigned int)v4 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    1,
    3);
  *((_BYTE *)this + 232) = a2 ^ 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *, SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
