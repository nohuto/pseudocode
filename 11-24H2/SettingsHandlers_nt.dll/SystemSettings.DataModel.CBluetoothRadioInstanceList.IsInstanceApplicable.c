/*
 * XREFs of ?IsInstanceApplicable@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAA_NPEAUIUIRadioInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInstanceApplicable@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NPEAUIUIRadioInstance@@W4RadioListDeviceType@23@@Z
 */

bool __fastcall SystemSettings::DataModel::CBluetoothRadioInstanceList::IsInstanceApplicable(
        SystemSettings::DataModel::CBluetoothRadioInstanceList *this,
        struct IUIRadioInstance *a2)
{
  return SystemSettings::DataModel::CRadioDataManagerSingleton::IsInstanceApplicable((__int64)this, (__int64)a2, 1);
}
