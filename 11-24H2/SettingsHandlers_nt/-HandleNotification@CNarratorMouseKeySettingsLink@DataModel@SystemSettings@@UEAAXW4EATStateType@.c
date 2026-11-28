/*
 * XREFs of ?HandleNotification@CNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800D4800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CNarratorMouseKeySettingsLink::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const WCHAR *)&stru_180351100,
    a3);
}
