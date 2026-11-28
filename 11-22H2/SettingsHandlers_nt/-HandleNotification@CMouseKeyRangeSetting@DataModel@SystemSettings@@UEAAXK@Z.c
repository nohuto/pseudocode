/*
 * XREFs of ?HandleNotification@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x18006D540
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyRangeSetting::HandleNotification(
        SystemSettings::DataModel::CMouseKeyRangeSetting *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  v3 = (SystemSettings::DataModel::CMouseKeyRangeSetting *)((char *)this - 240);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CMouseKeyRangeSetting *)((char *)this - 240),
    (const WCHAR *)&stru_1802D18C8,
    a3);
  (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v3 + 304LL))(v3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v4);
}
