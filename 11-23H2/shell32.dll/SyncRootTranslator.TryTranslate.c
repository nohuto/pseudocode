/*
 * XREFs of ?TryTranslate@SyncRootTranslator@@SA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     SHILAliasTranslate
 * Callees:
 *     ??$query@UIShellItem2@@@?$com_ptr_t@UIShellItem@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIShellItem2@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$query@UISyncRootManager4@@@?$com_ptr_t@UISyncRootManager@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISyncRootManager4@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIShellItem2@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIShellItem2@@@Z
 *     ??R_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEBA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerNavpaneFixes@@@details@wil@@QEAA_NXZ
 *     ?attach@?$com_ptr_t@UIShellItem2@@Uerr_exception_policy@wil@@@wil@@QEAAXPEAUIShellItem2@@@Z
 *     ?GetAbsoluteIdList@wil@@YA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z
 *     ?GetItemFromParsingNameAndAttributes@wil@@YA?AV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@PEBGK@Z
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFileSystemFolder@SyncRootTranslator@@CA_NPEAUIShellItem2@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryFindFolderOnRootDesktop@SyncRootTranslator@@CA?AV?$com_ptr_t@UIShellItem2@@Uerr_exception_policy@wil@@@wil@@PEAUIShellItem2@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _ILIsParent
 *     ILClone
 *     ILCombine
 *     ILIsEqual
 *     SHCreateItemFromIDList
 *     SHGetIDListFromObject
 */

// Hidden C++ exception states: #wind=25
void **__fastcall SyncRootTranslator::TryTranslate(void **a1, const unsigned __int16 **a2)
{
  ITEMIDLIST *v2; // r14
  HRESULT v5; // eax
  __int64 v6; // rax
  HRESULT v7; // eax
  bool *v8; // rbx
  int (__fastcall *v9)(bool *, void *, __int64, __int64 **); // rdi
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  void **ItemFromParsingNameAndAttributes; // rax
  __int64 v15; // rdx
  IUnknown *v16; // rdi
  __int64 *FolderOnRootDesktop; // rax
  __int64 v18; // rdx
  IUnknown *v19; // rbx
  IUnknown v20; // rax
  int v21; // eax
  struct IShellItem **v22; // rax
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 *v25; // rax
  struct IBindCtx *v26; // rdx
  const struct _GUID *v27; // r8
  HRESULT v28; // eax
  void *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  int *v32; // r9
  ITEMIDLIST *v33; // rax
  void *v34; // rcx
  bool v35; // zf
  const ITEMIDLIST *v36; // rax
  LPITEMIDLIST v37; // rax
  void *v38; // rcx
  void *v39; // rcx
  ITEMIDLIST *v40; // rcx
  ITEMIDLIST *v41; // rcx
  int v42; // [rsp+20h] [rbp-D8h]
  int v43; // [rsp+20h] [rbp-D8h]
  struct IShellItem2 *v44; // [rsp+40h] [rbp-B8h] BYREF
  IUnknown *v45; // [rsp+48h] [rbp-B0h] BYREF
  int v46; // [rsp+50h] [rbp-A8h]
  LPVOID *p_pv; // [rsp+58h] [rbp-A0h]
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-98h] BYREF
  char v49; // [rsp+68h] [rbp-90h]
  void **v50; // [rsp+70h] [rbp-88h]
  char v51; // [rsp+78h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+80h] [rbp-78h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-70h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+90h] [rbp-68h] BYREF
  __int64 *v55; // [rsp+98h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-58h] BYREF
  PCWSTR pszPath; // [rsp+A8h] [rbp-50h] BYREF
  void *v58; // [rsp+B0h] [rbp-48h] BYREF
  LPVOID v59; // [rsp+B8h] [rbp-40h] BYREF
  void *v60; // [rsp+C0h] [rbp-38h] BYREF
  void *ppv; // [rsp+C8h] [rbp-30h] BYREF
  bool *v62; // [rsp+D0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v2 = (ITEMIDLIST *)a2;
  v50 = a1;
  *a1 = 0LL;
  v46 = 1;
  if ( a2 )
  {
    if ( *(_WORD *)a2 )
    {
      v51 = 1;
      v62 = (bool *)&v51;
      _lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_::operator()(&v62, a2);
      if ( v51 )
      {
        if ( !RtlIsThreadWithinLoaderCallout() )
        {
          ppv = 0LL;
          v5 = SHCreateItemFromIDList(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
          if ( v5 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              181LL,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
              (const char *)(unsigned int)v5,
              v42);
          }
          v60 = 0LL;
          v6 = *(_QWORD *)ppv;
          v60 = 0LL;
          if ( (*(int (__fastcall **)(void *, __int64, void **))(v6 + 40))(ppv, 2147844096LL, &v60) >= 0 )
          {
            v59 = 0LL;
            v7 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &v59);
            if ( v7 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                187LL,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
                (const char *)(unsigned int)v7,
                v43);
            }
            v55 = 0LL;
            wil::com_ptr_t<ISyncRootManager,wil::err_exception_policy>::query<ISyncRootManager4>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v59,
              &v62);
            v8 = v62;
            v9 = *(int (__fastcall **)(bool *, void *, __int64, __int64 **))(*(_QWORD *)v62 + 32LL);
            v10 = (__int64)v55;
            v55 = 0LL;
            if ( v10 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            if ( v9(v8, v60, 1LL, &v55) >= 0 )
            {
              v58 = 0LL;
              v11 = *v55;
              v58 = 0LL;
              v12 = (*(__int64 (__fastcall **)(__int64 *, void **))(v11 + 24))(v55, &v58);
              if ( v12 < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  197LL,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
                  (const char *)(unsigned int)v12,
                  0);
              }
              v45 = 0LL;
              v44 = 0LL;
              pszPath = 0LL;
              v13 = *(_QWORD *)v59;
              pszPath = 0LL;
              if ( (*(int (__fastcall **)(LPVOID, void *, _QWORD, PCWSTR *))(v13 + 136))(v59, v58, 0LL, &pszPath) >= 0 )
              {
                ItemFromParsingNameAndAttributes = wil::GetItemFromParsingNameAndAttributes((void **)&punk, pszPath);
                v15 = (__int64)*ItemFromParsingNameAndAttributes;
                *ItemFromParsingNameAndAttributes = 0LL;
                wil::com_ptr_t<IShellItem2,wil::err_exception_policy>::attach((__int64 *)&v45, v15);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
                v16 = v45;
                FolderOnRootDesktop = SyncRootTranslator::TryFindFolderOnRootDesktop(
                                        (__int64 *)&punk,
                                        (struct IShellItem *)v45);
                v18 = *FolderOnRootDesktop;
                *FolderOnRootDesktop = 0LL;
                wil::com_ptr_t<IShellItem2,wil::err_exception_policy>::attach((__int64 *)&v44, v18);
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
                v19 = (IUnknown *)v44;
                if ( v44 )
                {
                  goto LABEL_52;
                }
                pidl1 = 0LL;
                v20.lpVtbl = v16->lpVtbl;
                pidl1 = 0LL;
                v21 = ((__int64 (__fastcall *)(IUnknown *, LPCITEMIDLIST *))v20.lpVtbl[1].AddRef)(v16, &pidl1);
                if ( v21 < 0 )
                {
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    218LL,
                    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
                    (const char *)(unsigned int)v21,
                    0);
                }
                v22 = (struct IShellItem **)wil::com_ptr_t<IShellItem,wil::err_exception_policy>::query<IShellItem2>(
                                              (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&pidl1,
                                              &pidl2);
                v23 = SyncRootTranslator::TryFindFolderOnRootDesktop((__int64 *)&punk, *v22);
                v24 = *v23;
                *v23 = 0LL;
                wil::com_ptr_t<IShellItem2,wil::err_exception_policy>::attach((__int64 *)&v44, v24);
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pidl2);
                v19 = (IUnknown *)v44;
                if ( v44 )
                {
                  v25 = wil::com_ptr_t<IShellItem,wil::err_exception_policy>::query<IShellItem2>(
                          (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&pidl1,
                          &punk);
                  wil::com_ptr_t<IShellItem2,wil::err_exception_policy>::operator=((__int64 *)&v45, *v25);
                  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
                  v16 = v45;
                }
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pidl1);
                if ( v19 )
                {
LABEL_52:
                  if ( SyncRootTranslator::IsFileSystemFolder((struct IShellItem2 *)v19) )
                  {
                    wil::GetAbsoluteIdList((void **)&pidl2, v16);
                    wil::GetAbsoluteIdList((void **)&pidl1, v19);
                    pv = 0LL;
                    punk = 0LL;
                    if ( (int)GetUnaliasedItem((struct IShellItem *)ppv, v26, v27, (void **)&punk) >= 0 )
                    {
                      p_pv = &pv;
                      ppidl = 0LL;
                      v49 = 1;
                      v28 = SHGetIDListFromObject(punk, &ppidl);
                      if ( v28 < 0 )
                      {
                        wil::details::in1diag3::Throw_Hr(
                          retaddr,
                          243LL,
                          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
                          (const char *)(unsigned int)v28,
                          0);
                      }
                      if ( v49 )
                      {
                        v29 = *p_pv;
                        *p_pv = ppidl;
                        if ( v29 )
                        {
                          CoTaskMemFree(v29);
                        }
                      }
                      v2 = (ITEMIDLIST *)pv;
                    }
                    if ( ILIsEqual(v2, pidl2) )
                    {
                      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::__private_IsEnabled(
                             `wil::Feature<__WilFeatureTraits_Feature_FileExplorerNavpaneFixes>::GetImpl'::`2'::impl,
                             v30,
                             v31,
                             v32) )
                      {
                        v33 = (ITEMIDLIST *)pidl1;
                        pidl1 = 0LL;
                      }
                      else
                      {
                        v33 = ILClone(v2);
                      }
                      v34 = *a1;
                      v35 = *a1 == 0LL;
                      *a1 = v33;
                      if ( !v35 )
                      {
                        CoTaskMemFree(v34);
                      }
                    }
                    else
                    {
                      v36 = (const ITEMIDLIST *)ILIsParent(pidl2, v2, 0);
                      if ( v36 )
                      {
                        v37 = ILCombine(pidl1, v36);
                        v38 = *a1;
                        *a1 = v37;
                        if ( v38 )
                        {
                          CoTaskMemFree(v38);
                        }
                      }
                    }
                    v39 = pv;
                    pv = 0LL;
                    if ( v39 )
                    {
                      CoTaskMemFree(v39);
                    }
                    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
                    v40 = (ITEMIDLIST *)pidl1;
                    pidl1 = 0LL;
                    if ( v40 )
                    {
                      CoTaskMemFree(v40);
                    }
                    v41 = (ITEMIDLIST *)pidl2;
                    pidl2 = 0LL;
                    if ( v41 )
                    {
                      CoTaskMemFree(v41);
                    }
                  }
                }
              }
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v44);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v45);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v58);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v62);
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v55);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v59);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v60);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
        }
      }
    }
  }
  return a1;
}
