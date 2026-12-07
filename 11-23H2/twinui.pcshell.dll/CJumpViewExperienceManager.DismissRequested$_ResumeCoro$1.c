/*
 * XREFs of CJumpViewExperienceManager::DismissRequested$_ResumeCoro$1
 * Callers:
 *     CJumpViewExperienceManager::DismissRequested$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCJumpViewExperienceManager@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCJumpViewExperienceManager@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@AEAUapartment_context@winrt@@@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCActionCenterExperienceManager@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@QEAA?A_PAEAUapartment_context@winrt@@@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?await_ready@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA@XZ
 *     ?copy_ref@?$com_ptr@VCJumpViewExperienceManager@@@winrt@@AEAAXPEAVCJumpViewExperienceManager@@@Z
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUAppBackupListener@implementation@Shell@Internal@Windows@2@UTile@StartScreen@UI@WindowsUdk@2@UTileChangedEventArgs@9UI@WindowsUdk@2@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?release_ref@?$com_ptr@VCJumpViewExperienceManager@@@winrt@@AEAAXXZ
 *     ?Result@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall CJumpViewExperienceManager::DismissRequested__ResumeCoro_1(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  int v7; // eax
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    LOWORD(v9) = *(_WORD *)(a1 + 8);
    switch ( (__int16)v9 )
    {
      case -1:
      case 3:
        goto LABEL_9;
      case 2:
        *(_QWORD *)(a1 + 16) = 0LL;
        v1 = *(_QWORD *)(a1 + 58);
        winrt::com_ptr<CJumpViewExperienceManager>::copy_ref((__int64 *)(a1 + 16), v1);
        v3 = std::experimental::coroutine_traits<winrt::fire_and_forget,CActionCenterExperienceManager *,winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs>::promise_type::await_transform<winrt::apartment_context &>(
               v2,
               a1 + 32,
               (__int64 *)(v1 + 896));
        *(_QWORD *)(a1 + 24) = v3;
        if ( winrt::impl::notify_awaiter<winrt::apartment_context &>::await_ready(v3) )
        {
          goto LABEL_6;
        }
        *(_WORD *)(a1 + 8) = 4;
        winrt::impl::notify_awaiter<winrt::apartment_context &>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,CJumpViewExperienceManager *,winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs>::promise_type>(
          v3,
          (__int64 (__fastcall **)(_QWORD))a1);
        return;
      case 4:
LABEL_6:
        winrt::impl::notify_awaiter<winrt::apartment_context &>::await_resume(*(_QWORD *)(a1 + 24));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 32));
        LOBYTE(v4) = 1;
        v7 = CJumpViewExperienceManager::DismissImpl(*(CJumpViewExperienceManager **)(a1 + 58), v4, v5, v6);
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            290LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
            (const char *)(unsigned int)v7,
            v9);
        }
        LOBYTE(v8) = 1;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
          (_QWORD *)(a1 + 66),
          v8);
        winrt::com_ptr<CJumpViewExperienceManager>::release_ref((__int64 *)(a1 + 16));
        std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::AppBackupListener *,winrt::WindowsUdk::UI::StartScreen::Tile,winrt::WindowsUdk::UI::StartScreen::TileChangedEventArgs>::promise_type::final_suspend(
          a1,
          (_BYTE *)(a1 + 56));
        goto LABEL_9;
      case 5:
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 32));
        winrt::com_ptr<CJumpViewExperienceManager>::release_ref((__int64 *)(a1 + 16));
LABEL_9:
        winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_(a1 + 58);
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)a1);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
