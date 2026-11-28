/*
 * XREFs of ?HandleNotification@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1801DCE00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::HandleNotification(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  v3 = (SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *)((char *)this - 208),
    (const WCHAR *)&stru_1802DF5A0,
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802DA8F8, v4);
}
