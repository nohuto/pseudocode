/*
 * XREFs of ?HandleNotification@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@EEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::HandleNotification(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CDirectAccessMediaItemHandler *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CDirectAccessMediaItemHandler *)((char *)this - 208),
    (const unsigned __int16 *)&stru_1802DA8F8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_1802DF5A0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_1802E7120);
}
