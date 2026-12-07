/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::HandleNotification(
        __int64 a1,
        int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const HSTRING__ *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1803764C0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376B80);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376A80);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376420);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803763F8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376B30);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376AE0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"KeyLabelColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"SuggestionTextColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"KeyColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376A58);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376A40);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376A20);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803767B8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803769C0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"CHSIMESuggestionTextColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376930);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803768F0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376368);
    v3 = &stru_1803768C0;
LABEL_30:
    v4 = v2;
    goto LABEL_31;
  }
  if ( ((a2 - 7) & 0xFFFFFFF9) == 0 && a2 != 11 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1803764C0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376A58);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376420);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803763F8);
LABEL_29:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376B80);
    v3 = &stru_180376930;
    goto LABEL_30;
  }
  if ( (unsigned int)(a2 - 10) <= 1 || a2 == 20 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    goto LABEL_29;
  }
  switch ( a2 )
  {
    case 12:
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_180376A80);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376420);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803763F8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180376B30);
      v3 = &stru_180376AE0;
      goto LABEL_30;
    case 14:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v3 = &stru_1803767B8;
      break;
    case 15:
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_180376368);
      v3 = &stru_1803769F8;
      goto LABEL_30;
    case 16:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v3 = (const HSTRING__ *)L"KeyColor";
      break;
    case 17:
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_180376A40);
      v3 = &stru_180376A20;
      goto LABEL_30;
    case 18:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v3 = (const HSTRING__ *)L"KeyLabelColor";
      break;
    case 19:
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        L"SuggestionTextColor");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803769C0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"KeyLabelColor");
      v3 = (const HSTRING__ *)L"CHSIMESuggestionTextColor";
      goto LABEL_30;
    case 21:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v3 = &stru_1803768F0;
      break;
    case 22:
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      v3 = (const HSTRING__ *)L"CHSIMESuggestionTextColor";
      break;
    case 23:
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_180376C20);
      v3 = &stru_180376BD0;
      goto LABEL_30;
    default:
      return;
  }
LABEL_31:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const unsigned __int16 *)v3);
}
