/*
 * XREFs of ?HandleNotification@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CFindMyPenTimeInfoHandler::HandleNotification(
        SystemSettings::DataModel::CFindMyPenTimeInfoHandler *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CFindMyPenTimeInfoHandler *)((char *)this - 208),
    (const unsigned __int16 *)&stru_1802DA8F8);
}
