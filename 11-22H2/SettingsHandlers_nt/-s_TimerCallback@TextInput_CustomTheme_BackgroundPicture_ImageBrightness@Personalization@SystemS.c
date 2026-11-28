/*
 * XREFs of ?s_TimerCallback@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18017A560
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CustomThemeBrightness56091672@@@details@wil@@QEAA_NXZ @ 0x18017A170 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CustomThemeBrightness56091672@@@d.c)
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z @ 0x1801935CC (-Notify@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        SystemSettings::DataModel::CSettingBase *a2,
        PTP_TIMER a3)
{
  __int64 v4; // rcx
  unsigned int v5; // r8d
  __int64 v6; // rcx
  int v7; // [rsp+38h] [rbp+10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CustomThemeBrightness56091672>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CustomThemeBrightness56091672>::GetImpl'::`2'::impl) )
  {
    v7 = 11;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
      v4,
      &v7);
    v7 = 16;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
      v6,
      &v7);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a2, (const WCHAR *)&stru_1802FE820, v5);
}
