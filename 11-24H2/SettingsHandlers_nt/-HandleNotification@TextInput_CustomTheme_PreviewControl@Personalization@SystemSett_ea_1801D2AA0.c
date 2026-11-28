/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z @ 0x1801D2AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::HandleNotification(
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
  const HSTRING__ *v22; // rdx
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  SystemSettings::DataModel::CSettingBase *v29; // rcx
  unsigned int v30; // r8d
  unsigned int v31; // r8d

  if ( !a2 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1803764C0,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376B80, v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376A80, v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376420, v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803763F8, v7);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376B30, v8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376AE0, v9);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyLabelColor", v10);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"SuggestionTextColor", v11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyColor", v12);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376A58, v13);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376A40, v14);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376A20, v15);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803767B8, v16);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803769C0, v17);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"CHSIMESuggestionTextColor", v18);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376930, v19);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803768F0, v20);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376368, v21);
    v22 = &stru_1803768C0;
LABEL_30:
    v29 = v3;
    goto LABEL_31;
  }
  if ( ((a2 - 7) & 0xFFFFFFF9) == 0 && a2 != 11 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1803764C0,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376A58, v23);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376420, v24);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803763F8, v25);
LABEL_29:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376B80, a3);
    v22 = &stru_180376930;
    goto LABEL_30;
  }
  if ( (unsigned int)(a2 - 10) <= 1 || a2 == 20 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    goto LABEL_29;
  }
  switch ( a2 )
  {
    case 12:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_180376A80,
        a3);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376420, v26);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803763F8, v27);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180376B30, v28);
      v22 = &stru_180376AE0;
      goto LABEL_30;
    case 14:
      v29 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v22 = &stru_1803767B8;
      break;
    case 15:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_180376368,
        a3);
      v22 = &stru_1803769F8;
      goto LABEL_30;
    case 16:
      v29 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v22 = (const HSTRING__ *)L"KeyColor";
      break;
    case 17:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_180376A40,
        a3);
      v22 = &stru_180376A20;
      goto LABEL_30;
    case 18:
      v29 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v22 = (const HSTRING__ *)L"KeyLabelColor";
      break;
    case 19:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        L"SuggestionTextColor",
        a3);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803769C0, v30);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyLabelColor", v31);
      v22 = (const HSTRING__ *)L"CHSIMESuggestionTextColor";
      goto LABEL_30;
    case 21:
      v29 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v22 = &stru_1803768F0;
      break;
    case 22:
      v29 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v22 = (const HSTRING__ *)L"CHSIMESuggestionTextColor";
      break;
    case 23:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_180376C20,
        a3);
      v22 = &stru_180376BD0;
      goto LABEL_30;
    default:
      return;
  }
LABEL_31:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v29, (const WCHAR *)v22, a3);
}
