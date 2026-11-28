/*
 * XREFs of TileUtils::s_InitializeMRTResourceManager @ 0x18042BC88
 * Callers:
 *     ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z @ 0x18042BC30 (-InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180063020 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800E3DE2 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall TileUtils::s_InitializeMRTResourceManager(__int64 a1, _QWORD *a2)
{
  LPCWCH v4; // rbx
  __int64 v5; // rax
  int v6; // ebx
  unsigned int v7; // r11d
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  int cchCount1[2]; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h]
  __int64 v14; // [rsp+58h] [rbp-A8h]
  __int128 v15; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+70h] [rbp-90h]
  WCHAR pszPath[264]; // [rsp+80h] [rbp-80h] BYREF

  lpString1 = 0LL;
  *(_QWORD *)cchCount1 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v16 = 21;
  v15 = PKEY_AppUserModel_PackageFullName;
  *(_QWORD *)cchCount1 = -1LL;
  v11 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a2,
              &v15,
              (unsigned __int16 **)&lpString1) < 0 )
    goto LABEL_9;
  v4 = lpString1;
  if ( !lpString1 || !*lpString1 )
    goto LABEL_9;
  LODWORD(v5) = cchCount1[0];
  if ( *(_QWORD *)cchCount1 == -1LL )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( lpString1[v5] );
  }
  if ( CompareStringOrdinal(lpString1, v5, L"-", -1, 0) != 2 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, LPCWCH))(*(_QWORD *)a1 + 40LL))(a1, v4);
  }
  else
  {
LABEL_9:
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v15 = PKEY_AppUserModel_PackageInstallPath;
    v14 = -1LL;
    v16 = 15;
    v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, &v15, &v12);
    if ( v6 >= 0 )
    {
      if ( v12 )
      {
        v6 = StringCchCopyW((char *)pszPath, 260LL, (char *)v12);
        if ( v6 >= 0 )
        {
          v6 = PathCchAppend(pszPath, v7, L"resources.pri");
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)a1 + 48LL))(a1, pszPath);
        }
      }
      else
      {
        v6 = -2147023728;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return (unsigned int)v6;
}
