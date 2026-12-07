/*
 * XREFs of ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@YAXPEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAV12@AEAV?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@0@@Z
 *     ??$_Emplace_reallocate@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@?$vector@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@QEAAPEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAV23@$$QEAV23@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??1?$out_param_t@V?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_IsRestart@@YA_NXZ
 *     ?_Reallocate_exactly@?$vector@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@AEAAX_K@Z
 *     ?_Xlength@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@CAXXZ
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?get@?$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAAPEAVFileExplorerTabsRestoreTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@FileExplorerTabsRestoreTelemetry@@SA_NE_K@Z
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?RestoredWindowsAndTabs_@FileExplorerTabsRestoreTelemetry@@QEBAXHH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start_and_watch_errors@?$tip_test@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@2@XZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     ILLoadFromStreamEx
 *     SHCreateShellItemArrayFromIDLists
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall CDesktopBrowser::CreateSavedWindowsRestoreTabs(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  const struct _tlgProvider_t *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // r12d
  int v8; // esi
  HKEY v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 *v12; // rcx
  DWORD v13; // eax
  int v14; // eax
  bool v15; // sf
  __int64 v16; // rbx
  __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // ebx
  IStream *v21; // rax
  IStream *v22; // rbx
  LPCITEMIDLIST *v23; // r12
  __int64 v24; // rax
  int v25; // ecx
  bool v26; // r14
  LPCITEMIDLIST *v27; // rcx
  const ITEMIDLIST *v28; // rax
  void **v29; // r14
  signed __int64 v30; // rcx
  HRESULT v31; // eax
  HRESULT v32; // ebx
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rbx
  __int64 v41; // rcx
  FileExplorerTabsRestoreTelemetry *v42; // rcx
  int v43; // [rsp+40h] [rbp-2A8h]
  int v44; // [rsp+44h] [rbp-2A4h]
  DWORD v45; // [rsp+48h] [rbp-2A0h]
  int v46; // [rsp+4Ch] [rbp-29Ch]
  IStream *v47; // [rsp+50h] [rbp-298h] BYREF
  const ITEMIDLIST **v48; // [rsp+58h] [rbp-290h] BYREF
  LPITEMIDLIST pidl; // [rsp+60h] [rbp-288h] BYREF
  char v50; // [rsp+68h] [rbp-280h]
  __int64 v51[2]; // [rsp+70h] [rbp-278h] BYREF
  __int64 v52[2]; // [rsp+80h] [rbp-268h] BYREF
  __int64 v53[2]; // [rsp+90h] [rbp-258h] BYREF
  __int64 v54[2]; // [rsp+A0h] [rbp-248h] BYREF
  UINT cidl; // [rsp+B0h] [rbp-238h] BYREF
  __int16 v56; // [rsp+B4h] [rbp-234h] BYREF
  int v57; // [rsp+B8h] [rbp-230h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp-228h] BYREF
  DWORD cchValueName; // [rsp+C8h] [rbp-220h] BYREF
  const ITEMIDLIST *v60; // [rsp+D0h] [rbp-218h] BYREF
  LPVOID ppv; // [rsp+D8h] [rbp-210h] BYREF
  __int64 v62[2]; // [rsp+E0h] [rbp-208h] BYREF
  std::_Ref_count_base *v63[2]; // [rsp+F0h] [rbp-1F8h] BYREF
  LPCITEMIDLIST *rgpidl[2]; // [rsp+100h] [rbp-1E8h] BYREF
  LPCITEMIDLIST *v65; // [rsp+110h] [rbp-1D8h]
  _BYTE v66[48]; // [rsp+120h] [rbp-1C8h] BYREF
  _QWORD v67[3]; // [rsp+150h] [rbp-198h] BYREF
  char v68; // [rsp+168h] [rbp-180h]
  _BYTE v69[16]; // [rsp+170h] [rbp-178h] BYREF
  WCHAR ValueName[80]; // [rsp+180h] [rbp-168h] BYREF
  WCHAR pszValue[80]; // [rsp+220h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  if ( FileExplorerTabsRestoreTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<FileExplorerTabsRestoreTelemetry>::get(
      v1,
      (void (__cdecl *)())_lambda_856feee317a2577ea08cce5fa5469f90_::_lambda_invoker_cdecl_);
    v3 = FileExplorerLogging::Provider(v2);
    if ( *(_DWORD *)v3 > 5u )
    {
      if ( tlgKeywordOn((__int64)v3, 0x200000000000LL) )
      {
        v62[0] = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
          v4,
          byte_18075EE5F,
          v5,
          v6,
          (__int64)v62);
      }
    }
  }
  v7 = 0;
  v43 = 0;
  v8 = 0;
  v44 = 0;
  *(_OWORD *)v63 = 0LL;
  tip::tip_test<_tip_CreateSavedWindowsRestoreTabsTipTest>::start_and_watch_errors((__int64 *)v63, (__int64)v66);
  if ( v63[1] )
  {
    std::_Ref_count_base::_Decref(v63[1]);
  }
  v63[0] = (std::_Ref_count_base *)v66;
  LOBYTE(v63[1]) = 1;
  LODWORD(v9) = SHGetShellKeyEx((LPCWSTR)1);
  hKey = v9;
  if ( !v9 )
  {
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v51, v67);
    v40 = v51[0];
    tip::details::test_common_data<0>::begin_update(v51[0] + 8);
    v11 = v40 + 188;
    if ( !v40 )
    {
      v11 = 12LL;
    }
    v12 = v51;
    goto LABEL_73;
  }
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"PersistBrowsers",
          0)
    && !_IsRestart() )
  {
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v62, v67);
    v10 = v62[0];
    tip::details::test_common_data<0>::begin_update(v62[0] + 8);
    v11 = v10 + 189;
    if ( !v10 )
    {
      v11 = 13LL;
    }
    v12 = v62;
LABEL_73:
    *(_BYTE *)v11 = 1;
    tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>(v12);
    goto LABEL_74;
  }
  v67[2] = &hKey;
  v68 = 1;
  v13 = 0;
  cchValueName = 80;
  while ( 1 )
  {
    v45 = v13 + 1;
    if ( RegEnumValueW(hKey, v13, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL) )
    {
      break;
    }
    if ( dword_18082BFE0 )
    {
      v14 = 1;
    }
    else
    {
      if ( GetSystemMetrics(67) || GetAsyncKeyState(17) < 0 || (v15 = GetAsyncKeyState(16) < 0, v14 = 0, v15) )
      {
        v14 = 1;
      }
      dword_18082BFE0 = v14;
    }
    if ( v14 )
    {
      break;
    }
    cchValueName = 80;
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v52, v67);
    v16 = v52[0];
    tip::details::test_common_data<0>::begin_update(v52[0] + 8);
    v17 = v16 + 184;
    if ( !v16 )
    {
      v17 = 8LL;
    }
    *(_BYTE *)v17 = 1;
    tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>(v52);
    v18 = StringCchPrintfW(pszValue, 80LL, L"%s", ValueName);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4043LL,
        (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v18);
      SHDeleteKeyW(hKey, 0LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
      LOBYTE(v63[1]) = 0;
      tip::details::test_common_data<0>::complete(v67[0] + 8LL);
      tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>((__int64)v66);
      return v19;
    }
    v21 = SHOpenRegStream2W(hKey, 0LL, pszValue, 0);
    v22 = v21;
    v47 = v21;
    if ( v21 )
    {
      ((void (__fastcall *)(IStream *))v21->lpVtbl->AddRef)(v21);
    }
    cidl = 0;
    *(_OWORD *)rgpidl = 0LL;
    v23 = 0LL;
    v65 = 0LL;
    v57 = 0;
    if ( v22
      && ((int (__fastcall *)(IStream *, __int16 *, __int64))v22->lpVtbl->Read)(v22, &v56, 2LL) >= 0
      && v56 == 1
      && ((int (__fastcall *)(IStream *, UINT *, __int64))v22->lpVtbl->Read)(v22, &cidl, 4LL) >= 0
      && ((int (__fastcall *)(IStream *, _BYTE *, __int64))v22->lpVtbl->Read)(v22, v69, 16LL) >= 0 )
    {
      v24 = cidl;
      if ( cidl )
      {
        if ( (unsigned __int64)(int)cidl > 0x1FFFFFFFFFFFFFFFLL )
        {
          std::vector<std::shared_ptr<WallpaperVisual>>::_Xlength();
        }
        std::vector<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::_Reallocate_exactly(
          (void ***)rgpidl,
          (int)cidl);
        v24 = cidl;
        v23 = v65;
      }
      v25 = 0;
      while ( 1 )
      {
        v46 = v25;
        if ( v25 >= (int)v24 )
        {
          break;
        }
        v60 = 0LL;
        v48 = &v60;
        pidl = 0LL;
        v50 = 1;
        v26 = ILLoadFromStreamEx(v22, &pidl) >= 0;
        wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((void ***)&v48);
        if ( v26 )
        {
          v27 = rgpidl[1];
          if ( rgpidl[1] == v23 )
          {
            std::vector<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::_Emplace_reallocate<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
              (void ***)rgpidl,
              (void **)rgpidl[1],
              (void **)&v60);
            v23 = v65;
          }
          else
          {
            v28 = v60;
            v60 = 0LL;
            *rgpidl[1] = v28;
            rgpidl[1] = v27 + 1;
          }
        }
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v60,
          0LL);
        v25 = v46 + 1;
        v24 = cidl;
      }
      v29 = (void **)rgpidl[0];
      v30 = rgpidl[1] - rgpidl[0];
      if ( v30
        && v57 < (int)v24
        && v24 == v30
        && ((int (__fastcall *)(IStream *, int *, __int64))v22->lpVtbl->Read)(v22, &v57, 4LL) >= 0 )
      {
        ++v43;
        v44 += cidl;
        ppv = 0LL;
        v31 = CoCreateInstance(&CLSID_ExplorerLauncher, 0LL, 1u, &GUID_bff9d750_faa3_41b5_8c40_274729644e22, &ppv);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            4083LL,
            (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
            (const char *)(unsigned int)v31);
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppv);
          if ( v29 )
          {
            std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
              v29,
              (void **)rgpidl[1]);
            std::_Deallocate<16,0>(v29, 8 * (((char *)v23 - (char *)v29) >> 3));
          }
LABEL_51:
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v47);
          SHDeleteKeyW(hKey, 0LL);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
          LOBYTE(v63[1]) = 0;
          tip::details::test_common_data<0>::complete(v67[0] + 8LL);
          tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>((__int64)v66);
          return (unsigned int)v32;
        }
        v62[0] = 0LL;
        v48 = (const ITEMIDLIST **)v62;
        pidl = 0LL;
        v50 = 1;
        v32 = SHCreateShellItemArrayFromIDLists(cidl, (LPCITEMIDLIST *)v29, (IShellItemArray **)&pidl);
        wil::details::out_param_t<wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>>((__int64 **)&v48);
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            4087LL,
            (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
            (const char *)(unsigned int)v32);
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(v62);
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppv);
          if ( v29 )
          {
            std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
              v29,
              (void **)rgpidl[1]);
            std::_Deallocate<16,0>(v29, 8 * (((char *)v23 - (char *)v29) >> 3));
          }
          goto LABEL_51;
        }
        (*(void (__fastcall **)(LPVOID, __int64, _BYTE *, __int64, int))(*(_QWORD *)ppv + 24LL))(
          ppv,
          v62[0],
          v69,
          10LL,
          v57);
        std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v53, v67);
        v33 = v53[0];
        tip::details::test_common_data<0>::begin_update(v53[0] + 8);
        v34 = v33 + 187;
        if ( !v33 )
        {
          v34 = 11LL;
        }
        *(_BYTE *)v34 = 1;
        tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>(v53);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(v62);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppv);
      }
      else
      {
        std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v54, v67);
        v35 = v54[0];
        tip::details::test_common_data<0>::begin_update(v54[0] + 8);
        v36 = v35 + 185;
        if ( !v35 )
        {
          v36 = 9LL;
        }
        *(_BYTE *)v36 = 1;
        tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>(v54);
      }
      if ( v29 )
      {
        std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
          v29,
          (void **)rgpidl[1]);
        std::_Deallocate<16,0>(v29, 8 * (((char *)v23 - (char *)v29) >> 3));
      }
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v47);
    }
    else
    {
      std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v51, v67);
      v37 = v51[0];
      tip::details::test_common_data<0>::begin_update(v51[0] + 8);
      v38 = v37 + 186;
      if ( !v37 )
      {
        v38 = 10LL;
      }
      *(_BYTE *)v38 = 1;
      tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>(v51);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v47);
    }
    v13 = v45;
  }
  SHDeleteKeyW(hKey, 0LL);
  v7 = v43;
  v8 = v44;
LABEL_74:
  if ( FileExplorerTabsRestoreTelemetry::IsEnabled(v39) )
  {
    wil::details::static_lazy<FileExplorerTabsRestoreTelemetry>::get(
      v41,
      (void (__cdecl *)())_lambda_856feee317a2577ea08cce5fa5469f90_::_lambda_invoker_cdecl_);
    FileExplorerTabsRestoreTelemetry::RestoredWindowsAndTabs_(v42, v7, v8);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
  tip::details::test_common_data<0>::complete(v67[0] + 8LL);
  tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>((__int64)v66);
  return 0LL;
}
