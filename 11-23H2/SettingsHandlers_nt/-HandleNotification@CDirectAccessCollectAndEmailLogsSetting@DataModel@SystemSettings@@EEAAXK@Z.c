/*
 * XREFs of ?HandleNotification@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXK@Z @ 0x18009DFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::HandleNotification(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *)((char *)this - 240),
    (const WCHAR *)&stru_1802DA8F8,
    a3);
}
