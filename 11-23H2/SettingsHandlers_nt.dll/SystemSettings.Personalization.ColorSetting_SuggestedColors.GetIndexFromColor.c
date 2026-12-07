/*
 * XREFs of ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z
 * Callers:
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z
 * Callees:
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetIndexFromColor(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        int a2)
{
  int ColorChoicesSortedForUI; // eax
  unsigned int *v4; // r8
  __int64 v5; // r9
  int v6; // ecx
  unsigned int v8[4]; // [rsp+20h] [rbp-E8h] BYREF
  unsigned int v9[48]; // [rsp+30h] [rbp-D8h] BYREF

  v8[0] = 48;
  ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI(v8, v9);
  v6 = 0;
  if ( ColorChoicesSortedForUI >= 0 )
  {
    v4 = v9;
    while ( v6 < (int)v8[0] )
    {
      if ( ((*v4 ^ a2) & 0xFFFFFF) == 0 )
      {
        return (unsigned int)v6;
      }
      ++v6;
      ++v4;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
    1u,
    (__int64)v4,
    v5);
  return 0xFFFFFFFFLL;
}
