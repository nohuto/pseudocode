/*
 * XREFs of ?HandleNotification@LaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@UEAAXW4ContinuumNotifyType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::ContinuumSetting::LaunchSoundOutputSettings::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const unsigned __int16 *)&stru_1802DA8F8);
  }
}
