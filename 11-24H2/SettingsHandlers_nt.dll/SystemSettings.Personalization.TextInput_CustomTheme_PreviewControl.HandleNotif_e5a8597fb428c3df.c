/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?UpdatePreviewImageStream@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAXXZ
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::HandleNotification(
        __int64 a1,
        int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const unsigned __int16 *v3; // rdx

  if ( a2 == 6 )
  {
    goto LABEL_10;
  }
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
      SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::UpdatePreviewImageStream((SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *)(a1 - 240));
      goto LABEL_4;
    }
    if ( a2 != 4 )
    {
      if ( a2 != 3 )
      {
        return;
      }
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 240),
        L"FillType");
      goto LABEL_11;
    }
LABEL_10:
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
    SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::UpdatePreviewImageStream((SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *)(a1 - 240));
LABEL_11:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"PreviewImageVisibility");
    v3 = L"PreviewImageTileVisibility";
    goto LABEL_12;
  }
  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
  SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::UpdatePreviewImageStream((SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *)(a1 - 240));
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"PreviewImageVisibility");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"PreviewImageTileVisibility");
LABEL_4:
  v3 = L"BackgroundColor";
LABEL_12:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}
