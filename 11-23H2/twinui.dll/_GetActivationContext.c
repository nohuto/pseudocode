/*
 * XREFs of ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 */

__int64 __fastcall _GetActivationContext(struct IShellItem *a1, unsigned __int16 **a2)
{
  int As; // ebx
  PROPERTYKEY v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  As = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         (__int64)&v6,
         a1,
         8u,
         (__int64)&PKEY_AppUserModel_ActivationContext,
         1u);
  if ( As >= 0 )
  {
    v5.pid = 20;
    v5.fmtid = (GUID)PKEY_AppUserModel_ActivationContext;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v6, &v5, a2);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v6);
  return (unsigned int)As;
}
