/*
 * XREFs of ??_EMagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180072820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800725E4 (--1MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::~MagnifierTextInsertionPointTrackingSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
