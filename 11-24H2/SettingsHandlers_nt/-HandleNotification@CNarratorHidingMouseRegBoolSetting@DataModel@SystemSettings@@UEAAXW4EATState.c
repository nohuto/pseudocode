/*
 * XREFs of ?HandleNotification@CNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800D4770
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorHidingMouseRegBoolSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rdi
  unsigned int v5; // r8d

  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const WCHAR *)&stru_180351100,
    a3);
  if ( a2 == 2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v5);
}
