/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  int v2; // eax
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  const HSTRING__ *v4; // rdx
  SystemSettings::DataModel::CSettingBase *v5; // rcx

  if ( !a2 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1802FE0F8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE960);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE720);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE588);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE5A8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE740);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE790);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyLabelColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"SuggestionTextColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE820);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE848);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE7D8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE570);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FED10);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"CHSIMESuggestionTextColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FEC80);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FECD0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE628);
    v4 = &stru_1802FE668;
    goto LABEL_30;
  }
  if ( a2 <= 0x10 )
  {
    v2 = 69760;
    if ( _bittest(&v2, a2) )
    {
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_1802FE0F8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE820);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE588);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE5A8);
LABEL_5:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE960);
      v4 = &stru_1802FEC80;
LABEL_30:
      v5 = v3;
      goto LABEL_31;
    }
  }
  if ( a2 - 13 <= 1 || a2 == 23 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    goto LABEL_5;
  }
  switch ( a2 )
  {
    case 0xFu:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_1802FE720);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE588);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE5A8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FE740);
      v4 = &stru_1802FE790;
      goto LABEL_30;
    case 0x11u:
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v4 = &stru_1802FE570;
      break;
    case 0x12u:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_1802FE628);
      v4 = &stru_1802FE7F8;
      goto LABEL_30;
    case 0x13u:
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v4 = (const HSTRING__ *)L"KeyColor";
      break;
    case 0x14u:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_1802FE848);
      v4 = &stru_1802FE7D8;
      goto LABEL_30;
    case 0x15u:
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v4 = (const HSTRING__ *)L"KeyLabelColor";
      break;
    case 0x16u:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        L"SuggestionTextColor");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802FED10);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"KeyLabelColor");
      v4 = (const HSTRING__ *)L"CHSIMESuggestionTextColor";
      goto LABEL_30;
    case 0x18u:
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v4 = &stru_1802FECD0;
      break;
    case 0x19u:
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v4 = (const HSTRING__ *)L"CHSIMESuggestionTextColor";
      break;
    case 0x1Au:
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_1802FE9E0);
      v4 = &stru_1802FE910;
      goto LABEL_30;
    default:
      return;
  }
LABEL_31:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const unsigned __int16 *)v4);
}
