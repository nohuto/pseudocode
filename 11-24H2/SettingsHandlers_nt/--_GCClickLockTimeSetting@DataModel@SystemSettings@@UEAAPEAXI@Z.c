/*
 * XREFs of ??_GCClickLockTimeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B60F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CClickLockTimeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B5768 (--1CClickLockTimeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CClickLockTimeSetting *__fastcall SystemSettings::DataModel::CClickLockTimeSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CClickLockTimeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CClickLockTimeSetting::~CClickLockTimeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
