/*
 * XREFs of ??_GCMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180072560
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180072338 (--1CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting *__fastcall SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::~CMagnifierFullScreenTrackingSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
