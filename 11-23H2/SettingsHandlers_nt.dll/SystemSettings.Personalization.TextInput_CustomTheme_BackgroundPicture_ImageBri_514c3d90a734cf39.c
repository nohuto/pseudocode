/*
 * XREFs of ?s_TimerCallback@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CustomThemeBrightness56091672@@@details@wil@@QEAA_NXZ
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::s_TimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        SystemSettings::DataModel::CSettingBase *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CustomThemeBrightness56091672>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CustomThemeBrightness56091672>::GetImpl'::`2'::impl) )
  {
    v6 = 11;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
      v4,
      &v6);
    v6 = 16;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
      v5,
      &v6);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(Context, (const unsigned __int16 *)&stru_1802FE820);
}
