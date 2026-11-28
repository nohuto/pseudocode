/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CustomThemeBrightness56091672@@@details@wil@@QEAA_NXZ @ 0x18017A170
 * Callers:
 *     ?SetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAJK@Z @ 0x180179030 (-SetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings.c)
 *     ?SetValue@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAJK@Z @ 0x1801793A0 (-SetValue@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAJK@Z.c)
 *     ?s_TimerCallback@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18017A560 (-s_TimerCallback@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemS.c)
 *     ?s_TimerCallback@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18017A5C0 (-s_TimerCallback@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@CA.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CustomThemeBrightness56091672@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801743AC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CustomThemeBrightness560.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CustomThemeBrightness56091672@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180178328 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CustomThemeBrightness56091672@@@details@w.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CustomThemeBrightness56091672>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CustomThemeBrightness56091672>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CustomThemeBrightness56091672>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
