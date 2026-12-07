/*
 * XREFs of ?HandleNotification@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const unsigned __int16 *)&stru_1802DA8F8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_1802DF5A0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
