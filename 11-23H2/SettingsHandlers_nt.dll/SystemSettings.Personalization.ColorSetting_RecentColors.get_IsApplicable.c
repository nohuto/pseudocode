/*
 * XREFs of ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        bool *a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  bool v5; // bl
  int ColorHistory; // edi
  __int64 v7; // rdx
  int v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v11[8]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, (unsigned __int8 *)a2) >= 0 && *a2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
      1u,
      v3,
      v4);
    v10 = 5;
    ColorHistory = AccentColors::GetColorHistory(&v10, v11);
    if ( ColorHistory < 0 )
    {
      v7 = 69LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)(unsigned int)ColorHistory);
      return (unsigned int)ColorHistory;
    }
    v9 = 8;
    ColorHistory = OEMAccentColors::GetColorChoices(&v9, v11);
    if ( ColorHistory < 0 )
    {
      v7 = 73LL;
      goto LABEL_5;
    }
    v5 = v10 + v9 > 0;
  }
  *a2 = v5;
  return 0LL;
}
