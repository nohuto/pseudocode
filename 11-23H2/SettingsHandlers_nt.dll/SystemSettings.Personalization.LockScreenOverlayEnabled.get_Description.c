/*
 * XREFs of ?get_Description@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::get_Description(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        HSTRING *a2,
        __int64 a3,
        __int64 a4)
{
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         L"SystemSettings_Personalize_LockScreen_BackgroundOverlayTitle",
                         a2,
                         v5);
  v7 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      73LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)ResourceStringById);
  }
  return v7;
}
