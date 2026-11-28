/*
 * XREFs of ?s_TimerCallback@CAccountPictureSetting@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801B7670
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B73E8 (-_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CAccountPictureSetting::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_TIMER a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a2 + 64),
    (const WCHAR *)&stru_18030A7D8,
    (unsigned int)a3);
  if ( ++*((_DWORD *)a2 + 74) < 6u )
    SystemSettings::DataModel::CAccountPictureSetting::_StartTimer((SystemSettings::DataModel::CAccountPictureSetting *)a2);
}
