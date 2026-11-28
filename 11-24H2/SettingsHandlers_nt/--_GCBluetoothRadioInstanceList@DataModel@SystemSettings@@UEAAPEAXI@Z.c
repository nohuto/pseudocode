/*
 * XREFs of ??_GCBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180208480
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ @ 0x1802082A8 (--1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBluetoothRadioInstanceList *__fastcall SystemSettings::DataModel::CBluetoothRadioInstanceList::`scalar deleting destructor'(
        SystemSettings::DataModel::CBluetoothRadioInstanceList *this,
        char a2)
{
  SystemSettings::DataModel::CBluetoothRadioInstanceList::~CBluetoothRadioInstanceList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
