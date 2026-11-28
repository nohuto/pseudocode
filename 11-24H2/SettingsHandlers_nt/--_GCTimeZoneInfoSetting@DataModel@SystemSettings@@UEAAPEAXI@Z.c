/*
 * XREFs of ??_GCTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801335E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180132FAC (--1CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
