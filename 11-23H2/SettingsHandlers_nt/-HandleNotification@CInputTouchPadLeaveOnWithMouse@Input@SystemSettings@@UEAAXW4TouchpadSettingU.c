/*
 * XREFs of ?HandleNotification@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801A44D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    L"Value",
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802D18C8, v4);
}
