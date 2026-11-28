/*
 * XREFs of PCSetting::s_IsSettingItem @ 0x18040D228
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18040A734 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801025B6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801B8674 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

bool __fastcall PCSetting::s_IsSettingItem(__int64 *a1)
{
  __int64 v1; // rax
  bool v3; // si
  int (__fastcall *v4)(__int64 *, const PROPERTYKEY *, __int64, __int64, GUID *, __int64 *); // rbx
  PROPERTYKEY v6; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 *v7; // [rsp+60h] [rbp-20h] BYREF
  __int64 v8; // [rsp+68h] [rbp-18h]
  __int64 v9; // [rsp+70h] [rbp-10h]
  __int64 v10; // [rsp+90h] [rbp+10h] BYREF

  v1 = *a1;
  v3 = 0;
  v10 = 0LL;
  v4 = *(int (__fastcall **)(__int64 *, const PROPERTYKEY *, __int64, __int64, GUID *, __int64 *))(v1 + 80);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v10);
  if ( v4(a1, &PKEY_ItemType, 1LL, 8LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v10) >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v6 = PKEY_ItemType;
    v8 = -1LL;
    v9 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v10, (__int128 *)&v6, &v7) >= 0 )
      v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v7,
             (const WCHAR *)L".settingcontent-ms",
             -1) == 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v10);
  return v3;
}
