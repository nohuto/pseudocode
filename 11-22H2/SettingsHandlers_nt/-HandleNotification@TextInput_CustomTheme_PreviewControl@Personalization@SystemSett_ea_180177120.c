/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z @ 0x180177120
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::HandleNotification(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  int v3; // eax
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  const HSTRING__ *v8; // rdx
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  SystemSettings::DataModel::CSettingBase *v12; // rcx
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

  if ( !a2 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE0F8,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE960, v15);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE720, v16);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE588, v17);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE5A8, v18);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE740, v19);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE790, v20);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"KeyLabelColor", v21);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"SuggestionTextColor", v22);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"KeyColor", v23);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE820, v24);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE848, v25);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE7D8, v26);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE570, v27);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FED10, v28);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"CHSIMESuggestionTextColor", v29);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FEC80, v30);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FECD0, v31);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE628, v32);
    v8 = &stru_1802FE668;
    goto LABEL_30;
  }
  if ( a2 <= 0x10 )
  {
    v3 = 69760;
    if ( _bittest(&v3, a2) )
    {
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_1802FE0F8,
        a3);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE820, v5);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE588, v6);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE5A8, v7);
LABEL_5:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE960, a3);
      v8 = &stru_1802FEC80;
LABEL_30:
      v12 = v4;
      goto LABEL_31;
    }
  }
  if ( a2 - 13 <= 1 || a2 == 23 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    goto LABEL_5;
  }
  switch ( a2 )
  {
    case 0xFu:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_1802FE720,
        a3);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE588, v9);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE5A8, v10);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FE740, v11);
      v8 = &stru_1802FE790;
      goto LABEL_30;
    case 0x11u:
      v12 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v8 = &stru_1802FE570;
      break;
    case 0x12u:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_1802FE628,
        a3);
      v8 = &stru_1802FE7F8;
      goto LABEL_30;
    case 0x13u:
      v12 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v8 = (const HSTRING__ *)L"KeyColor";
      break;
    case 0x14u:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_1802FE848,
        a3);
      v8 = &stru_1802FE7D8;
      goto LABEL_30;
    case 0x15u:
      v12 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v8 = (const HSTRING__ *)L"KeyLabelColor";
      break;
    case 0x16u:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        L"SuggestionTextColor",
        a3);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802FED10, v13);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"KeyLabelColor", v14);
      v8 = (const HSTRING__ *)L"CHSIMESuggestionTextColor";
      goto LABEL_30;
    case 0x18u:
      v12 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v8 = &stru_1802FECD0;
      break;
    case 0x19u:
      v12 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v8 = (const HSTRING__ *)L"CHSIMESuggestionTextColor";
      break;
    case 0x1Au:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_1802FE9E0,
        a3);
      v8 = &stru_1802FE910;
      goto LABEL_30;
    default:
      return;
  }
LABEL_31:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v12, (const WCHAR *)v8, a3);
}
