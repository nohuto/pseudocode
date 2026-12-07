/*
 * XREFs of ?HandleNotification@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SystemSettings::DataModel::CMouseKeyRangeSetting::HandleNotification(
        SystemSettings::DataModel::CMouseKeyRangeSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CMouseKeyRangeSetting *)((char *)this - 240);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CMouseKeyRangeSetting *)((char *)this - 240),
    (const unsigned __int16 *)&stru_1802D18C8);
  (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v1 + 304LL))(v1);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
