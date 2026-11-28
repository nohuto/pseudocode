/*
 * XREFs of ??_ECCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801F04B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801F0194 (--1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *__fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::`vector deleting destructor'(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::~CCorpDeviceManagementSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
