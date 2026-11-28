/*
 * XREFs of ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803268B8
 * Callers:
 *     ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x180325CB4 (-_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1803437E0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_1 @ 0x18031F844 (BindCtx_AddObjectParam_1.c)
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180320AD0 (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x1803212C4 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1803223C8 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x1803F65F8 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_MapFolderToPreferredLocation(
        IBindCtx *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  HRESULT DefaultSaveLocationFromItem; // ebx
  const struct _GUID *v6; // rdx
  char v7; // r15
  struct IShellItem *v8; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  struct IShellItem *v10; // rcx
  IBindCtx *pbc; // [rsp+50h] [rbp+30h] BYREF
  struct IShellItem *v13; // [rsp+58h] [rbp+38h] BYREF
  PCWSTR pszPath; // [rsp+60h] [rbp+40h] BYREF

  pbc = this;
  *a3 = 0LL;
  DefaultSaveLocationFromItem = -2147467259;
  if ( a2 )
  {
    if ( !IsLibrary(a2) || (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
    v7 = 0;
    v13 = 0LL;
    DefaultSaveLocationFromItem = GetDefaultSaveLocationFromItem(a2, v6, (void **)&v13);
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
        if ( (int)GetParsingBindCtxFromItem(v13, 0LL, &pbc) >= 0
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
        v7 = 1;
      }
      CoTaskMemFree((LPVOID)pszPath);
    }
    v10 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
    }
    if ( DefaultSaveLocationFromItem < 0 && v7 )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
  }
  return (unsigned int)DefaultSaveLocationFromItem;
}
