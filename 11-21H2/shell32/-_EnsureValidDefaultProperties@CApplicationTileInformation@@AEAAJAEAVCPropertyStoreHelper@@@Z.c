/*
 * XREFs of ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x1804791C0
 * Callers:
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x180478750 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 *     ?SetInUpdate@CApplicationTileInformation@@UEAAJPEAUIApplicationTileInformation@@@Z @ 0x1804787F0 (-SetInUpdate@CApplicationTileInformation@@UEAAJPEAUIApplicationTileInformation@@@Z.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x180478970 (-VerifyInformation@CApplicationTileInformation@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180218608 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180358138 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationTileInformation::_EnsureValidDefaultProperties(
        CApplicationTileInformation *this,
        struct CPropertyStoreHelper *a2)
{
  int v3; // edi
  LONG v5[4]; // [rsp+20h] [rbp-29h] BYREF
  PROPERTYKEY v6; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int16 *v7; // [rsp+50h] [rbp+7h] BYREF
  __int64 v8; // [rsp+58h] [rbp+Fh]
  __int64 v9; // [rsp+60h] [rbp+17h]
  unsigned __int16 *v10; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]

  if ( *(_QWORD *)a2 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    v6 = PKEY_AppUserModel_ID;
    v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v6, &v10);
    if ( v3 >= 0 )
    {
      v6.fmtid = (GUID)PKEY_AppUserModel_HostEnvironment;
      v6.pid = 14;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(a2, (__int128 *)&v6, v5) >= 0
        && (unsigned int)(v5[0] - 1) <= 1
        || (LOWORD(v7) = 19,
            LODWORD(v8) = 1,
            v3 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, unsigned __int16 **))(**(_QWORD **)a2 + 48LL))(
                   *(_QWORD *)a2,
                   &PKEY_AppUserModel_HostEnvironment,
                   &v7),
            v3 >= 0) )
      {
        v7 = 0LL;
        v8 = 0LL;
        v9 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
        v8 = -1LL;
        v9 = -1LL;
        v6 = PKEY_ItemNameDisplay;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v6, &v7) < 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
          v8 = -1LL;
          v9 = -1LL;
          v6.fmtid = (GUID)PKEY_Tile_LongDisplayName;
          v6.pid = 11;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v6, &v7) >= 0 )
          {
            LOWORD(v6.fmtid.Data1) = 31;
            *(_QWORD *)v6.fmtid.Data4 = v7;
            v3 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, PROPERTYKEY *))(**(_QWORD **)a2 + 48LL))(
                   *(_QWORD *)a2,
                   &PKEY_ItemNameDisplay,
                   &v6);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
      }
      v6.fmtid = (GUID)PKEY_Tile_Flags;
      v6.pid = 14;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(a2, (__int128 *)&v6, v5) < 0 )
      {
        LOWORD(v7) = 19;
        LODWORD(v8) = 0;
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, unsigned __int16 **))(**(_QWORD **)a2 + 48LL))(
               *(_QWORD *)a2,
               &PKEY_Tile_Flags,
               &v7);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
