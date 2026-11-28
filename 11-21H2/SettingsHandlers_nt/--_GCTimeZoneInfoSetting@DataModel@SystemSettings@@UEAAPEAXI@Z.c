/*
 * XREFs of ??_GCTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DDEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DD864 (--1CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CTimeZoneInfoSetting::~CTimeZoneInfoSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
