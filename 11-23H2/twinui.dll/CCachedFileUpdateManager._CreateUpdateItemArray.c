/*
 * XREFs of ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z
 * Callees:
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCachedFileUpdateManager::_CreateUpdateItemArray(IUnknown **this, struct IInspectable *a2)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, GUID *, GUID *, IUnknown **); // rdi
  __int64 v8; // r8
  ITEMIDLIST *v9; // r9
  struct IShellItem *v10; // rcx
  IUnknown *v12; // [rsp+58h] [rbp+28h] BYREF
  struct IShellItem *v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  v14 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  v5 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &v14);
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    v6 = v14;
    v7 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, IUnknown **))(*(_QWORD *)v14 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    v5 = v7(v6, &GUID_NULL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v12);
    if ( v5 >= 0 )
    {
      v13 = 0LL;
      v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, struct IShellItem **))v12->lpVtbl[1].AddRef)(
             v12,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v13);
      if ( v5 >= 0 )
      {
        v5 = CCachedFileUpdateManager::_SetInitialLocation(this, (IUnknown *)v13, v8, v9);
        if ( v5 >= 0 )
        {
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
          this[20] = v12;
          v5 = 0;
        }
      }
      v10 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  return (unsigned int)v5;
}
