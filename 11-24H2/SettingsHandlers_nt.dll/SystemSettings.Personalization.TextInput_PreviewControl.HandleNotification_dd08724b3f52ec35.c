/*
 * XREFs of ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?RefreshThemePreview@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ
 */

void __fastcall SystemSettings::Personalization::TextInput_PreviewControl::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  const HSTRING__ *v4; // rdx
  SystemSettings::DataModel::CSettingBase *v5; // rbx
  const char *v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rdx
  SystemSettings::Personalization *v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // r9d
  bool v12; // zf
  __int64 v13; // rax
  char *v14; // rdx
  char *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 1 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v4 = &stru_180376A40;
LABEL_15:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)v4);
    return;
  }
  if ( a2 == 4 )
  {
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376BD0);
    v4 = &stru_180376C20;
LABEL_14:
    v3 = v5;
    goto LABEL_15;
  }
  if ( a2 != 3 )
  {
    return;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl) )
  {
    SystemSettings::Personalization::TextInput_PreviewControl::RefreshThemePreview((SystemSettings::Personalization::TextInput_PreviewControl *)(a1 - 208));
    return;
  }
  if ( !SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
          (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
          *(_DWORD *)(a1 + 96)) )
  {
    if ( !byte_1803FBCEC )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1415LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        v6);
    }
    v7 = *(unsigned int *)std::optional<unsigned long>::value((__int64)&dword_1803FBCE8);
    v12 = !SystemSettings::Personalization::IsAppLightTheme(v9, v8, v10, v11);
    v13 = 9 * v7;
    v14 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
    if ( v12 )
    {
      v14 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
    }
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v15 = &v14[16 * v13];
    *(_OWORD *)(a1 + 96) = *(_OWORD *)v15;
    *(_OWORD *)(a1 + 112) = *((_OWORD *)v15 + 1);
    *(_OWORD *)(a1 + 128) = *((_OWORD *)v15 + 2);
    *(_OWORD *)(a1 + 144) = *((_OWORD *)v15 + 3);
    *(_OWORD *)(a1 + 160) = *((_OWORD *)v15 + 4);
    *(_OWORD *)(a1 + 176) = *((_OWORD *)v15 + 5);
    *(_OWORD *)(a1 + 192) = *((_OWORD *)v15 + 6);
    *(_OWORD *)(a1 + 208) = *((_OWORD *)v15 + 7);
    *(_OWORD *)(a1 + 224) = *((_OWORD *)v15 + 8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1803764C0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376440);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376498);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376468);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376A80);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376420);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1803763F8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376B30);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376AE0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"KeyLabelColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376368);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1803768C0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"SuggestionTextColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"KeyColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180377F18);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376888);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376718);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376A58);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376A40);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376A20);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1803767B8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1803769F8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1803769C0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"CHSIMESuggestionTextColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_180376930);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1803768F0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1803769C0);
    v4 = &stru_180376B80;
    goto LABEL_14;
  }
}
