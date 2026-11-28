/*
 * XREFs of ?get_IsApplicable@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180112040
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800F9DDC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationR.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsTheme::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_AppsTheme *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  int v5; // [rsp+58h] [rbp+10h] BYREF
  char v6; // [rsp+5Ch] [rbp+14h]
  __int64 v7; // [rsp+60h] [rbp+18h]
  signed __int32 v8; // [rsp+68h] [rbp+20h] BYREF

  v2 = `wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv>::GetImpl'::`2'::impl,
                      &v8);
    v2 = v7;
  }
  v5 = 1;
  v6 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033B0F0,
    0x1CF96CAu,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1,
    3);
  *a2 = SystemSettings::Personalization::ColorSingleton::s_showColorModes;
  return 0LL;
}
