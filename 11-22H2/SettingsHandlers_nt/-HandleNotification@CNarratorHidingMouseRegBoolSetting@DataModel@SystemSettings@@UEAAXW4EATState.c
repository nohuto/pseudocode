/*
 * XREFs of ?HandleNotification@CNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007BAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CNarratorHidingMouseRegBoolSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const WCHAR *)&stru_1802DA8F8,
    a3);
}
