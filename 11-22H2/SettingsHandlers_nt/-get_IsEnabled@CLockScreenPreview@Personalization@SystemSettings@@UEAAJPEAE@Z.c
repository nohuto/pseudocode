/*
 * XREFs of ?get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012F810
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180125F10 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LLR@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012F27C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LLR@@@details@wil@@QEAAX_NW4ReportingKind.c)
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x18018A934 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::get_IsEnabled(
        SystemSettings::Personalization::CLockScreenPreview *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4)
{
  SystemSettings::Personalization *v5; // rcx
  unsigned __int8 v6; // bl
  __int64 v7; // r8
  __int64 v8; // r9
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+24h] [rbp-14h]
  int v12; // [rsp+2Ch] [rbp-Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = 0;
  if ( !SystemSettings::Personalization::IsChangingLockImageRestricted(v5) )
  {
    pvParam = 16;
    v11 = 0LL;
    v12 = 0;
    if ( !SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) || (v11 & 1) == 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLR>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LLR>::GetImpl'::`2'::impl,
        1u,
        v7,
        v8);
      v6 = 1;
    }
  }
  *a2 = v6;
  return 0LL;
}
