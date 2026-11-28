/*
 * XREFs of ?SetForceDownload@@YAJPEAUIShellItem@@_N@Z @ 0x1802802A4
 * Callers:
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x180280338 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18027DEA8 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_18027DEA8.c)
 */

__int64 __fastcall SetForceDownload(struct IShellItem *a1, char a2)
{
  int v3; // ebx
  __int16 v5; // [rsp+20h] [rbp-28h] BYREF
  __int16 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v7, a1);
  if ( v3 >= 0 )
  {
    v5 = 11;
    if ( a2 )
      v6 = -1;
    else
      v6 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v7 + 48LL))(
           v7,
           &PKEY_ExecuteAssociations_ForceDownload,
           &v5);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v7);
  return (unsigned int)v3;
}
