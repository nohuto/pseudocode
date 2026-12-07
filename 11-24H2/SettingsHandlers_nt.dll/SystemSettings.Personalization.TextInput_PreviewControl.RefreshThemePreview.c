/*
 * XREFs of ?RefreshThemePreview@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::TextInput_PreviewControl::RefreshThemePreview(
        SystemSettings::Personalization::TextInput_PreviewControl *this)
{
  __int64 v2; // rdx
  SystemSettings::Personalization *v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // r9d
  bool IsAppLightTheme; // al
  __int64 v7; // rdx
  SystemSettings::Personalization *v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // r9d
  unsigned int v11; // ebx
  bool v12; // al
  char *v13; // rdx
  char *v14; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl);
  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v3, v2, v4, v5);
  if ( byte_1803FBCEC )
  {
    v11 = dword_1803FBCE8;
  }
  else
  {
    v11 = !IsAppLightTheme;
  }
  v12 = SystemSettings::Personalization::IsAppLightTheme(v8, v7, v9, v10);
  v13 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
  if ( !v12 )
  {
    v13 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
  }
  v14 = &v13[144 * v11];
  *((_OWORD *)this + 19) = *(_OWORD *)v14;
  *((_OWORD *)this + 20) = *((_OWORD *)v14 + 1);
  *((_OWORD *)this + 21) = *((_OWORD *)v14 + 2);
  *((_OWORD *)this + 22) = *((_OWORD *)v14 + 3);
  *((_OWORD *)this + 23) = *((_OWORD *)v14 + 4);
  *((_OWORD *)this + 24) = *((_OWORD *)v14 + 5);
  *((_OWORD *)this + 25) = *((_OWORD *)v14 + 6);
  *((_OWORD *)this + 26) = *((_OWORD *)v14 + 7);
  *((_OWORD *)this + 27) = *((_OWORD *)v14 + 8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803764C0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376440);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376498);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376468);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376A80);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376420);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803763F8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376B30);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376AE0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"KeyLabelColor");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376368);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803768C0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"SuggestionTextColor");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"KeyColor");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180377F18);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376888);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376718);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376A58);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376A40);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376A20);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803767B8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803769F8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803769C0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CHSIMESuggestionTextColor");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376930);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803768F0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180376B80);
}
