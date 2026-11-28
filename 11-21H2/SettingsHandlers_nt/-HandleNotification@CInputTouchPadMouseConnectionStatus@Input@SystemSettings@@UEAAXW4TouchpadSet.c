/*
 * XREFs of ?HandleNotification@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x180174B40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    L"IsApplicable",
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Description", v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v5);
}
