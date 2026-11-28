/*
 * XREFs of ?IsInstanceApplicable@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAA_NPEAUIUIRadioInstance@@@Z @ 0x180208F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CBluetoothRadioInstanceList::IsInstanceApplicable(
        SystemSettings::DataModel::CBluetoothRadioInstanceList *this,
        struct IUIRadioInstance *a2)
{
  return SystemSettings::DataModel::CRadioDataManagerSingleton::IsInstanceApplicable(this, a2, 1LL);
}
