/*
 * XREFs of ?get_Description@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::get_Description(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this,
        HSTRING *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // eax
  HSTRING *v6; // r8
  WCHAR *v7; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v5 = IsOS_OS_ANYSERVER();
  v7 = L"SystemSettings_Personalize_LockScreenSlideshow_IncludeCameraRoll1";
  if ( !v5 )
  {
    v7 = L"SystemSettings_Personalize_LockScreenSlideshow_IncludeCameraRoll2";
  }
  return SystemSettings::DataModel::GetResourceStringById(v7, a2, v6);
}
