/*
 * XREFs of ?GetValue@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAA_NXZ @ 0x18014EE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::GetValue(
        SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *this)
{
  return *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 235LL) != 0;
}
