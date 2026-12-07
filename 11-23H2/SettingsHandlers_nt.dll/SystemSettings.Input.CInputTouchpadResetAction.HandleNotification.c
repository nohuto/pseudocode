/*
 * XREFs of ?HandleNotification@CInputTouchpadResetAction@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Input::CInputTouchpadResetAction::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 4 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const unsigned __int16 *)&stru_1802D18C8);
  }
}
