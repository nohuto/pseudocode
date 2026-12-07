/*
 * XREFs of ?get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LLR@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::get_IsEnabled(
        SystemSettings::Personalization::CLockScreenPreview *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4)
{
  const CHAR *v5; // rdx
  SystemSettings::Personalization *v6; // rcx
  unsigned __int8 v7; // bl
  __int64 v8; // r8
  __int64 v9; // r9
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+24h] [rbp-14h]
  int v13; // [rsp+2Ch] [rbp-Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v7 = 0;
  if ( !SystemSettings::Personalization::IsChangingLockImageRestricted(v6, v5) )
  {
    pvParam = 16;
    v12 = 0LL;
    v13 = 0;
    if ( !SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) || (v12 & 1) == 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLR>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LLR>::GetImpl'::`2'::impl,
        1u,
        v8,
        v9);
      v7 = 1;
    }
  }
  *a2 = v7;
  return 0LL;
}
