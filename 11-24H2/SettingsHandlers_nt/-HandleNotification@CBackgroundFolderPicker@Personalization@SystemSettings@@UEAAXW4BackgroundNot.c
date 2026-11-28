/*
 * XREFs of ?HandleNotification@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18016EA00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundFolderPicker::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  const HSTRING__ *v3; // rdx

  if ( a2 )
  {
    if ( a2 != 4 )
      return;
    v3 = &stru_180347370;
  }
  else
  {
    v3 = &stru_180351100;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
    (const WCHAR *)v3,
    a3);
}
