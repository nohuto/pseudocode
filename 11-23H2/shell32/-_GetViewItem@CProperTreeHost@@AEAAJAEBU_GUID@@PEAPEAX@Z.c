/*
 * XREFs of ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180023810
 * Callers:
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x180016B20 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180022F88 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x180023F6C (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x180525B20 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18000E8EC (-UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     SHCreateItemWithParent @ 0x180012700 (SHCreateItemWithParent.c)
 *     ShouldNavPaneShowAllFolders @ 0x180023430 (ShouldNavPaneShowAllFolders.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@QEAA_NXZ @ 0x180023B5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@detail.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAPEAPEAUIBindCtx@@XZ @ 0x1800D2B54 (-ReleaseAndGetAddressOf@-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAPEAPEAUIBindCtx@@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x180125814 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0500 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1802465D0 (--1-$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1802466F0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$_CreatePropertyBagBindCtx@H@@YAJPEAUIBindCtx@@PEBGHPEAPEAU0@@Z @ 0x180523A44 (--$_CreatePropertyBagBindCtx@H@@YAJPEAUIBindCtx@@PEBGHPEAPEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CProperTreeHost::_GetViewItem(IUnknown **this, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // eax
  HRESULT v6; // ebx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, GUID *, IUnknown **); // rdi
  int updated; // eax
  __int64 v10; // rdx
  CProperTreeHost *v11; // rcx
  __int64 AddressOf; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int PropertyBagBind; // eax
  HRESULT v17; // eax
  ITEMIDLIST *v18; // rcx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  HRESULT v21; // eax
  int ppv; // [rsp+20h] [rbp-60h]
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-48h] BYREF
  char v25; // [rsp+40h] [rbp-40h]
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-30h] BYREF
  IBindCtx *pbc; // [rsp+58h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-18h] BYREF
  int v31; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
  v5 = IUnknown_QueryService(
         this[56],
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &ppvOut);
  v6 = v5;
  if ( v5 >= 0 )
  {
    punk = 0LL;
    v7 = ppvOut;
    v8 = *(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 32LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punk);
    updated = v8(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &punk);
    v6 = updated;
    if ( updated < 0 )
    {
      v10 = 1954LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)updated,
        ppv);
LABEL_6:
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&punk);
      goto LABEL_32;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::GetImpl'::`2'::impl)
      && !(unsigned int)ShouldNavPaneShowAllFolders() )
    {
      updated = CProperTreeHost::EnsureNeededFolders((CProperTreeHost *)this);
      v6 = updated;
      if ( updated < 0 )
      {
        v10 = 1960LL;
        goto LABEL_5;
      }
      v31 = 0;
      if ( !((unsigned int (__fastcall *)(IUnknown *, IUnknown *, __int64, int *))this[65]->lpVtbl[2].AddRef)(
              this[65],
              punk,
              0x10000000LL,
              &v31) )
      {
        pbc = 0LL;
        AddressOf = Microsoft::WRL::ComPtr<IBindCtx>::ReleaseAndGetAddressOf(&pbc);
        PropertyBagBind = _CreatePropertyBagBindCtx<int>(v14, v13, v15, AddressOf);
        v6 = PropertyBagBind;
        if ( PropertyBagBind < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7B0,
            (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)PropertyBagBind,
            ppv);
LABEL_14:
          Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&pbc);
          goto LABEL_6;
        }
        psfParent = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfParent);
        v17 = SHBindToObject(0LL, &c_idlDesktop, pbc, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfParent);
        v6 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7B3,
            (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v17,
            ppv);
LABEL_17:
          Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&psfParent);
          goto LABEL_14;
        }
        pidl = 0LL;
        ppidl = 0LL;
        v25 = 1;
        v6 = SHGetIDListFromObject(punk, &ppidl);
        if ( v25 )
        {
          v18 = (ITEMIDLIST *)pidl;
          pidl = ppidl;
          if ( v18 )
            CoTaskMemFree(v18);
        }
        if ( v6 < 0 )
        {
          v19 = (unsigned int)v6;
          v20 = 1974LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v20,
            (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)v19,
            ppv);
          wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pidl);
          goto LABEL_17;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punk);
        v21 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
        v6 = v21;
        if ( v21 < 0 )
        {
          v19 = (unsigned int)v21;
          v20 = 1978LL;
          goto LABEL_23;
        }
        wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pidl);
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&psfParent);
        Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&pbc);
      }
    }
    updated = CProperTreeHost::UpdateShellItemAppContext(v11, (struct IShellItem *)punk);
    v6 = updated;
    if ( updated >= 0 )
    {
      updated = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->lpVtbl->QueryInterface)(
                  punk,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  a3);
      v6 = updated;
      if ( updated >= 0 )
      {
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&punk);
        v6 = 0;
        goto LABEL_32;
      }
      v10 = 1984LL;
    }
    else
    {
      v10 = 1983LL;
    }
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7A0,
    (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)(unsigned int)v5,
    ppv);
LABEL_32:
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&ppvOut);
  return (unsigned int)v6;
}
