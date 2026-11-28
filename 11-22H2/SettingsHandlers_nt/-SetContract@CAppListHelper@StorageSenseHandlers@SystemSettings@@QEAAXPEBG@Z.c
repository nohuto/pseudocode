/*
 * XREFs of ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800A85FC
 * Callers:
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800A7BA0 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801B2C80 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800577F4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x180068348 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this,
        const WCHAR *a2)
{
  __int64 v4; // rdi
  void (__fastcall *v5)(__int64, _QWORD); // rbx
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF

  if ( (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)this) >= 0 )
  {
    v4 = *((_QWORD *)this + 25);
    v5 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 48LL);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v6, a2);
    v5(v4, v6[0]);
  }
}
