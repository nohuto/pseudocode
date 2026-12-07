/*
 * XREFs of ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 * Callers:
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 * Callees:
 *     ??$try_query@UIStorageProviderIdentityInfo@@@?$com_ptr_t@UIStorageProviderInfo@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@1@XZ
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_NavPaneEnumeration@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_NavPaneEnumeration@@@tip@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr@UIShellItem@@@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??B?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ??B?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEBA_NXZ
 *     ??C?$test_data_control@U_tip_NavPaneEnumeration@@@tip@@QEBAPEAU_tip_NavPaneEnumeration@@XZ
 *     ??C?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEAA?AV?$test_data_control@U_tip_NavPaneEnumeration@@@1@XZ
 *     ??I?$com_ptr_t@UIStorageProviderInfo@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIStorageProviderInfo@@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ensure_data@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@XZ
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?log@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEAAXPEBDZZ
 *     ?put@?$com_ptr@UIShellItem@@@winrt@@QEAAPEAPEAUIShellItem@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetGalleryPidl_1
 *     GetHomePidl
 *     ILIsEqual
 *     SHGetIDListFromObject
 *     wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___
 */

// Hidden C++ exception states: #wind=14 #try_helpers=1
__int64 __fastcall CProperTreeHost::ValidateTreeRoot(CProperTreeHost *this)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, _QWORD, __int64, __int64 *); // rbx
  __int64 *v11; // r9
  unsigned int v12; // r14d
  bool v13; // bl
  void *v14; // rcx
  const ITEMIDLIST *HomePidl; // rax
  _QWORD *v16; // rax
  bool v17; // bl
  __int64 v18; // rdi
  int (__fastcall *v19)(__int64, IUnknown *, _QWORD, __int64 *); // rbx
  __int64 *v20; // rax
  bool v21; // bl
  ITEMIDLIST *v22; // rcx
  const ITEMIDLIST *v23; // rax
  _QWORD *v24; // rax
  __int64 *v25; // rcx
  const ITEMIDLIST *GalleryPidl_1; // rax
  _QWORD *v27; // rax
  IUnknown *v28; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  void **v30; // rax
  LPVOID v31; // rbx
  int (__fastcall *v32)(LPVOID, void *, __int64 *, _QWORD, _BYTE *); // rdi
  __int64 *v33; // rax
  _QWORD *v34; // rax
  bool v35; // bl
  ITEMIDLIST *v36; // rcx
  ITEMIDLIST *v37; // rcx
  LPITEMIDLIST v38; // [rsp+38h] [rbp-130h] BYREF
  char v39; // [rsp+40h] [rbp-128h]
  _QWORD v40[2]; // [rsp+48h] [rbp-120h] BYREF
  _QWORD v41[2]; // [rsp+58h] [rbp-110h] BYREF
  __int64 v42[2]; // [rsp+68h] [rbp-100h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-F0h] BYREF
  LPCITEMIDLIST v44; // [rsp+80h] [rbp-E8h] BYREF
  IID v45; // [rsp+88h] [rbp-E0h] BYREF
  char v46; // [rsp+98h] [rbp-D0h]
  LPCITEMIDLIST pidl1; // [rsp+A0h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp-C0h] BYREF
  _BYTE v49[8]; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-B0h] BYREF
  void (__fastcall ***v51)(_QWORD, GUID *, _QWORD *); // [rsp+C0h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+C8h] [rbp-A0h] BYREF
  IID rclsid; // [rsp+D0h] [rbp-98h] BYREF
  void *v54[2]; // [rsp+E0h] [rbp-88h] BYREF
  CProperTreeHost *v55; // [rsp+F0h] [rbp-78h] BYREF
  char v56; // [rsp+F8h] [rbp-70h]
  void **v57; // [rsp+100h] [rbp-68h] BYREF
  _BYTE v58[40]; // [rsp+108h] [rbp-60h] BYREF
  __int64 v59; // [rsp+130h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 608);
  if ( !tip::tip_test<_tip_NavPaneEnumeration>::operator bool((__int64 *)this + 76) )
  {
    return 0LL;
  }
  v55 = this;
  v56 = 1;
  v3 = tip::tip_test<_tip_NavPaneEnumeration>::ensure_data(v2);
  v57 = &tip::test_watcher<GraphRecentItems::_tip_RegionalPolicyCheckTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v58,
    (struct wil::details::IFailureCallback *)&v57,
    0LL,
    *v3 != 0LL);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v59, v3);
  v4 = CProperTreeHost::EnsureNeededFolders(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1762LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v4);
    tip::test_watcher<_tip_NavPaneEnumeration>::~test_watcher<_tip_NavPaneEnumeration>((__int64)&v57);
    wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___((__int64 *)&v55);
    return v5;
  }
  ppv = 0LL;
  v7 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1765LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v7);
    winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&ppv);
    tip::test_watcher<_tip_NavPaneEnumeration>::~test_watcher<_tip_NavPaneEnumeration>((__int64)&v57);
    wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___((__int64 *)&v55);
    return v8;
  }
  punk = 0LL;
  v9 = *((_QWORD *)this + 52);
  v10 = *(int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v9 + 144LL);
  v11 = winrt::com_ptr<IShellItem>::put((__int64 *)&punk);
  if ( v10(v9, *((_QWORD *)this + 66), 5LL, v11) < 0 )
  {
    goto LABEL_51;
  }
  v12 = 0;
  pidl1 = 0LL;
  *(_QWORD *)&v45.Data1 = &pidl1;
  *(_QWORD *)v45.Data4 = 0LL;
  v46 = 1;
  v13 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)v45.Data4) >= 0;
  if ( v46 )
  {
    v14 = **(void ***)&v45.Data1;
    **(_QWORD **)&v45.Data1 = *(_QWORD *)v45.Data4;
    if ( v14 )
    {
      CoTaskMemFree(v14);
    }
  }
  if ( v13 )
  {
    HomePidl = (const ITEMIDLIST *)GetHomePidl();
    if ( ILIsEqual(pidl1, HomePidl) )
    {
      v16 = tip::tip_test<_tip_NavPaneEnumeration>::operator->(v2, v54);
      *(_DWORD *)(tip::test_data_control<_tip_NavPaneEnumeration>::operator->(v16) + 8) = 0;
      tip::test_data_control<_tip_NavPaneEnumeration>::~test_data_control<_tip_NavPaneEnumeration>((__int64 *)v54);
    }
    if ( (int)GetItemNamespaceCLSID((struct IShellItem *)punk, &rclsid) >= 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v44);
      *(_QWORD *)&v45.Data1 = &v44;
      *(_QWORD *)v45.Data4 = 0LL;
      v46 = 1;
      v17 = StringFromCLSID(&rclsid, (LPOLESTR *)v45.Data4) >= 0;
      if ( v46 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          *(void ***)&v45.Data1,
          *(void **)v45.Data4);
      }
      if ( v17 )
      {
        tip::tip_test<_tip_NavPaneEnumeration>::log(v2, "%ws, i: 0", v44);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v44);
    }
  }
  v52 = 0LL;
  while ( 1 )
  {
    v18 = *((_QWORD *)this + 52);
    v19 = *(int (__fastcall **)(__int64, IUnknown *, _QWORD, __int64 *))(*(_QWORD *)v18 + 144LL);
    v20 = winrt::com_ptr<IShellItem>::put(&v52);
    if ( v19(v18, punk, 0LL, v20) < 0 )
    {
      break;
    }
    winrt::com_ptr<IShellItem>::operator=((__int64 *)&punk, &v52);
    ++v12;
    v44 = 0LL;
    v38 = 0LL;
    v39 = 1;
    v21 = SHGetIDListFromObject(punk, &v38) >= 0;
    if ( v39 )
    {
      v22 = (ITEMIDLIST *)v44;
      v44 = v38;
      if ( v22 )
      {
        CoTaskMemFree(v22);
      }
    }
    if ( v21 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v54);
      v23 = (const ITEMIDLIST *)GetHomePidl();
      if ( ILIsEqual(v44, v23) )
      {
        v24 = tip::tip_test<_tip_NavPaneEnumeration>::operator->(v2, v40);
        *(_DWORD *)(tip::test_data_control<_tip_NavPaneEnumeration>::operator->(v24) + 8) = v12;
        v25 = v40;
        goto LABEL_29;
      }
      GalleryPidl_1 = (const ITEMIDLIST *)GetGalleryPidl_1();
      if ( ILIsEqual(v44, GalleryPidl_1) )
      {
        v27 = tip::tip_test<_tip_NavPaneEnumeration>::operator->(v2, v41);
        *(_DWORD *)(tip::test_data_control<_tip_NavPaneEnumeration>::operator->(v27) + 20) = v12;
        v25 = v41;
LABEL_29:
        tip::test_data_control<_tip_NavPaneEnumeration>::~test_data_control<_tip_NavPaneEnumeration>(v25);
      }
      else
      {
        v28 = punk;
        Release = punk->lpVtbl[1].Release;
        v30 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(v54);
        if ( ((int (__fastcall *)(IUnknown *, __int64, void **))Release)(v28, 2147844096LL, v30) >= 0 )
        {
          v51 = 0LL;
          v31 = ppv;
          v32 = *(int (__fastcall **)(LPVOID, void *, __int64 *, _QWORD, _BYTE *))(*(_QWORD *)ppv + 32LL);
          v33 = wil::com_ptr_t<IStorageProviderInfo,wil::err_exception_policy>::operator&((__int64 *)&v51);
          if ( v32(v31, v54[0], v33, 0LL, v49) >= 0 && (v49[0] & 2) != 0 )
          {
            wil::com_ptr_t<IStorageProviderInfo,wil::err_exception_policy>::try_query<IStorageProviderIdentityInfo>(
              &v51,
              &v50);
            if ( wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(&v50)
              && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v50 + 72LL))(v50) )
            {
              v34 = tip::tip_test<_tip_NavPaneEnumeration>::operator->(v2, v42);
              *(_DWORD *)(tip::test_data_control<_tip_NavPaneEnumeration>::operator->(v34) + 12) = v12;
              tip::test_data_control<_tip_NavPaneEnumeration>::~test_data_control<_tip_NavPaneEnumeration>(v42);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v50);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v51);
        }
      }
      if ( v12 < 4 && (int)GetItemNamespaceCLSID((struct IShellItem *)punk, &v45) >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&rclsid);
        v38 = 0LL;
        v39 = 1;
        v35 = StringFromCLSID(&v45, (LPOLESTR *)&v38) >= 0;
        if ( v39 )
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&rclsid,
            v38);
        }
        if ( v35 )
        {
          tip::tip_test<_tip_NavPaneEnumeration>::log(v2, "%ws, i: %d", *(_QWORD *)&rclsid.Data1, v12);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&rclsid);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v54);
    }
    v36 = (ITEMIDLIST *)v44;
    v44 = 0LL;
    if ( v36 )
    {
      CoTaskMemFree(v36);
    }
  }
  winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(&v52);
  v37 = (ITEMIDLIST *)pidl1;
  pidl1 = 0LL;
  if ( v37 )
  {
    CoTaskMemFree(v37);
  }
LABEL_51:
  winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&punk);
  winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&ppv);
  tip::test_watcher<_tip_NavPaneEnumeration>::~test_watcher<_tip_NavPaneEnumeration>((__int64)&v57);
  wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___((__int64 *)&v55);
  return 0LL;
}
