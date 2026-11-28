/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18012CEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAXXZ @ 0x18012E84C (-UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  const WCHAR *v7; // rdx
  unsigned int v8; // r8d

  if ( a2 == 6 )
    goto LABEL_10;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream((SystemSettings::Personalization::PersonalizePreview *)(a1 - 208));
      goto LABEL_4;
    }
    if ( a2 != 4 )
    {
      if ( a2 != 3 )
        return;
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        L"FillType",
        a3);
      goto LABEL_11;
    }
LABEL_10:
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream((SystemSettings::Personalization::PersonalizePreview *)(a1 - 208));
LABEL_11:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"PreviewImageVisibility", v8);
    v7 = L"PreviewImageTileVisibility";
    goto LABEL_12;
  }
  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream((SystemSettings::Personalization::PersonalizePreview *)(a1 - 208));
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"PreviewImageVisibility", v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"PreviewImageTileVisibility", v5);
LABEL_4:
  v7 = L"BackgroundColor";
LABEL_12:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v7, v6);
}
