/*
 * XREFs of ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180409BE0
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x180408D64 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x18008AE68 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801BA3A8 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180406FF4 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x180407664 (-GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z.c)
 */

__int64 __fastcall _GetItemDisplayName(IUnknown *a1, unsigned __int16 **a2)
{
  int ActionInformation; // ebx
  PROPERTYKEY v6; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v7[4]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v8; // [rsp+88h] [rbp+10h] BYREF

  *a2 = 0LL;
  ActionInformation = GetActionInformation(a1, 0LL, 0LL, a2);
  if ( ActionInformation < 0 )
  {
    v8 = 0LL;
    ActionInformation = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                          (__int64)&v8,
                          a1,
                          8u,
                          (__int64)&unk_1804EDAB0,
                          1u);
    if ( ActionInformation >= 0 )
    {
      memset(v7, 0, 24);
      v6 = PKEY_ItemNameDisplay;
      ActionInformation = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                            &v8,
                            (__int128 *)&v6,
                            a2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v8);
  }
  return (unsigned int)ActionInformation;
}
