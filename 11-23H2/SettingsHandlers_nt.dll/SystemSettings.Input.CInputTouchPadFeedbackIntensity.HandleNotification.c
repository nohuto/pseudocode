/*
 * XREFs of ?HandleNotification@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Input::CInputTouchPadFeedbackIntensity::HandleNotification(__int64 a1, int a2)
{
  bool v2; // zf
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  const unsigned __int16 *v4; // rdx

  v2 = a2 == 3;
  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  v4 = (const unsigned __int16 *)&stru_1802D18C8;
  if ( !v2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1802D18C8);
    v4 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4);
}
