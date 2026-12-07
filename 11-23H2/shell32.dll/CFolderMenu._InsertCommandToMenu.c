/*
 * XREFs of ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z
 * Callers:
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??I?$com_ptr_t@UIRegDataDrivenCommand@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIRegDataDrivenCommand@@XZ
 *     ??I?$com_ptr_t@UIRunnableTask@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIRunnableTask@@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z
 *     ?_EnsureTaskScheduler@CFolderMenu@@AEAAJXZ
 *     ?CreateVerbStateTask@@YAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUIExplorerCommand@@PEAUHKEY__@@PEBGIAEBU_GUID@@PEAPEAX@Z
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?s_FreeMenuItemData@CFolderMenu@@CAHPEAUFOLDERMENUITEMDATA@@PEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_DeletePtr
 *     DPA_InsertPtr
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFolderMenu::_InsertCommandToMenu(
        __int64 a1,
        IUnknown *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        int a5,
        unsigned int a6,
        UINT a7,
        _DWORD *a8,
        int *a9,
        int a10,
        UINT *a11)
{
  int VerbStateTask; // r15d
  int v15; // edx
  UINT fState; // edi
  IUnknown *v17; // rsi
  int v18; // eax
  char v19; // cl
  UINT v20; // edi
  UINT MenuItemCount; // edi
  BOOL v22; // edi
  struct IExplorerCommand *v23; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 *v25; // rax
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, HKEY *, void **); // rsi
  void **v28; // rdi
  HKEY *v29; // rax
  __int64 *v30; // rax
  struct _GUID *v32; // [rsp+38h] [rbp-B9h]
  UINT uPosition; // [rsp+50h] [rbp-A1h] BYREF
  IUnknown *v34; // [rsp+58h] [rbp-99h]
  struct IShellItemArray *v35; // [rsp+60h] [rbp-91h]
  UINT *v36; // [rsp+68h] [rbp-89h]
  MENUITEMINFOW mi; // [rsp+70h] [rbp-81h] BYREF
  IUnknown *punk; // [rsp+C0h] [rbp-31h] BYREF
  HMENU hMenu; // [rsp+C8h] [rbp-29h] BYREF
  __int64 v40; // [rsp+D0h] [rbp-21h] BYREF
  __int64 v41; // [rsp+D8h] [rbp-19h] BYREF
  int v42; // [rsp+E0h] [rbp-11h] BYREF

  hMenu = a4;
  v35 = a3;
  v34 = a2;
  v36 = a11;
  IUnknown_SetSite(a2, *(IUnknown **)(a1 + 8));
  IUnknown_SetSelection(a2, a3);
  VerbStateTask = CFolderMenu::_AllocFolderMenuItemData((HBITMAP *)a1, (__int64)a2, (__int64)a3, a10, &punk);
  if ( VerbStateTask >= 0 )
  {
    mi.cbSize = 80;
    memset_0(&mi.fMask, 0, 0x4CuLL);
    mi.fMask = 355;
    mi.fType = 0;
    v15 = *a9;
    fState = 3;
    mi.fState = (*a9 & 8) != 0 ? 3 : 0;
    mi.wID = a7;
    v17 = punk;
    mi.dwItemData = (ULONG_PTR)punk;
    mi.dwTypeData = (LPWSTR)punk[5].lpVtbl;
    if ( punk[3].lpVtbl )
    {
      mi.hbmpItem = (HBITMAP)punk[3].lpVtbl;
      mi.fMask = 483;
      v15 |= 4u;
      *a9 = v15;
    }
    if ( ((__int64)v17[9].lpVtbl & 8) != 0 )
    {
      if ( *a8 )
      {
        *a9 = v15 | 1;
      }
      goto LABEL_52;
    }
    v18 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, int *))a2->lpVtbl[2].AddRef)(
            a2,
            v35,
            0LL,
            &v42);
    LODWORD(v41) = v18;
    v19 = v42;
    if ( (v42 & 2) != 0 && v18 != -2147483638 )
    {
LABEL_52:
      CFolderMenu::s_FreeMenuItemData(v17, 0LL);
      goto LABEL_53;
    }
    if ( (v42 & 1) != 0 || v18 == -2147483638 )
    {
      mi.fState = 3;
    }
    else
    {
      fState = mi.fState;
    }
    if ( (v42 & 4) != 0 )
    {
      fState |= v42 & 8;
      mi.fState = fState;
      *a9 |= 4u;
    }
    if ( (v19 & 0x10) != 0 )
    {
      mi.fType |= 0x200u;
      mi.fState = fState | 8;
      *a9 |= 4u;
    }
    v20 = a7 + 1;
    a7 = v20;
    uPosition = v20;
    if ( (*a9 & 1) != 0 )
    {
      *a9 &= ~1u;
      AppendMenuW(hMenu, 0x800u, 0LL, 0LL);
      ++*a8;
    }
    if ( ((__int64)v17[9].lpVtbl & 1) != 0 )
    {
      VerbStateTask = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))v34->lpVtbl[3].AddRef)(v34, &punk);
      if ( VerbStateTask >= 0 )
      {
        IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
        mi.fMask |= 4u;
        mi.hSubMenu = CreateMenu();
        VerbStateTask = CFolderMenu::_ComposeMenuFromEnumCommand(
                          (IUnknown **)a1,
                          (struct IEnumExplorerCommand *)punk,
                          v35,
                          mi.hSubMenu,
                          0,
                          a6,
                          v20,
                          &uPosition);
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        a7 = uPosition;
      }
    }
    LODWORD(v40) = IsRightSideCommand((struct _GUID *)&v17[7]);
    if ( (_DWORD)v40 )
    {
      MenuItemCount = GetMenuItemCount(hMenu);
    }
    else
    {
      MenuItemCount = *a8 + a5;
    }
    uPosition = MenuItemCount;
    LODWORD(punk) = DPA_InsertPtr(*(HDPA *)(a1 + 152), 0x7FFFFFFF, v17);
    if ( (_DWORD)punk != -1 )
    {
      if ( InsertMenuItemW(hMenu, MenuItemCount, 1, &mi) )
      {
        v22 = (*(_BYTE *)a9 & 2) == 0 && (_DWORD)v40;
        if ( uPosition && (v22 || ((__int64)v17[9].lpVtbl & 0x20) != 0) )
        {
          InsertMenuW(hMenu, uPosition, 0xC00u, 0LL, 0LL);
          ++*a8;
          if ( v22 )
          {
            *a9 |= 2u;
          }
        }
        if ( ((__int64)v17[9].lpVtbl & 0x40) != 0 )
        {
          *a9 |= 1u;
        }
        if ( (_DWORD)v41 != -2147483638 )
        {
          goto LABEL_48;
        }
        Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&punk);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&hMenu);
        v40 = 0LL;
        v23 = (struct IExplorerCommand *)v34;
        QueryInterface = v34->lpVtbl->QueryInterface;
        v25 = wil::com_ptr_t<IRegDataDrivenCommand,wil::err_returncode_policy>::operator&(&v40);
        if ( ((int (__fastcall *)(struct IExplorerCommand *, GUID *, __int64 *))QueryInterface)(
               v23,
               &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
               v25) < 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
            (HKEY *)&punk,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&hMenu,
            0LL);
        }
        else
        {
          v26 = v40;
          v27 = *(__int64 (__fastcall **)(__int64, HKEY *, void **))(*(_QWORD *)v40 + 32LL);
          v28 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&hMenu);
          v29 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((HKEY *)&punk);
          VerbStateTask = v27(v26, v29, v28);
          if ( VerbStateTask < 0 )
          {
LABEL_47:
            ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v40);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&hMenu);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((HKEY *)&punk);
LABEL_48:
            ++*a8;
            goto LABEL_53;
          }
          v23 = (struct IExplorerCommand *)v34;
        }
        VerbStateTask = CFolderMenu::_EnsureTaskScheduler((CFolderMenu *)a1);
        if ( VerbStateTask >= 0 )
        {
          v41 = 0LL;
          v30 = wil::com_ptr_t<IRunnableTask,wil::err_returncode_policy>::operator&(&v41);
          VerbStateTask = CreateVerbStateTask(
                            *(struct IUnknown **)(a1 + 8),
                            (struct IVerbStateTaskCallBack *)((a1 + 40) & -(__int64)(a1 != 0)),
                            v35,
                            v23,
                            (HKEY)punk,
                            (const unsigned __int16 *)hMenu,
                            mi.wID,
                            v32,
                            (void **)v30);
          if ( VerbStateTask >= 0 )
          {
            VerbStateTask = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64, int))(**(_QWORD **)(a1 + 136)
                                                                                             + 24LL))(
                              *(_QWORD *)(a1 + 136),
                              v41,
                              &CLSID_EnumExplorerCommandOnMenu,
                              a1,
                              0x10000000);
          }
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v41);
        }
        goto LABEL_47;
      }
      DPA_DeletePtr(*(HDPA *)(a1 + 152), (int)punk);
    }
    if ( mi.hSubMenu )
    {
      DestroyMenu(mi.hSubMenu);
    }
    goto LABEL_52;
  }
LABEL_53:
  IUnknown_SetSite(v34, 0LL);
  *v36 = a7;
  return (unsigned int)VerbStateTask;
}
