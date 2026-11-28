/*
 * XREFs of ?SetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013C710
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetBackgroundBrightnessValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x18013B514 (-SetBackgroundBrightnessValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@Sys.c)
 *     ?SetBackgroundTypeComboBoxValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x18013B6E0 (-SetBackgroundTypeComboBoxValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@S.c)
 *     ?SetCustomBackgroundImageFitComboBoxValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x18013B980 (-SetCustomBackgroundImageFitComboBoxValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Persona.c)
 *     ?SetKeyTransparencyValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x18013BBF8 (-SetKeyTransparencyValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSe.c)
 *     ?SetSelectedIndex@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013C9C8 (-SetSelectedIndex@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@.c)
 *     ??$_Notify@V_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@Z @ 0x18015D7EC (--$_Notify@V_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@-$CSingletonHelper@W4TouchKeyboardCustom.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::SetProperty(
        SystemSettings::DataModel::CSettingBase *pv,
        HSTRING a2,
        struct IInspectable *a3)
{
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *v7; // rcx
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *v12; // rcx
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  const WCHAR *v15; // rdx
  const WCHAR *v16; // rax
  SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *v17; // rcx
  const WCHAR *v18; // rax
  __int64 v19; // rcx
  const WCHAR *v20; // rax
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  int *v25; // [rsp+30h] [rbp-18h] BYREF
  int v26; // [rsp+68h] [rbp+20h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"KeyLabelColorSelectedIndex", -1, 0) == 2
    || (v8 = WindowsGetStringRawBuffer(a2, 0LL),
        CompareStringOrdinal(v8, -1, L"SuggestionTextColorSelectedIndex", -1, 0) == 2)
    || (v9 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v9, -1, L"KeyColorSelectedIndex", -1, 0) == 2)
    || (v10 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v10, -1, L"WindowColorSelectedIndex", -1, 0) == 2) )
  {
    SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::SetSelectedIndex(v7, a2, a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(pv, L"WindowColor", v21);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(pv, L"KeyLabelColor", v22);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(pv, L"SuggestionTextColor", v23);
    v15 = L"KeyColor";
    goto LABEL_14;
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"BackgroundTypeComboBoxValue", -1, 0) == 2 )
  {
    SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::SetBackgroundTypeComboBoxValue(
      v12,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(pv, L"IsColorBackground", v13);
    v15 = L"IsImageBackground";
LABEL_14:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(pv, v15, v14);
    goto LABEL_15;
  }
  v16 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"CustomBackgroundImageFitComboBoxValue", -1, 0) == 2 )
  {
    SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::SetCustomBackgroundImageFitComboBoxValue(
      v17,
      a3);
    v15 = L"StretchType";
    goto LABEL_14;
  }
  v18 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v18, -1, L"KeyTransparencyValue", -1, 0) == 2 )
  {
    SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::SetKeyTransparencyValue(pv, a3);
  }
  else
  {
    v20 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v20, -1, L"BackgroundBrightnessValue", -1, 0) == 2 )
      SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::SetBackgroundBrightnessValue(
        (PTP_TIMER *)pv,
        a3);
  }
LABEL_15:
  v26 = 6;
  v25 = &v26;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::_Notify<_lambda_e21b7c22c9348215ce0d68d8c903125b_>(
    v19,
    &v25);
  return 0LL;
}
