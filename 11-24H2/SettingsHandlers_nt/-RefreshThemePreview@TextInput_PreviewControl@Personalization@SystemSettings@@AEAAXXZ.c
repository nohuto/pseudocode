/*
 * XREFs of ?RefreshThemePreview@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ @ 0x1801C7CD0
 * Callers:
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x1801C5E20 (-HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4ColorNotific.c)
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z @ 0x1801C5E70 (-HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboar.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801CA6F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1801E8380 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_PreviewControl::RefreshThemePreview(
        SystemSettings::Personalization::TextInput_PreviewControl *this)
{
  SystemSettings::Personalization *v2; // rcx
  bool IsAppLightTheme; // al
  SystemSettings::Personalization *v4; // rcx
  unsigned int v5; // ebx
  bool v6; // al
  _OWORD *v7; // r8
  char *v8; // rdx
  char *v9; // rax
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  unsigned int v35; // r8d

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl);
  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v2);
  if ( byte_1803FBCEC )
    v5 = dword_1803FBCE8;
  else
    v5 = !IsAppLightTheme;
  v6 = SystemSettings::Personalization::IsAppLightTheme(v4);
  v7 = (_OWORD *)((char *)this + 304);
  v8 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
  if ( !v6 )
    v8 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
  v9 = &v8[144 * v5];
  *v7 = *(_OWORD *)v9;
  *((_OWORD *)this + 20) = *((_OWORD *)v9 + 1);
  *((_OWORD *)this + 21) = *((_OWORD *)v9 + 2);
  *((_OWORD *)this + 22) = *((_OWORD *)v9 + 3);
  *((_OWORD *)this + 23) = *((_OWORD *)v9 + 4);
  *((_OWORD *)this + 24) = *((_OWORD *)v9 + 5);
  *((_OWORD *)this + 25) = *((_OWORD *)v9 + 6);
  *((_OWORD *)this + 26) = *((_OWORD *)v9 + 7);
  *((_OWORD *)this + 27) = *((_OWORD *)v9 + 8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803764C0, (unsigned int)v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376440, v10);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376498, v11);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376468, v12);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376A80, v13);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376420, v14);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803763F8, v15);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376B30, v16);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376AE0, v17);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"KeyLabelColor", v18);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376368, v19);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803768C0, v20);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"SuggestionTextColor", v21);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"KeyColor", v22);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180377F18, v23);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376888, v24);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376718, v25);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376A58, v26);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376A40, v27);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376A20, v28);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803767B8, v29);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803769F8, v30);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803769C0, v31);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CHSIMESuggestionTextColor", v32);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376930, v33);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803768F0, v34);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376B80, v35);
}
