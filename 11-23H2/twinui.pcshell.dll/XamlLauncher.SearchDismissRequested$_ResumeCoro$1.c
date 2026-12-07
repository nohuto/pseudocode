/*
 * XREFs of XamlLauncher::SearchDismissRequested$_ResumeCoro$1
 * Callers:
 *     XamlLauncher::SearchDismissRequested$_InitCoro$2
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCJumpViewExperienceManager@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCJumpViewExperienceManager@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@AEAUapartment_context@winrt@@@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCActionCenterExperienceManager@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@QEAA?A_PAEAUapartment_context@winrt@@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?await_ready@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?Complete@?$consume_Windows_Foundation_IDeferral@UIDeferral@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Context@?$consume_WindowsUdk_UI_Shell_IDismissShellViewOptions@UIDismissShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?copy_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXPEAVXamlLauncher@@@Z
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVXamlLauncher@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?GetDeferral@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Hide@XamlLauncher@@UEAAJXZ
 *     ?HideSearchWithArgs@XamlLauncher@@AEAAJPEAUHSTRING__@@@Z
 *     ?Options@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?release_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXXZ
 *     ?Result@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
void __fastcall XamlLauncher::SearchDismissRequested__ResumeCoro_1(char *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 *v5; // rax
  __int64 *v6; // rdx
  __int64 v7; // rbx
  __int64 *v8; // rax
  winrt::hstring *v9; // rax
  const unsigned __int16 *v10; // rax
  const WCHAR **v11; // rdx
  HSTRING Reserved1; // rdx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  int v16; // [rsp+20h] [rbp-78h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    LOWORD(v16) = *((_WORD *)a1 + 4);
    switch ( (__int16)v16 )
    {
      case -1:
      case 3:
        goto LABEL_14;
      case 2:
        *((_QWORD *)a1 + 24) = a1 + 9;
        *((_QWORD *)a1 + 22) = a1 + 9;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::GetDeferral(
          (__int64 *)(a1 + 217),
          (_QWORD *)a1 + 2);
        *((_QWORD *)a1 + 3) = 0LL;
        v2 = *(_QWORD *)(a1 + 209);
        winrt::com_ptr<XamlLauncher>::copy_ref((volatile signed __int32 **)a1 + 3, (volatile int *)v2);
        v4 = std::experimental::coroutine_traits<winrt::fire_and_forget,CActionCenterExperienceManager *,winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs>::promise_type::await_transform<winrt::apartment_context &>(
               v3,
               (__int64)(a1 + 40),
               (__int64 *)(v2 + 496));
        *((_QWORD *)a1 + 4) = v4;
        if ( winrt::impl::notify_awaiter<winrt::apartment_context &>::await_ready(v4) )
        {
          goto LABEL_6;
        }
        *((_WORD *)a1 + 4) = 4;
        winrt::impl::notify_awaiter<winrt::apartment_context &>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,CJumpViewExperienceManager *,winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs>::promise_type>(
          v4,
          (__int64 (__fastcall **)(_QWORD))a1);
        return;
      case 4:
LABEL_6:
        winrt::impl::notify_awaiter<winrt::apartment_context &>::await_resume(*((_QWORD *)a1 + 4));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)a1 + 5);
        if ( !*(_QWORD *)(a1 + 217)
          || (v5 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Options(
                     (__int64 *)(*((_QWORD *)a1 + 24) + 208LL),
                     (_QWORD *)a1 + 12),
              v6 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewOptions<winrt::WindowsUdk::UI::Shell::IDismissShellViewOptions>::Context(
                     v5,
                     (_QWORD *)a1 + 13),
              std::wstring::wstring((_QWORD *)a1 + 8, v6),
              winrt::hstring::~hstring((volatile signed __int32 **)a1 + 13),
              winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 96)),
              v7 = std::wstring::find((_QWORD *)a1 + 8, L"Source=SearchApp", 0LL),
              std::wstring::_Tidy_deallocate((__int64)(a1 + 64)),
              v7 == -1) )
        {
          v15 = XamlLauncher::Hide((XamlLauncher *)(*(_QWORD *)(a1 + 209) + 64LL));
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2058LL,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
              (const char *)(unsigned int)v15,
              v16);
          }
        }
        else
        {
          v8 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Options(
                 (__int64 *)(*((_QWORD *)a1 + 22) + 208LL),
                 (_QWORD *)a1 + 19);
          v9 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewOptions<winrt::WindowsUdk::UI::Shell::IDismissShellViewOptions>::Context(
                                   v8,
                                   (_QWORD *)a1 + 20);
          v10 = winrt::hstring::c_str(v9);
          *v11 = v10;
          Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                 (HSTRING_HEADER *)(a1 + 112),
                                 v11)[1].Reserved.Reserved1;
          v13 = XamlLauncher::HideSearchWithArgs(*(XamlLauncher **)(a1 + 209), Reserved1);
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2054LL,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
              (const char *)(unsigned int)v13,
              v16);
          }
          *((_QWORD *)a1 + 17) = 0LL;
          winrt::hstring::~hstring((volatile signed __int32 **)a1 + 20);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 152));
        }
        LOBYTE(v14) = 1;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
          (_QWORD *)(*((_QWORD *)a1 + 22) + 208LL),
          v14);
        winrt::impl::consume_Windows_Foundation_IDeferral<winrt::Windows::Foundation::IDeferral>::Complete((_QWORD *)a1 + 2);
        winrt::com_ptr<XamlLauncher>::release_ref((volatile signed __int32 **)a1 + 3);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
        std::experimental::coroutine_traits<winrt::fire_and_forget,XamlLauncher *,winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs>::promise_type::final_suspend(
          (__int64)a1,
          a1 + 168);
        goto LABEL_14;
      case 5:
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)a1 + 5);
        winrt::com_ptr<XamlLauncher>::release_ref((volatile signed __int32 **)a1 + 3);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
LABEL_14:
        winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_((__int64)(a1 + 209));
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception();
  }
}
