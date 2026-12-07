/*
 * XREFs of ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@VCFSDropTargetHelper@@AEBQEAUHWND__@@AEAIAEAHAEAHAEAHAEAHAEAUtagPOINT@@AEAKKAEAKAEAH@wil@@YA?AV?$unique_ptr@VCFSDropTargetHelper@@U?$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@AEBQEAUHWND__@@AEAIAEAH222AEAUtagPOINT@@AEAK$$QEAK42@Z
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_ApplyFilterTip@@@tip@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHMENU__@@P6AHPEAU1@@Z$1?DestroyMenu@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCFSDropTargetHelper@@U?$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@QEAA@XZ
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetStateFromSite@CFSDropTarget@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAUIDataObject@@PEAK@Z
 *     ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_FileSystemDropTargetTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@@std@@XZ
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DataObj_CanGoAsyncAndStartOpIfSo
 *     DataObj_GoAsyncForCompat
 *     SHGetIDListFromObject
 *     TransferFileContents
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CFSDropTarget::Drop(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int EnterpriseId; // esi
  CFSDropTarget *v9; // r15
  _QWORD *v10; // rbx
  HMENU hMenu; // rbx
  unsigned int v12; // eax
  struct IDataObject *v13; // rdi
  __int16 v14; // r13
  GUID *v15; // rax
  GUID *v16; // rbx
  unsigned int v17; // r13d
  int Package; // eax
  unsigned __int16 *v19; // rcx
  int v20; // eax
  struct _ITEMIDLIST_RELATIVE **v21; // rbx
  __int64 v22; // r8
  void *v23; // rcx
  int v24; // edx
  __int64 v25; // rcx
  int v26; // eax
  wil::details::in1diag3 *v27; // rcx
  __int64 v28; // rdx
  CFSDropTarget *v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rax
  unsigned int v34; // [rsp+28h] [rbp-D8h]
  unsigned int v35; // [rsp+60h] [rbp-A0h] BYREF
  struct IDataObject *v36; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v37; // [rsp+70h] [rbp-90h]
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *p_pv; // [rsp+88h] [rbp-78h] BYREF
  LPITEMIDLIST ppidl; // [rsp+90h] [rbp-70h] BYREF
  __int64 v42; // [rsp+98h] [rbp-68h]
  struct _ITEMIDLIST_RELATIVE **v43; // [rsp+A0h] [rbp-60h] BYREF
  HMENU v44; // [rsp+A8h] [rbp-58h] BYREF
  void **v45; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v46[40]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v47; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v48[264]; // [rsp+F0h] [rbp-10h] BYREF
  CFSDropTarget *retaddr; // [rsp+348h] [rbp+248h]

  LODWORD(v39) = a3;
  EnterpriseId = 0;
  v9 = (CFSDropTarget *)((char *)this - 16);
  CFSDropTarget::_GetStateFromSite((CFSDropTarget *)((char *)this - 16));
  v10 = tip::tip_test<_tip_FileSystemDropTargetTest>::ensure_data((_QWORD *)this + 20);
  v45 = &tip::test_watcher<_tip_DisableSpotlightCollectionTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v46,
    (struct wil::details::IFailureCallback *)&v45,
    0LL,
    *v10 != 0LL);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v47, v10);
  hMenu = SHLoadPopupMenu(g_hinst, 0xC4u);
  v44 = hMenu;
  v12 = CFSDropTarget::_DetermineEffects(v9, a3, a5, hMenu);
  if ( !v12 )
  {
    goto LABEL_2;
  }
  EnterpriseId = CFSDropTarget::_DragDropMenu(v9, v12, a4, a5, hMenu, v34, &v35);
  if ( EnterpriseId != 1 )
  {
LABEL_62:
    SetExplorerCommandInvocationLocation(*((IUnknown **)this - 1), 0);
    if ( EnterpriseId >= 0 )
    {
      v30 = tip::tip_test<_tip_FileSystemDropTargetTest>::ensure_data((_QWORD *)this + 20);
      std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v36, v30);
      v31 = (__int64)v36;
      tip::details::test_common_data<0>::begin_update((__int64)&v36[1]);
      v32 = v31 + 186;
      if ( !v31 )
      {
        v32 = 10LL;
      }
      *(_BYTE *)v32 = 1;
      if ( v31 )
      {
        tip::details::test_common_data<0>::end_update(v31 + 8);
        std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v36);
      }
      if ( v37 )
      {
        std::_Ref_count_base::_Decref(v37);
      }
      goto LABEL_70;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      739LL,
      (__int64)"shell\\shell32\\fsdrptgt.cpp",
      (const char *)(unsigned int)EnterpriseId);
LABEL_2:
    *a5 = 0;
LABEL_70:
    SafeRelease<IDataObject>((__int64 *)this + 6);
    goto LABEL_71;
  }
  v13 = (struct IDataObject *)*((_QWORD *)this + 6);
  v36 = v13;
  if ( v13 )
  {
    ((void (__fastcall *)(struct IDataObject *))v13->lpVtbl->AddRef)(v13);
    DisplayNameOfFolder(*((IUnknown **)this + 3), 0x8000u, v48);
    v14 = word_180824628;
    v15 = (GUID *)GlobalAlloc(0x40u, 0x10uLL);
    v16 = v15;
    if ( v15 )
    {
      *v15 = CLSID_ShellFSFolder;
      if ( (int)DataObj_SetGlobalWithIndex(v13, v14, v15) < 0 )
      {
        GlobalFree(v16);
      }
    }
    v17 = v35;
    if ( v35 != 1 && v35 != 2 && v35 != 3 )
    {
      if ( v35 == 7 || v35 == 8 || v35 == 11 )
      {
        p_pv = 0LL;
        ppidl = 0LL;
        v42 = 0LL;
        v19 = (unsigned __int16 *)*((_QWORD *)this + 17);
        if ( v19 )
        {
          *((_QWORD *)this + 17) = 0LL;
          *((_QWORD *)this + 19) = 0LL;
          *((_QWORD *)this + 18) = 0LL;
          p_pv = v19;
          v42 = -1LL;
          ppidl = (LPITEMIDLIST)-1LL;
          EnterpriseId = 0;
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&p_pv);
          ppidl = (LPITEMIDLIST)-1LL;
          v42 = -1LL;
          EnterpriseId = DataObj_GetEnterpriseId(v13, &p_pv);
          v19 = p_pv;
        }
        if ( EnterpriseId >= 0 )
        {
          v20 = TransferFileContents(*((struct IUnknown **)this - 1), v48, v13, *a5, (char *)v19);
          EnterpriseId = v20;
          if ( v20 >= 0 )
          {
            CFSDropTarget::_PrepLogicalEffect(retaddr, v13, a5);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              662LL,
              (__int64)"shell\\shell32\\fsdrptgt.cpp",
              (const char *)(unsigned int)v20);
            *a5 = 0;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            659LL,
            (__int64)"shell\\shell32\\fsdrptgt.cpp",
            (const char *)(unsigned int)EnterpriseId);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&p_pv);
      }
      else if ( v35 - 14 <= 1 )
      {
        Package = CFSDropTarget::_CreatePackage((IUnknown **)this - 2, v13);
        EnterpriseId = Package;
        if ( Package < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            676LL,
            (__int64)"shell\\shell32\\fsdrptgt.cpp",
            (const char *)(unsigned int)Package);
        }
      }
      goto LABEL_61;
    }
    LODWORD(pv) = CFSDropTarget::_EffectFromFolder((CFSDropTarget *)((char *)this - 16));
    wil::make_unique_nothrow<CFSDropTargetHelper,HWND__ * const &,unsigned int &,int &,int &,int &,int &,tagPOINT &,unsigned long &,unsigned long,unsigned long &,int &>(
      &v43,
      (__int64 *)this + 4,
      (int *)&v35,
      (int *)this + 21,
      (int *)this + 29,
      (int *)this + 20,
      (int *)this + 22,
      (CFSDropTarget *)((char *)this + 92),
      (int *)this + 10,
      (int *)&pv,
      (int *)a5,
      (int *)this + 28);
    v21 = v43;
    if ( !v43 )
    {
      EnterpriseId = wil::details::in1diag3::Log_Hr(
                       retaddr,
                       730LL,
                       (__int64)"shell\\shell32\\fsdrptgt.cpp",
                       (const char *)0x8007000ELL);
LABEL_60:
      CFSDropTarget::_PrepLogicalEffect(v29, v13, a5);
      wistd::unique_ptr<CFSDropTargetHelper,wistd::default_delete<CFSDropTargetHelper>>::~unique_ptr<CFSDropTargetHelper,wistd::default_delete<CFSDropTargetHelper>>((CFSDropTargetHelper **)&v43);
LABEL_61:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v36);
      goto LABEL_62;
    }
    pv = 0LL;
    p_pv = (unsigned __int16 *)&pv;
    ppidl = 0LL;
    LOBYTE(v42) = 1;
    EnterpriseId = SHGetIDListFromObject(*((IUnknown **)this + 3), &ppidl);
    if ( (_BYTE)v42 )
    {
      v23 = *(void **)p_pv;
      *(_QWORD *)p_pv = ppidl;
      if ( v23 )
      {
        CoTaskMemFree(v23);
      }
    }
    if ( EnterpriseId < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        688LL,
        (__int64)"shell\\shell32\\fsdrptgt.cpp",
        (const char *)(unsigned int)EnterpriseId);
      goto LABEL_56;
    }
    if ( !(_DWORD)v39 && ((*((_BYTE *)this + 40) & 3) != 0 || (*((_BYTE *)this + 44) & 3) != 0) )
    {
      switch ( v17 )
      {
        case 1u:
          v24 = 40977;
          break;
        case 2u:
          v24 = 40978;
          break;
        case 3u:
          v24 = 12321;
          break;
        default:
          goto LABEL_44;
      }
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((IUnknown **)this - 1), v24, v22, *((_QWORD *)this + 6));
    }
LABEL_44:
    v39 = 0LL;
    if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(v13) || DataObj_GoAsyncForCompat((__int64 *)v13) )
    {
      goto LABEL_51;
    }
    v25 = v39;
    v39 = 0LL;
    if ( v25 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    if ( ((__int64 (__fastcall *)(struct IDataObject *, GUID *, __int64 *))v13->lpVtbl->QueryInterface)(
           v13,
           &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
           &v39) >= 0 )
    {
LABEL_51:
      v26 = CFSDropTargetHelper::AsyncDrop(
              v21,
              (const struct _ITEMIDLIST_ABSOLUTE *)pv,
              (struct IUnknown *)v13,
              *((struct IUnknown **)this + 13),
              *((struct IShellFolder2 **)this + 3));
      EnterpriseId = v26;
      v27 = retaddr;
      if ( v26 >= 0 )
      {
        v43 = 0LL;
        goto LABEL_55;
      }
      v28 = 716LL;
    }
    else
    {
      v26 = CFSDropTargetHelper::SyncDrop(
              (IUnknown **)v21,
              (const struct _ITEMIDLIST_ABSOLUTE *)pv,
              (IUnknown *)v13,
              *((IUnknown **)this + 13),
              *((IUnknown **)this + 3),
              *((IUnknown **)this - 1));
      EnterpriseId = v26;
      v27 = retaddr;
      if ( v26 >= 0 )
      {
LABEL_55:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v39);
LABEL_56:
        v29 = (CFSDropTarget *)pv;
        pv = 0LL;
        if ( v29 )
        {
          CoTaskMemFree(v29);
        }
        goto LABEL_60;
      }
      v28 = 724LL;
    }
    wil::details::in1diag3::_Log_Hr(v27, v28, (__int64)"shell\\shell32\\fsdrptgt.cpp", (const char *)(unsigned int)v26);
    goto LABEL_55;
  }
  EnterpriseId = -2147418113;
  wil::details::in1diag3::Return_Hr(retaddr, 630LL, (__int64)"shell\\shell32\\fsdrptgt.cpp", (const char *)0x8000FFFFLL);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v36);
LABEL_71:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>>(&v44);
  tip::test_watcher<_tip_ApplyFilterTip>::~test_watcher<_tip_ApplyFilterTip>((__int64)&v45);
  return (unsigned int)EnterpriseId;
}
