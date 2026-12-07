/*
 * XREFs of ?HandleNotification@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::CBackgroundFolderPicker::HandleNotification(__int64 a1, int a2)
{
  const HSTRING__ *v2; // rdx

  if ( a2 )
  {
    if ( a2 != 4 )
    {
      return;
    }
    v2 = &stru_180347370;
  }
  else
  {
    v2 = &stru_180351100;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
    (const unsigned __int16 *)v2);
}
