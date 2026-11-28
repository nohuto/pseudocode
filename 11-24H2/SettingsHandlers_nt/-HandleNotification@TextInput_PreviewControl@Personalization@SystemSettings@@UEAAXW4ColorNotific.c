/*
 * XREFs of ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x1801C5E20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?RefreshThemePreview@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ @ 0x1801C7CD0 (-RefreshThemePreview@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@QEAA_NXZ @ 0x1801CA75C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemD_ea_1801CA75C.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_PreviewControl::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::Personalization::TextInput_PreviewControl *v2; // rbx
  unsigned int v3; // r8d

  if ( !a2 )
  {
    v2 = (SystemSettings::Personalization::TextInput_PreviewControl *)(a1 - 272);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl) )
    {
      if ( !byte_1803FBCEC )
        SystemSettings::Personalization::TextInput_PreviewControl::RefreshThemePreview(v2);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"BackgroundColor", v3);
  }
}
