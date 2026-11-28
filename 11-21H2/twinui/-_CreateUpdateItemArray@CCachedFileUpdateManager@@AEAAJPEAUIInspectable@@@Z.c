/*
 * XREFs of ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x180336848
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x180336510 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x180336B60 (-_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCachedFileUpdateManager::_CreateUpdateItemArray(
        CCachedFileUpdateManager *this,
        struct IInspectable *a2)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, GUID *, GUID *, __int64 *); // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, GUID *, struct IShellItem **); // rdi
  __int64 v11; // [rsp+58h] [rbp+28h] BYREF
  struct IShellItem *v12; // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+68h] [rbp+38h] BYREF

  v13 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  v5 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &v13);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v6 = v13;
    v7 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v13 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    v5 = v7(v6, &GUID_NULL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v11);
    if ( v5 >= 0 )
    {
      v12 = 0LL;
      v8 = v11;
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v11 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      v5 = v9(v8, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v12);
      if ( v5 >= 0 )
      {
        v5 = CCachedFileUpdateManager::_SetInitialLocation(this, v12);
        if ( v5 >= 0 )
        {
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
          *((_QWORD *)this + 20) = v11;
          v5 = 0;
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  return (unsigned int)v5;
}
