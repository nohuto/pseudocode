/*
 * XREFs of ?HandleNotification@CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800BB4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::HandleNotification(
        SystemSettings::DataModel::CMouseKeyBooleanSetting *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  v3 = (SystemSettings::DataModel::CMouseKeyBooleanSetting *)((char *)this - 304);
  if ( *(_DWORD *)(*((_QWORD *)this - 27) + 44LL) != 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMouseKeyBooleanSetting *)((char *)this - 304),
      (const WCHAR *)&stru_180347370,
      a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", a3);
}
