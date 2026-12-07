/*
 * XREFs of ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 */

bool __fastcall _ShouldAddItemToHistory(int a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  bool v2; // bl
  PROPERTYKEY v4; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v5; // [rsp+50h] [rbp-20h] BYREF
  __int64 v6; // [rsp+58h] [rbp-18h]
  __int64 v7; // [rsp+60h] [rbp-10h]
  __int64 v8; // [rsp+90h] [rbp+20h] BYREF

  v2 = 1;
  if ( a1 == 3 )
  {
    v8 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v8, a2, 8u, (__int64)&PKEY_ItemName, 1u) >= 0 )
    {
      v5 = 0LL;
      v6 = 0LL;
      v7 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
      v4 = PKEY_ItemName;
      v6 = -1LL;
      v7 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v8, (__int128 *)&v4, &v5) >= 0 )
      {
        v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v5,
               L"ControlPanel.settingcontent-ms",
               -1) != 2;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v8);
  }
  return v2;
}
