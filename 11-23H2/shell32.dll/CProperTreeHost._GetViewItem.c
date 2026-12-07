/*
 * XREFs of ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z
 * Callees:
 *     ??$_CreatePropertyBagBindCtx@H@@YAJPEAUIBindCtx@@PEBGHPEAPEAU0@@Z
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@QEAA_NXZ
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAPEAPEAUIBindCtx@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToObject
 *     SHCreateItemWithParent
 *     SHGetIDListFromObject
 *     ShouldNavPaneShowAllFolders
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
  __int64 v11; // r8
  int *v12; // r9
  __int64 v13; // rdx
  CProperTreeHost *v14; // rcx
  __int64 *AddressOf; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int PropertyBagBind; // eax
  HRESULT v20; // eax
  ITEMIDLIST *v21; // rcx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  HRESULT v24; // eax
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-48h] BYREF
  char v27; // [rsp+40h] [rbp-40h]
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-30h] BYREF
  IBindCtx *pbc; // [rsp+58h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-18h] BYREF
  int v33; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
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
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    updated = v8(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &punk);
    v6 = updated;
    if ( updated < 0 )
    {
      v13 = 1954LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)updated);
LABEL_6:
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&punk);
      goto LABEL_32;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::GetImpl'::`2'::impl,
           v10,
           v11,
           v12)
      && !(unsigned int)ShouldNavPaneShowAllFolders() )
    {
      updated = CProperTreeHost::EnsureNeededFolders((CProperTreeHost *)this);
      v6 = updated;
      if ( updated < 0 )
      {
        v13 = 1960LL;
        goto LABEL_5;
      }
      v33 = 0;
      if ( !((unsigned int (__fastcall *)(IUnknown *, IUnknown *, __int64, int *))this[65]->lpVtbl[2].AddRef)(
              this[65],
              punk,
              0x10000000LL,
              &v33) )
      {
        pbc = 0LL;
        AddressOf = Microsoft::WRL::ComPtr<IBindCtx>::ReleaseAndGetAddressOf((__int64 *)&pbc);
        PropertyBagBind = _CreatePropertyBagBindCtx<int>(v17, v16, v18, (LPBC *)AddressOf);
        v6 = PropertyBagBind;
        if ( PropertyBagBind < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1968LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)PropertyBagBind);
LABEL_14:
          Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>((__int64 *)&pbc);
          goto LABEL_6;
        }
        psfParent = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psfParent);
        v20 = SHBindToObject(0LL, &c_idlDesktop, pbc, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfParent);
        v6 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1971LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v20);
LABEL_17:
          Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&psfParent);
          goto LABEL_14;
        }
        pidl = 0LL;
        ppidl = 0LL;
        v27 = 1;
        v6 = SHGetIDListFromObject(punk, &ppidl);
        if ( v27 )
        {
          v21 = (ITEMIDLIST *)pidl;
          pidl = ppidl;
          if ( v21 )
          {
            CoTaskMemFree(v21);
          }
        }
        if ( v6 < 0 )
        {
          v22 = (unsigned int)v6;
          v23 = 1974LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v23,
            (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)v22);
          wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl);
          goto LABEL_17;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
        v24 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
        v6 = v24;
        if ( v24 < 0 )
        {
          v22 = (unsigned int)v24;
          v23 = 1978LL;
          goto LABEL_23;
        }
        wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl);
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&psfParent);
        Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>((__int64 *)&pbc);
      }
    }
    updated = CProperTreeHost::UpdateShellItemAppContext(v14, (struct IShellItem *)punk);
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
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&punk);
        v6 = 0;
        goto LABEL_32;
      }
      v13 = 1984LL;
    }
    else
    {
      v13 = 1983LL;
    }
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1952LL,
    (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)(unsigned int)v5);
LABEL_32:
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&ppvOut);
  return (unsigned int)v6;
}
