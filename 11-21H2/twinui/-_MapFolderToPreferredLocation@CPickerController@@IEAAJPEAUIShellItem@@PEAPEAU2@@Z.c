/*
 * XREFs of ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18032F160
 * Callers:
 *     ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x18032E5C0 (-_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18034A3E0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_1 @ 0x180328344 (BindCtx_AddObjectParam_1.c)
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803294F8 (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x180329CD0 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x18032AC7C (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x1803F3AC8 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_MapFolderToPreferredLocation(
        IBindCtx *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  HRESULT DefaultSaveLocationFromItem; // ebx
  char v6; // r15
  const struct _GUID *v7; // rdx
  struct IShellItem *v8; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  __int64 v10; // rdx
  IBindCtx *pbc; // [rsp+50h] [rbp+30h] BYREF
  struct IShellItem *v13; // [rsp+58h] [rbp+38h] BYREF
  PCWSTR pszPath; // [rsp+60h] [rbp+40h] BYREF

  pbc = this;
  *a3 = 0LL;
  DefaultSaveLocationFromItem = -2147467259;
  if ( a2 )
  {
    if ( !(unsigned int)IsLibrary(a2) || (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
    v6 = 0;
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    DefaultSaveLocationFromItem = GetDefaultSaveLocationFromItem(a2, v7, (void **)&v13);
    if ( DefaultSaveLocationFromItem >= 0 )
    {
      pszPath = 0LL;
      v8 = v13;
      GetDisplayName = v13->lpVtbl->GetDisplayName;
      CoTaskMemFree(0LL);
      DefaultSaveLocationFromItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, PCWSTR *))GetDisplayName)(
                                      v8,
                                      2147844096LL,
                                      &pszPath);
      if ( DefaultSaveLocationFromItem >= 0 )
      {
        pbc = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
        if ( (int)GetParsingBindCtxFromItem(v13, v10, &pbc) >= 0
          && (int)BindCtx_AddObjectParam_1((__int64)pbc, (__int64)L"Parse Translate Aliases", 0LL) < 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
        }
        DefaultSaveLocationFromItem = SHCreateItemFromParsingName(
                                        pszPath,
                                        pbc,
                                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                        (void **)a3);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
      }
      else
      {
        v6 = 1;
      }
      CoTaskMemFree((LPVOID)pszPath);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    if ( DefaultSaveLocationFromItem < 0 )
    {
      if ( v6 )
        return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
                 a2,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a3);
    }
  }
  return (unsigned int)DefaultSaveLocationFromItem;
}
