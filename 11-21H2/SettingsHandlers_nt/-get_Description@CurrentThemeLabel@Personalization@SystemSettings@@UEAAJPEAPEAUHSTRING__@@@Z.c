/*
 * XREFs of ?get_Description@CurrentThemeLabel@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801344B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_Themes@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180130ECC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPer_ea_180130ECC.c)
 */

__int64 __fastcall SystemSettings::Personalization::CurrentThemeLabel::get_Description(
        SystemSettings::Personalization::CurrentThemeLabel *this,
        HSTRING *a2)
{
  unsigned int v2; // r8d
  signed __int32 v5[6]; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+70h] [rbp+18h] BYREF
  char v7; // [rsp+74h] [rbp+1Ch]
  __int64 v8; // [rsp+78h] [rbp+20h]

  v2 = `wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_Themes>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_Themes>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v8 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_Themes>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_Themes>::GetImpl'::`2'::impl,
                      v5);
    v2 = v8;
  }
  v6 = 1;
  v7 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033B2A0,
    0x1C9D981u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    1,
    3);
  *a2 = 0LL;
  return 0LL;
}
