/*
 * XREFs of ??_GCTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D8C40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D8594 (--1CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CTimeZoneInfoSetting *__fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        char a2)
{
  SystemSettings::DataModel::CTimeZoneInfoSetting::~CTimeZoneInfoSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
