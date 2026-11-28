/*
 * XREFs of ?InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802B5B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18002F6D8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     OpenStoreQueryByExtension @ 0x180422F24 (OpenStoreQueryByExtension.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InvokeSearchStoreCommand(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int ItemAt; // ebx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, const PROPERTYKEY *, _WORD **); // rdi
  void *v10; // [rsp+20h] [rbp-30h] BYREF
  _WORD *v11; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h]
  __int64 v13; // [rsp+38h] [rbp-18h]

  ItemAt = -2147467259;
  if ( a3 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    ItemAt = IShellItemArray_GetItemAt(a3, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v10);
    if ( ItemAt >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v7 = v10;
      v8 = *(__int64 (__fastcall **)(void *, const PROPERTYKEY *, _WORD **))(*(_QWORD *)v10 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      ItemAt = v8(v7, &PKEY_ItemType, &v11);
      if ( ItemAt >= 0 )
      {
        if ( *v11 == 46 )
          ItemAt = OpenStoreQueryByExtension(a2, v10);
        else
          ItemAt = -2147467259;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)ItemAt;
}
