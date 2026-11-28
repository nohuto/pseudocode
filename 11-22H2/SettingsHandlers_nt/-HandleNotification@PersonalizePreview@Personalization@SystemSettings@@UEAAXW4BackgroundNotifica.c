/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18015C480
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z @ 0x18015D0E4 (-UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z.c)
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
  const HSTRING__ *v7; // rdx
  unsigned int v8; // r8d

  if ( a2 == 6 )
    goto LABEL_10;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream(
        (SystemSettings::Personalization::PersonalizePreview *)(a1 - 208),
        0);
      goto LABEL_4;
    }
    if ( a2 != 4 )
    {
      if ( a2 != 3 )
        return;
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_1802FC990,
        a3);
      goto LABEL_11;
    }
LABEL_10:
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream(
      (SystemSettings::Personalization::PersonalizePreview *)(a1 - 208),
      0);
LABEL_11:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802FC8D0, v8);
    v7 = &stru_1802FC958;
    goto LABEL_12;
  }
  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream(
    (SystemSettings::Personalization::PersonalizePreview *)(a1 - 208),
    0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802FC8D0, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802FC958, v5);
LABEL_4:
  v7 = &stru_1802F38F8;
LABEL_12:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)v7, v6);
}
