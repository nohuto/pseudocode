/*
 * XREFs of ?get_Description@TouchKeyboard_Preview_Button@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18016EFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18016C5FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv@@@details@wi.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_Preview_Button::get_Description(
        SystemSettings::Personalization::TouchKeyboard_Preview_Button *this,
        HSTRING *a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  *a2 = 0LL;
  return 0LL;
}
