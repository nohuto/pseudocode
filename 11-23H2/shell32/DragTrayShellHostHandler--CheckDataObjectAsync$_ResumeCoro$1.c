/*
 * XREFs of DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18012F9A0
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_InitCoro$2 @ 0x18012F858 (DragTrayShellHostHandler--CheckDataObjectAsync$_InitCoro$2.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180056578 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180056670 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006B580 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     SHCreateShellItemArrayFromDataObject @ 0x18006CE90 (SHCreateShellItemArrayFromDataObject.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18007FF60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?release_ref@?$com_ptr@UIShellItem@@@winrt@@AEAAXXZ @ 0x1800DD658 (-release_ref@-$com_ptr@UIShellItem@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100300 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1801154E8 (-reset@-$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18011EB50 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18012D268 (--$-9GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NQEBGAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@experimental@std@@@experimental@std@@@Z @ 0x18012D77C (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@UMicrosoftGraphRecentI.c)
 *     ??$await_transform@Uawaitable@?1??resume_background@winrt@@YA@XZ@@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAA?A_P$$QEAUawaitable@?1??resume_background@2@YA@XZ@@Z @ 0x18012D894 (--$await_transform@Uawaitable@-1--resume_background@winrt@@YA@XZ@@-$promise_base@Upromise_type@-.c)
 *     ??$com_agile_query@PEAUIShellItemArray@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAUIShellItemArray@@W4AgileReferenceOptions@@@Z @ 0x18012E0C8 (--$com_agile_query@PEAUIShellItemArray@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_exception_.c)
 *     ??$query@UIShellItemArray@@@?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@1@XZ @ 0x18012E754 (--$query@UIShellItemArray@@@-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEBA-.c)
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ @ 0x18012EF0C (--1-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Windows@winr.c)
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ @ 0x18012EFB0 (--1-$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ.c)
 *     ??1?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ @ 0x18012EFF0 (--1-$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ.c)
 *     ??C?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEBAPEAU_tip_DragTrayShellHostHandlerTest@@XZ @ 0x18012F17C (--C-$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEBAPEAU_tip_DragTrayShellHostH.c)
 *     ??C?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@1@XZ @ 0x18012F198 (--C-$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA-AV-$test_data_control@U_tip_DragTra.c)
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ @ 0x18013309C (-await_ready@-$notify_awaiter@U-$IAsyncOperation@U-$IVectorView@UWebAccount@Credentials@Security.c)
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x180133358 (-await_suspend@final_suspend_awaiter@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOp.c)
 *     ?final_suspend@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ @ 0x180133DD0 (-final_suspend@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@.c)
 *     ?find_last_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x180133FB4 (-find_last_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?push_back@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@winrt@@@Z @ 0x180134574 (-push_back@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@.c)
 *     ?shared_from_this@?$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA?AV?$shared_ptr@VDragTrayShellHostHandler@@@2@XZ @ 0x180134D60 (-shared_from_this@-$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA-AV-$shared_ptr.c)
 *     ?watch_errors@?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_watcher@U_tip_DragTrayShellHostHandlerTest@@@2@XZ @ 0x180134EE0 (-watch_errors@-$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA-AV-$test_watcher@U_tip_D.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x180251CA0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??4?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x180272378 (--4-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18027F188 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x18027F1D8 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ @ 0x1802870A8 (-await_resume@-$notify_awaiter@Uawaitable@-1--resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@X.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1802D4FE8 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x180412E74 (-IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=2
void __fastcall DragTrayShellHostHandler::CheckDataObjectAsync__ResumeCoro_1(__int64 a1)
{
  _QWORD *v2; // rdi
  HRESULT v3; // eax
  _DWORD *v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // r12d
  struct IShellItem **v11; // r15
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64); // rbx
  int v13; // eax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  _DWORD *v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _WORD **v20; // r13
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  int v22; // eax
  __int64 v23; // rdx
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  const unsigned __int16 *v28; // rax
  __int64 v29; // r13
  __int64 v30; // rdx
  __int64 v31; // rdx
  _QWORD *v32; // rax
  __int64 v33; // rax
  int v34; // [rsp+20h] [rbp-F8h]
  __int64 last_of; // [rsp+48h] [rbp-D0h]
  struct IShellItem *v36; // [rsp+58h] [rbp-C0h]
  __int64 v37; // [rsp+70h] [rbp-A8h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_52;
    case 2:
      v2 = (_QWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 16) = 0LL;
      wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>::reset((__int64 *)(a1 + 16));
      v3 = SHCreateShellItemArrayFromDataObject(
             *(IDataObject **)(a1 + 505),
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             (void **)(a1 + 16));
      if ( v3 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x74,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
          (const char *)(unsigned int)v3,
          v34);
      v4 = (_DWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 24) = 0;
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 56LL))(*v2, a1 + 24);
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x76,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
          (const char *)(unsigned int)v5,
          v34);
      if ( !*v4 || *v4 > 0x10u )
      {
        *(_BYTE *)(a1 - 16) = 0;
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 16));
        goto LABEL_51;
      }
      if ( *v4 > 1u )
      {
        v6 = *(_QWORD *)(a1 + 497);
        if ( (*(_DWORD *)(v6 + 16) & 1) == 0 )
        {
          v7 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::operator->(v6 + 80, (_QWORD *)(a1 + 32));
          *(_BYTE *)(tip::test_data_control<_tip_DragTrayShellHostHandlerTest>::operator->(v7) + 8) = 1;
          tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)(a1 + 32));
          *(_BYTE *)(a1 - 16) = 0;
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 16));
          goto LABEL_51;
        }
      }
      std::enable_shared_from_this<DragTrayShellHostHandler>::shared_from_this(*(_QWORD *)(a1 + 497), a1 + 48);
      *(_QWORD *)(a1 + 64) = *v2;
      wil::com_agile_query<IShellItemArray *>((IAgileReference **)(a1 + 72), (IUnknown **)(a1 + 64));
      *(_BYTE *)(a1 + 80) = 0;
      v8 = ___await_transform_Uawaitable__1__resume_background_winrt__YA_XZ____promise_base_Upromise_type___coroutine_traits_U__IAsyncOperation__N_Foundation_Windows_winrt__PEAVDragTrayShellHostHandler__PEAUIDataObject___experimental_std__U__IAsyncOperation__N_Foundation_Windows_winrt__X_impl_winrt__QEAA_A_P__QEAUawaitable__1__resume_background_2_YA_XZ__Z(
             a1 - 112,
             (_QWORD *)(a1 + 88),
             a1 + 80);
      *(_QWORD *)(a1 + 480) = v8;
      if ( !(unsigned __int8)winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>>::await_ready(v8) )
      {
        *(_WORD *)(a1 + 8) = 4;
        ___await_suspend_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__UMicrosoftGraphRecentItemsManagerExtension_Internal_Windows_2__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__UMicrosoftGraphRecentItemsManagerExtension_Internal_Windows_2__experimental_std___experimental_std___Z(
          v9,
          (void *)a1);
        return;
      }
LABEL_17:
      _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ(*(_QWORD *)(a1 + 480));
      tip::tip_test<_tip_DragTrayShellHostHandlerTest>::watch_errors(*(_QWORD *)(a1 + 497) + 80LL, a1 + 96);
      wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::query<IShellItemArray>(
        (__int64 *)(a1 + 72),
        (_QWORD *)(a1 + 160));
      v10 = 0;
      break;
    case 4:
      goto LABEL_17;
    case 5:
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 72));
      if ( *(_QWORD *)(a1 + 56) )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 56));
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 16));
      goto LABEL_52;
    default:
      __debugbreak();
      return;
  }
  while ( v10 < *(_DWORD *)(a1 + 24) )
  {
    v11 = (struct IShellItem **)(a1 + 168);
    *(_QWORD *)(a1 + 168) = 0LL;
    v37 = *(_QWORD *)(a1 + 160);
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v37 + 64LL);
    winrt::com_ptr<IShellItem>::release_ref((__int64 *)(a1 + 168));
    v13 = v12(v37, v10, a1 + 168);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x91,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
        (const char *)(unsigned int)v13,
        v10);
    if ( IShellItem_ArePlaceholderFlagsSet(*v11, PS_CLOUDFILE_PLACEHOLDER) )
    {
      v14 = *(_QWORD *)(a1 + 497);
      if ( (*(_DWORD *)(v14 + 16) & 4) == 0 )
      {
        v15 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::operator->(v14 + 80, (_QWORD *)(a1 + 176));
        *(_BYTE *)(tip::test_data_control<_tip_DragTrayShellHostHandlerTest>::operator->(v15) + 9) = 1;
        tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)(a1 + 176));
        *(_BYTE *)(a1 - 16) = 0;
        winrt::com_ptr<IShellItem>::release_ref((__int64 *)(a1 + 168));
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 160));
        tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(a1 + 96);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 72));
        if ( *(_QWORD *)(a1 + 56) )
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 56));
        goto LABEL_50;
      }
    }
    v16 = (_DWORD *)(a1 + 192);
    *(_DWORD *)(a1 + 192) = 0;
    v17 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64))(*v11)->lpVtbl->GetAttributes)(
            *v11,
            1610612736LL,
            a1 + 192);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9D,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
        (const char *)(unsigned int)v17,
        v10);
    if ( (*v16 & 0x20000000) != 0 )
    {
      v18 = *(_QWORD *)(a1 + 497);
      if ( (*(_DWORD *)(v18 + 16) & 2) == 0 )
      {
        v19 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::operator->(v18 + 80, (_QWORD *)(a1 + 200));
        *(_BYTE *)(tip::test_data_control<_tip_DragTrayShellHostHandlerTest>::operator->(v19) + 10) = 1;
        tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)(a1 + 200));
        *(_BYTE *)(a1 - 16) = 0;
        winrt::com_ptr<IShellItem>::release_ref((__int64 *)(a1 + 168));
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 160));
        tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(a1 + 96);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 72));
        if ( *(_QWORD *)(a1 + 56) )
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 56));
        goto LABEL_50;
      }
    }
    else if ( (*v16 & 0x40000000) == 0 )
    {
      *(_BYTE *)(a1 - 16) = 0;
      winrt::com_ptr<IShellItem>::release_ref((__int64 *)(a1 + 168));
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 160));
      tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(a1 + 96);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 72));
      if ( *(_QWORD *)(a1 + 56) )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 56));
      goto LABEL_50;
    }
    v20 = (_WORD **)(a1 + 216);
    *(_QWORD *)(a1 + 216) = 0LL;
    *(_QWORD *)(a1 + 224) = 0LL;
    *(_QWORD *)(a1 + 232) = 0LL;
    v36 = *v11;
    GetDisplayName = (*v11)->lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 216);
    *(_QWORD *)(a1 + 224) = -1LL;
    *(_QWORD *)(a1 + 232) = -1LL;
    v22 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64))GetDisplayName)(v36, 2147844096LL, a1 + 216);
    if ( v22 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xAC,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
        (const char *)(unsigned int)v22,
        v10);
    std::wstring::wstring((_QWORD *)(a1 + 240), *v20);
    last_of = std::wstring::find_last_of(a1 + 240);
    std::wstring::wstring((_QWORD *)(a1 + 272));
    std::wstring::wstring((_QWORD *)(a1 + 304));
    if ( v23 != -1 )
    {
      v24 = std::wstring::substr(a1 + 240, (_QWORD *)(a1 + 336), 0LL);
      std::wstring::operator=(a1 + 272, v24);
      std::wstring::_Tidy_deallocate((_QWORD *)(a1 + 336));
      v25 = std::wstring::substr(a1 + 240, (_QWORD *)(a1 + 368), last_of + 1);
      std::wstring::operator=(a1 + 304, v25);
      std::wstring::_Tidy_deallocate((_QWORD *)(a1 + 368));
      if ( v10 )
      {
        v28 = winrt::hstring::c_str((winrt::hstring *)(*(_QWORD *)(a1 + 497) + 40LL));
        if ( std::operator!=<unsigned short>((__int64)v28, a1 + 272) )
        {
          *(_BYTE *)(a1 - 16) = 0;
          std::wstring::_Tidy_deallocate((_QWORD *)(a1 + 304));
          std::wstring::_Tidy_deallocate((_QWORD *)(a1 + 272));
          std::wstring::_Tidy_deallocate((_QWORD *)(a1 + 240));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 216);
          winrt::com_ptr<IShellItem>::release_ref((__int64 *)(a1 + 168));
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 160));
          tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(a1 + 96);
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 72));
          if ( *(_QWORD *)(a1 + 56) )
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 56));
          goto LABEL_50;
        }
      }
      else
      {
        std::wstring::operator std::basic_string_view<unsigned short>(a1 + 272, a1 + 408);
        v27 = winrt::hstring::hstring(a1 + 400, v26);
        winrt::handle_type<winrt::impl::hstring_traits>::operator=(*(_QWORD *)(a1 + 497) + 40LL, v27);
        winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a1 + 400));
      }
      v29 = *(_QWORD *)(a1 + 497);
      std::wstring::operator std::basic_string_view<unsigned short>(a1 + 304, a1 + 432);
      v31 = winrt::hstring::hstring(a1 + 424, v30);
      std::vector<winrt::hstring>::push_back(v29 + 48, v31);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a1 + 424));
      v20 = (_WORD **)(a1 + 216);
    }
    std::wstring::_Tidy_deallocate((_QWORD *)(a1 + 304));
    std::wstring::_Tidy_deallocate((_QWORD *)(a1 + 272));
    std::wstring::_Tidy_deallocate((_QWORD *)(a1 + 240));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    winrt::com_ptr<IShellItem>::release_ref((__int64 *)(a1 + 168));
    ++v10;
  }
  v32 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::operator->(*(_QWORD *)(a1 + 497) + 80LL, (_QWORD *)(a1 + 448));
  *(_BYTE *)(tip::test_data_control<_tip_DragTrayShellHostHandlerTest>::operator->(v32) + 12) = 1;
  tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)(a1 + 448));
  *(_BYTE *)(a1 - 16) = 1;
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 160));
  tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(a1 + 96);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 72));
  if ( *(_QWORD *)(a1 + 56) )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 56));
LABEL_50:
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 16));
LABEL_51:
  v33 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend(
          a1 - 112,
          a1 + 472);
  *(_QWORD *)(a1 + 464) = v33;
  *(_WORD *)(a1 + 8) = 0;
  if ( !(unsigned __int8)winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend_awaiter::await_suspend(v33) )
  {
LABEL_52:
    winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>((__int64 *)(a1 - 112));
    if ( *(_WORD *)(a1 + 10) )
      operator delete((void *)(a1 - 112));
  }
}
