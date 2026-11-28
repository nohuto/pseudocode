/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x1801B9A50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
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
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d

  if ( !a2 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 240),
      L"TaskbarColor",
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"TaskbarOpacity", v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"StartColor", v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"StartOpacity", v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"StartTextColor", v7);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"WindowColor", v8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"TileColor", v9);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"WindowBackgroundColor", v10);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)L"WindowMenubar", v11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"WindowMenubarColor", v12);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"WindowMenubarTextColor", v13);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"WindowTextColor", v14);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"BackgroundColor", v15);
  }
}
