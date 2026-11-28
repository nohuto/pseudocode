/*
 * XREFs of ??_GCBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18017B2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ @ 0x18017AEA8 (--1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ.c)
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
