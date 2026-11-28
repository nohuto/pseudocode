/*
 * XREFs of ?HandleNotification@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801A4490
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadFeedbackIntensity::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  bool v3; // zf
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  const WCHAR *v5; // rdx

  v3 = a2 == 3;
  v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  v5 = (const WCHAR *)&stru_1802D18C8;
  if ( !v3 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802D18C8,
      a3);
    v5 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v5, a3);
}
