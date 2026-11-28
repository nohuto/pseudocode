/*
 * XREFs of ??_ECCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180196F60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x180196C38 (--1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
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
