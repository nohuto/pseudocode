/*
 * XREFs of ?get_IsEnabled@CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F2150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryTimeToReboot::get_IsEnabled(
        SystemSettings::DataModel::CQuickMachineRecoveryTimeToReboot *this,
        unsigned __int8 *a2)
{
  *a2 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 173LL);
  return 0LL;
}
