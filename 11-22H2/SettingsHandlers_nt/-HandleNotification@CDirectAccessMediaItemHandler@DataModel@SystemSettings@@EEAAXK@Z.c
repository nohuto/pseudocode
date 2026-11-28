/*
 * XREFs of ?HandleNotification@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@EEAAXK@Z @ 0x18009F430
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::HandleNotification(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  v3 = (SystemSettings::DataModel::CDirectAccessMediaItemHandler *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CDirectAccessMediaItemHandler *)((char *)this - 208),
    (const WCHAR *)&stru_1802DA8F8,
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802DF5A0, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802E7120, v5);
}
