/*
 * XREFs of ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FE6A4
 * Callers:
 *     ??1CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FCEC8 (--1CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FD734 (--1CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FD830 (--_GCDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006DA7C (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase(RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::`vftable';
  if ( LOBYTE(this[4].Ptr) )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
      (__int64)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
      this);
}
