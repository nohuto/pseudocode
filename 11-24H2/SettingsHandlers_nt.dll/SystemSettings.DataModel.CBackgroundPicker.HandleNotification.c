/*
 * XREFs of ?HandleNotification@CBackgroundPicker@DataModel@SystemSettings@@UEAAXW4BackgroundNotification@Personalization@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CBackgroundPicker::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const unsigned __int16 *)&stru_180351100);
  }
}
