/*
 * XREFs of ?get_Description@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050330
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Narrator@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004A2DC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Narrator@@@de.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::get_Description(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        HSTRING *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  const char *v7; // r9

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Narrator>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Narrator>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return SystemSettings::DataModel::CSettingBase::get_Description(this, a2, v6, v7);
}
