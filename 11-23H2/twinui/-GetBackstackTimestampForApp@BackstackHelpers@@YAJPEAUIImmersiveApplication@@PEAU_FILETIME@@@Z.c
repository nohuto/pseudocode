/*
 * XREFs of ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x180004B38
 * Callers:
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x180004A38 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801A57BC (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$GetAsFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x180004A74 (--$GetAsFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprop.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BackstackHelpers::GetBackstackTimestampForApp(
        BackstackHelpers *this,
        FILETIME *a2,
        struct _FILETIME *a3)
{
  __int64 v5; // rax
  __int64 (__fastcall *v6)(BackstackHelpers *, _QWORD, GUID *, __int64 *); // rbx
  int AsFile; // ebx
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  a2->dwLowDateTime = 0;
  a2->dwHighDateTime = 0;
  v5 = *(_QWORD *)this;
  v11 = 0LL;
  v6 = *(__int64 (__fastcall **)(BackstackHelpers *, _QWORD, GUID *, __int64 *))(v5 + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  AsFile = v6(this, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v11);
  if ( AsFile >= 0 )
  {
    v12 = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v10 = 8;
    v9 = PKEY_ImmersiveApplication_VisibleTime;
    AsFile = CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>((__int64)&v12, &v9, a2);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v12);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  return (unsigned int)AsFile;
}
