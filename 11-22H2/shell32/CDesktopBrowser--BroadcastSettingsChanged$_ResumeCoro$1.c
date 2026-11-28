/*
 * XREFs of CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1 @ 0x180147770
 * Callers:
 *     CDesktopBrowser::BroadcastSettingsChanged$_InitCoro$2 @ 0x180147694 (CDesktopBrowser--BroadcastSettingsChanged$_InitCoro$2.c)
 * Callees:
 *     ??1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800BECAC (--1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@experimental@std@@@experimental@std@@@Z @ 0x18012C97C (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@UMicrosoftGraphRecentI.c)
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ @ 0x1801322AC (-await_ready@-$notify_awaiter@U-$IAsyncOperation@U-$IVectorView@UWebAccount@Credentials@Security.c)
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@QEBA?AUsuspend_never@34@XZ @ 0x180133024 (-final_suspend@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVDragTrayShellHostHand.c)
 *     ?unconditional_release_ref@?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@winrt@@AEAAXXZ @ 0x180134004 (-unconditional_release_ref@-$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@.c)
 *     ??$as@UIFileExplorerGlobalSettingsInternal@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18014693C (--$as@UIFileExplorerGlobalSettingsInternal@@@IUnknown@Foundation@Windows@winrt@@QEBA-A_PXZ.c)
 *     ?Current@FileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@SA@XZ @ 0x180148538 (-Current@FileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@SA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ @ 0x1802870F8 (-await_resume@-$notify_awaiter@Uawaitable@-1--resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@X.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall CDesktopBrowser::BroadcastSettingsChanged__ResumeCoro_1(char *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rcx

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_11;
      case 2:
        winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings::Current();
        winrt::Windows::Foundation::IUnknown::as<IFileExplorerGlobalSettingsInternal>(
          (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))a1 + 2,
          (_QWORD *)a1 + 3);
        a1[32] = 0;
        *((_QWORD *)a1 + 5) = a1 + 32;
        if ( winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>>::await_ready() )
          goto LABEL_8;
        *((_WORD *)a1 + 4) = 4;
        ___await_suspend_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__UMicrosoftGraphRecentItemsManagerExtension_Internal_Windows_2__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__UMicrosoftGraphRecentItemsManagerExtension_Internal_Windows_2__experimental_std___experimental_std___Z(
          v2,
          a1);
        return;
      case 4:
LABEL_8:
        _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ(a1 + 40);
        (*(void (**)(void))(**((_QWORD **)a1 + 3) + 24LL))();
        if ( *((_QWORD *)a1 + 3) )
          winrt::com_ptr<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>::unconditional_release_ref((__int64 *)a1 + 3);
        winrt::Windows::UI::Composition::Compositor::~Compositor((winrt::Windows::UI::Composition::Compositor *)(a1 + 16));
        std::experimental::coroutine_traits<winrt::fire_and_forget,DragTrayShellHostHandler *>::promise_type::final_suspend(
          (__int64)a1,
          a1 + 48);
        goto LABEL_11;
      case 5:
        v3 = (__int64 *)(a1 + 24);
        if ( *((_QWORD *)a1 + 3) )
          winrt::com_ptr<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>::unconditional_release_ref(v3);
        winrt::Windows::UI::Composition::Compositor::~Compositor((winrt::Windows::UI::Composition::Compositor *)(a1 + 16));
LABEL_11:
        if ( *((_WORD *)a1 + 5) )
          operator delete(a1);
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
