/*
 * XREFs of ?IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x18033EB50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x18034A028 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall CFilePickerController::IncludeItem(CFilePickerController *this, struct IShellItem *a2)
{
  BOOL v3; // esi
  int (__fastcall ***v4)(struct IShellItem *, GUID *, __int64 *); // rdx
  int (__fastcall *v5)(struct IShellItem *, GUID *, __int64 *); // rbx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, const PROPERTYKEY *, __int64 *); // rdi
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+60h] [rbp+20h] BYREF

  v3 = 0;
  if ( *((_BYTE *)this + 1088) && CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 8)) )
  {
    v3 = 1;
    v12 = 0LL;
    v5 = **v4;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    if ( v5(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v12) >= 0 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v6 = v12;
      v7 = *(int (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v12 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
      v10 = -1LL;
      v11 = -1LL;
      v3 = v7(v6, &PKEY_AppUserModel_ID, &v9) < 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  return v3;
}
