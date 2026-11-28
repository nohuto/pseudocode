/*
 * XREFs of ?get_Description@CAccountPictureCamera@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B7430
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_YourInfo@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801B5264 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_YourInfo@@@details@wil@@QEA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::get_Description(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        HSTRING *a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_YourInfo>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_YourInfo>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  *a2 = 0LL;
  return 0LL;
}
