/*
 * XREFs of ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180409144
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x180408D64 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x18008AE68 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801BA3A8 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180406FF4 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

__int64 __fastcall _GetActivationContext(struct IShellItem *a1, unsigned __int16 **a2)
{
  int As; // ebx
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  As = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         (__int64)&v7,
         a1,
         8u,
         (__int64)&PKEY_AppUserModel_ActivationContext,
         1u);
  if ( As >= 0 )
  {
    v6 = 20;
    v5 = PKEY_AppUserModel_ActivationContext;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v7, &v5, a2);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v7);
  return (unsigned int)As;
}
