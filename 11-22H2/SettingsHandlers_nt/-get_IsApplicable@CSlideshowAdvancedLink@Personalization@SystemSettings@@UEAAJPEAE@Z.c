/*
 * XREFs of ?get_IsApplicable@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801354E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180125F10 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen@@.c)
 *     ??$SlideshowSourceManagerGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x180130980 (--$SlideshowSourceManagerGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18018BDDC (-ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAdvancedLink::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowAdvancedLink *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  SystemSettings::Personalization::CSlideshowSingleton *v5; // rcx
  bool v6; // al
  bool v8; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = !SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(v5);
  *a2 = v6;
  v8 = v6;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetIsApplicable<bool>((char *)&v8);
  return 0LL;
}
