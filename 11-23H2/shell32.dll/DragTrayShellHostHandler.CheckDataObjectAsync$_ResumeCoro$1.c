/*
 * XREFs of DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_InitCoro$2
 * Callees:
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@Uawaitable@?1??resume_background@winrt@@YA@XZ@@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAA?A_P$$QEAUawaitable@?1??resume_background@2@YA@XZ@@Z
 *     ??$com_agile_query@PEAUIShellItemArray@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAUIShellItemArray@@W4AgileReferenceOptions@@@Z
 *     ??$query@UIShellItemArray@@@?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@1@XZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ??C?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEBAPEAU_tip_DragTrayShellHostHandlerTest@@XZ
 *     ??C?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@1@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?final_suspend@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 *     ?find_last_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z
 *     ?push_back@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@winrt@@@Z
 *     ?release_ref@?$com_ptr@UIShellItem@@@winrt@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?shared_from_this@?$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA?AV?$shared_ptr@VDragTrayShellHostHandler@@@2@XZ
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?watch_errors@?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_watcher@U_tip_DragTrayShellHostHandlerTest@@@2@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateShellItemArrayFromDataObject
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
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  unsigned __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  struct winrt::impl::hstring_header **v31; // rax
  char *v32; // rax
  __int64 v33; // r13
  __int64 v34; // rdx
  struct winrt::impl::hstring_header **v35; // rdx
  _QWORD *v36; // rax
  __int64 *v37; // rax
  int v38; // [rsp+20h] [rbp-F8h]
  __int64 last_of; // [rsp+48h] [rbp-D0h]
  struct IShellItem *v40; // [rsp+58h] [rbp-C0h]
  __int64 v41; // [rsp+70h] [rbp-A8h]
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
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          116LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
          (const char *)(unsigned int)v3,
          v38);
      }
      v4 = (_DWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 24) = 0;
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 56LL))(*v2, a1 + 24);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          118LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
          (const char *)(unsigned int)v5,
          v38);
      }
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
          v7 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::operator->((_QWORD *)(v6 + 80), (_QWORD *)(a1 + 32));
          *(_BYTE *)(tip::test_data_control<_tip_DragTrayShellHostHandlerTest>::operator->(v7) + 8) = 1;
          tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)(a1 + 32));
          *(_BYTE *)(a1 - 16) = 0;
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 16));
          goto LABEL_51;
        }
      }
      std::enable_shared_from_this<DragTrayShellHostHandler>::shared_from_this(
        *(_QWORD *)(a1 + 497),
        (_QWORD *)(a1 + 48));
      *(_QWORD *)(a1 + 64) = *v2;
      wil::com_agile_query<IShellItemArray *>((IAgileReference **)(a1 + 72), (IUnknown **)(a1 + 64));
      *(_BYTE *)(a1 + 80) = 0;
      v8 = ___await_transform_Uawaitable__1__resume_background_winrt__YA_XZ____promise_base_Upromise_type___coroutine_traits_U__IAsyncOperation__N_Foundation_Windows_winrt__PEAVDragTrayShellHostHandler__PEAUIDataObject___experimental_std__U__IAsyncOperation__N_Foundation_Windows_winrt__X_impl_winrt__QEAA_A_P__QEAUawaitable__1__resume_background_2_YA_XZ__Z(
             a1 - 112,
             (_QWORD *)(a1 + 88),
             a1 + 80);
      *(_QWORD *)(a1 + 480) = v8;
      if ( !winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>>::await_ready((__int64)v8) )
      {
        *(_WORD *)(a1 + 8) = 4;
        ___await_suspend_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__UMicrosoftGraphRecentItemsManagerExtension_Internal_Windows_2__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__UMicrosoftGraphRecentItemsManagerExtension_Internal_Windows_2__experimental_std___experimental_std___Z(
          v9,
          (void *)a1);
        return;
      }
LABEL_17:
      _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ(*(_QWORD *)(a1 + 480));
      tip::tip_test<_tip_DragTrayShellHostHandlerTest>::watch_errors((_QWORD *)(*(_QWORD *)(a1 + 497) + 80LL), a1 + 96);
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
      {
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 56));
      }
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
    v41 = *(_QWORD *)(a1 + 160);
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v41 + 64LL);
    winrt::com_ptr<IShellItem>::release_ref((__int64 *)(a1 + 168));
    v13 = v12(v41, v10, a1 + 168);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        145LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
        (const char *)(unsigned int)v13,
        v10);
    }
    if ( IShellItem_ArePlaceholderFlagsSet(*v11, PS_CLOUDFILE_PLACEHOLDER) )
    {
      v14 = *(_QWORD *)(a1 + 497);
      if ( (*(_DWORD *)(v14 + 16) & 4) == 0 )
      {
        v15 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::operator->((_QWORD *)(v14 + 80), (_QWORD *)(a1 + 176));
        *(_BYTE *)(tip::test_data_control<_tip_DragTrayShellHostHandlerTest>::operator->(v15) + 9) = 1;
        tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)(a1 + 176));
        *(_BYTE *)(a1 - 16) = 0;
        winrt::com_ptr<IShellItem>::release_ref((__int64 *)(a1 + 168));
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 160));
        tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(a1 + 96);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 72));
        if ( *(_QWORD *)(a1 + 56) )
        {
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 56));
        }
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
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        157LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
        (const char *)(unsigned int)v17,
        v10);
    }
    if ( (*v16 & 0x20000000) != 0 )
    {
      v18 = *(_QWORD *)(a1 + 497);
      if ( (*(_DWORD *)(v18 + 16) & 2) == 0 )
      {
        v19 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::operator->((_QWORD *)(v18 + 80), (_QWORD *)(a1 + 200));
        *(_BYTE *)(tip::test_data_control<_tip_DragTrayShellHostHandlerTest>::operator->(v19) + 10) = 1;
        tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)(a1 + 200));
        *(_BYTE *)(a1 - 16) = 0;
        winrt::com_ptr<IShellItem>::release_ref((__int64 *)(a1 + 168));
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 160));
        tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(a1 + 96);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 72));
        if ( *(_QWORD *)(a1 + 56) )
        {
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 56));
        }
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
      {
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 56));
      }
      goto LABEL_50;
    }
    v20 = (_WORD **)(a1 + 216);
    *(_QWORD *)(a1 + 216) = 0LL;
    *(_QWORD *)(a1 + 224) = 0LL;
    *(_QWORD *)(a1 + 232) = 0LL;
    v40 = *v11;
    GetDisplayName = (*v11)->lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 216);
    *(_QWORD *)(a1 + 224) = -1LL;
    *(_QWORD *)(a1 + 232) = -1LL;
    v22 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64))GetDisplayName)(v40, 2147844096LL, a1 + 216);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        172LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
        (const char *)(unsigned int)v22,
        v10);
    }
    std::wstring::wstring((_QWORD *)(a1 + 240), *v20);
    last_of = std::wstring::find_last_of((__int64 **)(a1 + 240), v23, v24, v25);
    std::wstring::wstring((_QWORD *)(a1 + 272), last_of);
    std::wstring::wstring((_QWORD *)(a1 + 304), v26);
    if ( v27 != -1LL )
    {
      v28 = std::wstring::substr((_QWORD *)(a1 + 240), a1 + 336, 0LL, v27);
      std::wstring::operator=((_OWORD *)(a1 + 272), v28);
      std::wstring::_Tidy_deallocate(a1 + 336);
      v29 = std::wstring::substr((_QWORD *)(a1 + 240), a1 + 368, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::operator=((_OWORD *)(a1 + 304), v29);
      std::wstring::_Tidy_deallocate(a1 + 368);
      if ( v10 )
      {
        v32 = (char *)winrt::hstring::c_str((winrt::hstring *)(*(_QWORD *)(a1 + 497) + 40LL));
        if ( std::operator!=<unsigned short>(v32, (char *)(a1 + 272)) )
        {
          *(_BYTE *)(a1 - 16) = 0;
          std::wstring::_Tidy_deallocate(a1 + 304);
          std::wstring::_Tidy_deallocate(a1 + 272);
          std::wstring::_Tidy_deallocate(a1 + 240);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 216);
          winrt::com_ptr<IShellItem>::release_ref((__int64 *)(a1 + 168));
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 160));
          tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(a1 + 96);
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 72));
          if ( *(_QWORD *)(a1 + 56) )
          {
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 56));
          }
          goto LABEL_50;
        }
      }
      else
      {
        std::wstring::operator std::basic_string_view<unsigned short>((_QWORD *)(a1 + 272), (_QWORD *)(a1 + 408));
        v31 = winrt::hstring::hstring((struct winrt::impl::hstring_header **)(a1 + 400), v30);
        winrt::handle_type<winrt::impl::hstring_traits>::operator=(
          (volatile signed __int32 **)(*(_QWORD *)(a1 + 497) + 40LL),
          (volatile signed __int32 **)v31);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 400));
      }
      v33 = *(_QWORD *)(a1 + 497);
      std::wstring::operator std::basic_string_view<unsigned short>((_QWORD *)(a1 + 304), (_QWORD *)(a1 + 432));
      v35 = winrt::hstring::hstring((struct winrt::impl::hstring_header **)(a1 + 424), v34);
      std::vector<winrt::hstring>::push_back((volatile signed __int32 ***)(v33 + 48), (volatile signed __int32 **)v35);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 424));
      v20 = (_WORD **)(a1 + 216);
    }
    std::wstring::_Tidy_deallocate(a1 + 304);
    std::wstring::_Tidy_deallocate(a1 + 272);
    std::wstring::_Tidy_deallocate(a1 + 240);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    winrt::com_ptr<IShellItem>::release_ref((__int64 *)(a1 + 168));
    ++v10;
  }
  v36 = tip::tip_test<_tip_DragTrayShellHostHandlerTest>::operator->(
          (_QWORD *)(*(_QWORD *)(a1 + 497) + 80LL),
          (_QWORD *)(a1 + 448));
  *(_BYTE *)(tip::test_data_control<_tip_DragTrayShellHostHandlerTest>::operator->(v36) + 12) = 1;
  tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)(a1 + 448));
  *(_BYTE *)(a1 - 16) = 1;
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 160));
  tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(a1 + 96);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 72));
  if ( *(_QWORD *)(a1 + 56) )
  {
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 56));
  }
LABEL_50:
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a1 + 16));
LABEL_51:
  v37 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend(
          a1 - 112,
          (_QWORD *)(a1 + 472));
  *(_QWORD *)(a1 + 464) = v37;
  *(_WORD *)(a1 + 8) = 0;
  if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::final_suspend_awaiter::await_suspend(v37) )
  {
LABEL_52:
    winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,DragTrayShellHostHandler *,IDataObject *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>(a1 - 112);
    if ( *(_WORD *)(a1 + 10) )
    {
      operator delete((void *)(a1 - 112));
    }
  }
}
