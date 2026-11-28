/*
 * XREFs of ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18009F5A0
 * Callers:
 *     ??1CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009DCCC (--1CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009E5B0 (--1CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECDirectAccessHandlerBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009F5E0 (--_ECDirectAccessHandlerBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800284D8 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase(RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CDirectAccessHandlerBase::`vftable';
  if ( LOBYTE(this[4].Ptr) )
    SystemSettings::DataModel::CSingletonHelper<bool>::Unregister(
      (__int64)SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
      this);
}
