/*
 * XREFs of ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$query_to@UIShellFolder@@@?$com_ptr_t@UIPersistFolder3@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIShellFolder@@@Z
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ??I?$com_ptr_t@UIContextMenu@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIContextMenu@@XZ
 *     ??I?$com_ptr_t@UIShellFolder@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIShellFolder@@XZ
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunIndexerHealthTipTest@LibraryQueryFolder@@CA?AUfire_and_forget@winrt@@U_GUID@@@Z
 *     ?SetWindow@ShellBindContextHelper@wil@@QEAAJPEAUHWND__@@@Z
 *     ?ShouldFireIndexerHealthTipTest@LibraryQueryFolder@@AEAA_NXZ
 *     __
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     Create_ContextMenuWithoutVerbs
 *     SHCreateShellFolderView
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall LibraryQueryFolder::CreateViewObject(
        LibraryQueryFolder *this,
        HWND a2,
        struct _GUID *a3,
        IShellView **a4)
{
  const struct _tlgProvider_t *v8; // rax
  LibraryQueryFolder *v9; // rcx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  int Instance; // eax
  __int64 v13; // rdx
  HRESULT v15; // eax
  struct IBindCtx *v16; // rdx
  int v17; // eax
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, _QWORD, const GUID *, GUID *, int *); // rbx
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  struct IBindCtx *v24; // rdx
  int v25; // eax
  __int64 v26; // rdi
  __int64 (__fastcall *v27)(__int64, _QWORD, const GUID *, GUID *, __int64 *); // rbx
  __int64 *v28; // rax
  int ContextMenuWithoutVerbs; // eax
  __int64 v30; // rdx
  __int64 *v31; // rax
  int v32; // eax
  __int64 v33; // rdx
  void *ppv; // [rsp+30h] [rbp-49h] BYREF
  int v35[2]; // [rsp+38h] [rbp-41h] BYREF
  SFV_CREATE pcsfv; // [rsp+40h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+60h] [rbp-19h] BYREF
  SFV_CREATE *p_pcsfv; // [rsp+80h] [rbp+7h]
  __int64 v39; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v8 = FileExplorerLogging::Provider((__int64)this);
  if ( *(_DWORD *)v8 > 5u )
  {
    *(struct _GUID *)&pcsfv.cbSize = *a3;
    p_pcsfv = &pcsfv;
    v39 = 16LL;
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)v8, (unsigned __int8 *)dword_18075307B, 0LL, 0LL, 3u, &v37);
  }
  *a4 = 0LL;
  if ( _(a3, &IID_IShellView) )
  {
    if ( LibraryQueryFolder::ShouldFireIndexerHealthTipTest(v9) )
    {
      *(_OWORD *)&pcsfv.cbSize = *(_OWORD *)((char *)this + 120);
      LibraryQueryFolder::RunIndexerHealthTipTest(&pcsfv);
    }
    ppv = 0LL;
    v10 = QISearch(
            (char *)this - 144,
            &`LibraryQueryFolder::QueryInterface'::`2'::qit,
            &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
            &ppv);
    v11 = v10;
    if ( v10 >= 0 )
    {
      *(_QWORD *)v35 = 0LL;
      Instance = CDBFolderViewCB_CreateInstance(
                   (__int64)ppv,
                   *((_QWORD *)this + 7),
                   (__int64)&GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
                   (__int64)v35);
      v11 = Instance;
      if ( Instance >= 0 )
      {
        pcsfv.cbSize = 32;
        pcsfv.pshf = (IShellFolder *)ppv;
        pcsfv.psvOuter = 0LL;
        pcsfv.psfvcb = *(IShellFolderViewCB **)v35;
        Instance = SHCreateShellFolderView(&pcsfv, a4);
        v11 = Instance;
        if ( Instance >= 0 )
        {
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v35);
          v11 = 0;
          goto LABEL_14;
        }
        v13 = 81LL;
      }
      else
      {
        v13 = 78LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)Instance);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v35);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        74LL,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v10);
    }
LABEL_14:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    return v11;
  }
  if ( _(a3, &GUID_bf2d36d6_72a6_4ee1_8553_3d90aa88800f) )
  {
    v15 = QISearch((char *)this - 144, &`LibraryQueryFolder::QueryInterface'::`2'::qit, a3, (void **)a4);
    v11 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        86LL,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v15);
      return v11;
    }
    return 0LL;
  }
  if ( _(a3, &IID_IDropTarget) )
  {
    if ( *((_QWORD *)this + 9) )
    {
      wil::ShellBindContextHelper::ShellBindContextHelper((LPBC *)&pcsfv, v16);
      v17 = wil::ShellBindContextHelper::SetWindow((wil::ShellBindContextHelper *)&pcsfv, a2);
      v11 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          94LL,
          (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v17);
        goto LABEL_39;
      }
      *(_QWORD *)v35 = 0LL;
      v18 = *((_QWORD *)this + 9);
      v19 = *(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)v18 + 24LL);
      wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((IUnknown *)v35);
      v20 = v19(v18, *(_QWORD *)&pcsfv.cbSize, &BHID_SFViewObject, &GUID_00000122_0000_0000_c000_000000000046, v35);
      v11 = v20;
      if ( v20 < 0 )
      {
        v21 = 97LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v20);
LABEL_26:
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)v35);
        goto LABEL_39;
      }
      if ( wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool((_QWORD *)this + 12) )
      {
        ppv = 0LL;
        v22 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))v35)(
                *(_QWORD *)v35,
                &GUID_c300f602_9b17_4818_821c_1fdb85c12506,
                &ppv);
        v11 = v22;
        if ( v22 < 0 )
        {
          v23 = 101LL;
LABEL_30:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v23,
            (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
            (const char *)(unsigned int)v22);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
          goto LABEL_26;
        }
        v22 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *((_QWORD *)this + 12));
        v11 = v22;
        if ( v22 < 0 )
        {
          v23 = 102LL;
          goto LABEL_30;
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
      }
      if ( *(_QWORD *)v35 )
      {
        v20 = (***(__int64 (__fastcall ****)(_QWORD, struct _GUID *, IShellView **))v35)(*(_QWORD *)v35, a3, a4);
        v11 = v20;
        if ( v20 < 0 )
        {
          v21 = 105LL;
          goto LABEL_25;
        }
      }
      else
      {
        *a4 = 0LL;
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)v35);
      v11 = 0;
      goto LABEL_39;
    }
    return 2147942487LL;
  }
  if ( _(a3, &IID_IContextMenu) )
  {
    if ( *((_QWORD *)this + 9) )
    {
      wil::ShellBindContextHelper::ShellBindContextHelper((LPBC *)&pcsfv, v24);
      v25 = wil::ShellBindContextHelper::SetWindow((wil::ShellBindContextHelper *)&pcsfv, a2);
      v11 = v25;
      if ( v25 >= 0 )
      {
        ppv = 0LL;
        v26 = *((_QWORD *)this + 9);
        v27 = *(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v26 + 24LL);
        v28 = wil::com_ptr_t<IContextMenu,wil::err_returncode_policy>::operator&((__int64 *)&ppv);
        ContextMenuWithoutVerbs = v27(
                                    v26,
                                    *(_QWORD *)&pcsfv.cbSize,
                                    &BHID_SFViewObject,
                                    &GUID_000214e4_0000_0000_c000_000000000046,
                                    v28);
        v11 = ContextMenuWithoutVerbs;
        if ( ContextMenuWithoutVerbs >= 0 )
        {
          ContextMenuWithoutVerbs = Create_ContextMenuWithoutVerbs(
                                      (struct IUnknown *)ppv,
                                      L"properties",
                                      (__int64)a3,
                                      a4);
          v11 = ContextMenuWithoutVerbs;
          if ( ContextMenuWithoutVerbs >= 0 )
          {
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
            v11 = 0;
            goto LABEL_39;
          }
          v30 = 118LL;
        }
        else
        {
          v30 = 116LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v30,
          (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)ContextMenuWithoutVerbs);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          114LL,
          (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v25);
      }
LABEL_39:
      Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>((__int64 *)&pcsfv);
      return v11;
    }
    return 2147942487LL;
  }
  if ( !_(a3, &IID_ITransferSource) && !_(a3, &IID_ITransferHelper) )
  {
    return 2147942487LL;
  }
  ppv = 0LL;
  v31 = wil::com_ptr_t<IShellFolder,wil::err_returncode_policy>::operator&((__int64 *)&ppv);
  v32 = wil::com_ptr_t<IPersistFolder3,wil::err_returncode_policy>::query_to<IShellFolder>(
          (_QWORD *)this + 6,
          (__int64)v31);
  v11 = v32;
  if ( v32 < 0 )
  {
    v33 = 125LL;
LABEL_57:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v32);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    return v11;
  }
  v32 = (*(__int64 (__fastcall **)(void *, HWND, struct _GUID *, IShellView **))(*(_QWORD *)ppv + 64LL))(
          ppv,
          a2,
          a3,
          a4);
  v11 = v32;
  if ( v32 < 0 )
  {
    v33 = 126LL;
    goto LABEL_57;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return 0LL;
}
