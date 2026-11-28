/*
 * XREFs of ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800AAD28
 * Callers:
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800A9FD0 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x180184760 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract(HANDLE *this, const WCHAR *a2)
{
  HANDLE v4; // rdi
  void (__fastcall *v5)(HANDLE, _QWORD); // rbx
  DWORD v6; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v7[4]; // [rsp+38h] [rbp-30h] BYREF

  if ( !*((_BYTE *)this + 42) && this[2] )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, this + 2, &v6);
  if ( *((int *)this + 40) >= 0 )
  {
    v4 = this[25];
    v5 = *(void (__fastcall **)(HANDLE, _QWORD))(*(_QWORD *)v4 + 48LL);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v7, a2);
    v5(v4, v7[0]);
  }
}
