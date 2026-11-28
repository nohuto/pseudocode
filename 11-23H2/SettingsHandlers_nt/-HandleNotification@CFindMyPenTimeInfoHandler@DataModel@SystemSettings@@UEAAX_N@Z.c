/*
 * XREFs of ?HandleNotification@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1801DCE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CFindMyPenTimeInfoHandler::HandleNotification(
        SystemSettings::DataModel::CFindMyPenTimeInfoHandler *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CFindMyPenTimeInfoHandler *)((char *)this - 208),
    (const WCHAR *)&stru_1802DA8F8,
    a3);
}
