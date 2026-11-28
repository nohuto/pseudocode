/*
 * XREFs of ?HandleNotification@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z @ 0x18013AAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?StopTimer@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAXXZ @ 0x18013CB38 (-StopTimer@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAXX.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d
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
  const WCHAR *v22; // rdx
  SystemSettings::DataModel::CSettingBase *v23; // rcx

  switch ( a2 )
  {
    case 0:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::StopTimer((SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *)(a1 - 216));
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"WindowColor", v4);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyLabelColor", v5);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"SuggestionTextColor", v6);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyColor", v7);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyLabelColorSelectedIndex", v8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"SuggestionTextColorSelectedIndex", v9);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyColorSelectedIndex", v10);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"WindowColorSelectedIndex", v11);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)L"ComboBoxValue", v12);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyTransparencyValue", v13);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyOpacity", v14);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"SpaceKeyOpacity", v15);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsColorBackground", v16);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsImageBackground", v17);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"BackgroundTypeComboBoxValue", v18);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"CustomBackgroundImageFitComboBoxValue", v19);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"BackgroundBrightnessValue", v20);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"BackgroundImagePath", v21);
      v22 = L"StretchType";
LABEL_3:
      v23 = v3;
      goto LABEL_14;
    case 2:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        L"KeyLabelColor",
        a3);
      v22 = L"KeyLabelColorSelectedIndex";
      goto LABEL_3;
    case 3:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        L"SuggestionTextColor",
        a3);
      v22 = L"SuggestionTextColorSelectedIndex";
      goto LABEL_3;
    case 4:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        L"KeyColor",
        a3);
      v22 = L"KeyColorSelectedIndex";
      goto LABEL_3;
    case 5:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        L"WindowColor",
        a3);
      v22 = L"WindowColorSelectedIndex";
      goto LABEL_3;
  }
  if ( a2 != 7 )
    return;
  v23 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
  v22 = L"BackgroundImagePath";
LABEL_14:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v23, v22, a3);
}
