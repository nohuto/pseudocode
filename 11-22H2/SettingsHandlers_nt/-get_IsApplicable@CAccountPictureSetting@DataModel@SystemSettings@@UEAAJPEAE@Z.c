/*
 * XREFs of ?get_IsApplicable@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B74C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_YourInfo@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801B5264 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_YourInfo@@@details@wil@@QEA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::get_IsApplicable(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4)
{
  *a2 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_YourInfo>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_YourInfo>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return 0LL;
}
