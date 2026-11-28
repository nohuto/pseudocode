/*
 * XREFs of ?get_IsApplicable@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180121050
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationColorChooser@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18010E914 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationColorChooser@@@details@wil.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationColorChooser>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PersonalizationColorChooser>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  result = 0LL;
  *a2 = 1;
  return result;
}
