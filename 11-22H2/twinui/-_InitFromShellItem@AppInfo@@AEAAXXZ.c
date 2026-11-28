/*
 * XREFs of ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x180431A20
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180431C70 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801025B6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180151C8C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180153A30 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801D6AC0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 */

void __fastcall AppInfo::_InitFromShellItem(AppInfo *this)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5[2]; // [rsp+38h] [rbp-79h] BYREF
  PROPERTYKEY v6; // [rsp+48h] [rbp-69h] BYREF
  unsigned __int16 *v7; // [rsp+68h] [rbp-49h] BYREF
  __int64 v8; // [rsp+70h] [rbp-41h]
  __int64 v9; // [rsp+78h] [rbp-39h]
  __int128 v10; // [rsp+88h] [rbp-29h] BYREF
  int v11; // [rsp+98h] [rbp-19h]
  PROPERTYKEY v12; // [rsp+9Ch] [rbp-15h]
  __int128 v13; // [rsp+B0h] [rbp-1h]
  int v14; // [rsp+C0h] [rbp+Fh]
  __int128 v15; // [rsp+C4h] [rbp+13h]
  int v16; // [rsp+D4h] [rbp+23h]
  __int128 v17; // [rsp+D8h] [rbp+27h]
  int v18; // [rsp+E8h] [rbp+37h]

  v1 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 12);
  v5[0] = 0LL;
  v10 = PKEY_Tile_LongDisplayName;
  v11 = 11;
  v12 = PKEY_ItemNameDisplay;
  v14 = 2;
  v13 = PKEY_Software_Publisher;
  v16 = 21;
  v18 = 17;
  v15 = PKEY_AppUserModel_PackageFullName;
  v17 = PKEY_AppUserModel_PackageFamilyName;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v5, v1, 1u, (__int64)&v10, 5u) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
    *((_QWORD *)this + 14) = -1LL;
    *((_QWORD *)this + 15) = -1LL;
    v6.pid = 11;
    v6.fmtid = (GUID)PKEY_Tile_LongDisplayName;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                v5,
                (__int128 *)&v6,
                (unsigned __int16 **)this + 13) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
      *((_QWORD *)this + 14) = -1LL;
      *((_QWORD *)this + 15) = -1LL;
      v6 = PKEY_ItemNameDisplay;
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        v5,
        (__int128 *)&v6,
        (unsigned __int16 **)this + 13);
    }
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v6.fmtid = (GUID)PKEY_Software_Publisher;
    v9 = -1LL;
    v6.pid = 2;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v5, (__int128 *)&v6, &v7) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v7);
      if ( v8 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)this + 128,
          (__int64 *)&v7,
          v3,
          v4);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
    *((_QWORD *)this + 23) = -1LL;
    *((_QWORD *)this + 24) = -1LL;
    v6.pid = 21;
    v6.fmtid = (GUID)PKEY_AppUserModel_PackageFullName;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      v5,
      (__int128 *)&v6,
      (unsigned __int16 **)this + 22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
    *((_QWORD *)this + 20) = -1LL;
    *((_QWORD *)this + 21) = -1LL;
    v6.pid = 17;
    v6.fmtid = (GUID)PKEY_AppUserModel_PackageFamilyName;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      v5,
      (__int128 *)&v6,
      (unsigned __int16 **)this + 19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v5);
}
