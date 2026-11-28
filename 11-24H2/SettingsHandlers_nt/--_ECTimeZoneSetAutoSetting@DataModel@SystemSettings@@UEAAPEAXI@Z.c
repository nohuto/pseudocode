/*
 * XREFs of ??_ECTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180138280
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180138090 (--1CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CTimeZoneSetAutoSetting::~CTimeZoneSetAutoSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
