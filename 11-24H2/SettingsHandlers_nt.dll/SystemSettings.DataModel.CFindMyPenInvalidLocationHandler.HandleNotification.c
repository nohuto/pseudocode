/*
 * XREFs of ?HandleNotification@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::HandleNotification(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *)((char *)this - 208),
    (const unsigned __int16 *)&stru_180351150);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_180351100);
}
