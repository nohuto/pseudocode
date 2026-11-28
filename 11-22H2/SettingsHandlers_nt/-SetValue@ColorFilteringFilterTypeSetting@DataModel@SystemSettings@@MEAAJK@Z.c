/*
 * XREFs of ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180062EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180062B38 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter@@.c)
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180081F70 (-SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x180226708 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x18022D464 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::SetValue(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( (unsigned int)(a2 - 1) <= 5 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetImpl'::`2'::impl,
      1u,
      v6,
      v7);
    SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(this, a2 - 1);
    ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(a2 - 1);
    ColorFilteringSettingsChanged();
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
