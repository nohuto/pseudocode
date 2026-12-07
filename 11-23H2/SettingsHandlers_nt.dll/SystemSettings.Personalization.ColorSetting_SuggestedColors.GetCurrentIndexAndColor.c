/*
 * XREFs of ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z
 * Callers:
 *     ?GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        int *a2,
        unsigned int *a3)
{
  int Color; // eax
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v6; // rcx
  unsigned int v7; // ebx
  unsigned int v9; // edx
  __int64 v10; // r8
  __int64 v11; // r9
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = -1;
  *a3 = 0;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor((__int64)this, 3LL, (__int64)v12);
  v7 = Color;
  if ( Color >= 0 )
  {
    v9 = v12[1] | ((v12[2] | ((v12[3] | (v12[0] << 8)) << 8)) << 8);
    *a3 = v9;
    *a2 = SystemSettings::Personalization::ColorSetting_SuggestedColors::GetIndexFromColor(v6, v9);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
      1u,
      v10,
      v11);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1041LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)Color);
    return v7;
  }
}
