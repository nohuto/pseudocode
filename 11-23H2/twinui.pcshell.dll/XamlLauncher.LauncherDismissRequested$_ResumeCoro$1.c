/*
 * XREFs of XamlLauncher::LauncherDismissRequested$_ResumeCoro$1
 * Callers:
 *     XamlLauncher::LauncherDismissRequested$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCJumpViewExperienceManager@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCJumpViewExperienceManager@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@AEAUapartment_context@winrt@@@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCActionCenterExperienceManager@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@QEAA?A_PAEAUapartment_context@winrt@@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??1IVirtualDesktopCollection@Multitasking@ComposableShell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?AnimationData@?$consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties@UIShellViewAnimationProperties@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?AnimationProperties@?$consume_WindowsUdk_UI_Shell_IDismissShellViewOptions2@UDismissShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?await_ready@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA@XZ
 *     ?Complete@?$consume_Windows_Foundation_IDeferral@UIDeferral@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Context@?$consume_WindowsUdk_UI_Shell_IDismissShellViewOptions@UIDismissShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?copy_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXPEAVXamlLauncher@@@Z
 *     ?Dismiss@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     ?EdgeGestureOffset@?$consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties@UIShellViewAnimationProperties@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVXamlLauncher@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?GetDeferral@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Options@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?release_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXXZ
 *     ?release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?RepairWNFStalenessIfNecessary@XamlLauncher@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_35409324@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Result@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::ContextToLauncherDismissMethod
 *     _guard_xfg_dispatch_icall_nop
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_
 */

// Hidden C++ exception states: #wind=25 #try_helpers=1
void __fastcall XamlLauncher::LauncherDismissRequested__ResumeCoro_1(char *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // r8
  int *v7; // r9
  __int64 *v8; // rax
  _QWORD *v9; // rax
  bool v10; // bl
  __int64 *v11; // rax
  _QWORD *v12; // rax
  __int64 *v13; // rax
  _QWORD *v14; // rax
  __int64 *v15; // rax
  __int64 *v16; // rax
  __int64 v17; // rax
  int v18; // eax
  winrt::Windows::Foundation::IUnknown *v19; // rcx
  __int64 *v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-128h]
  __int64 *v26; // [rsp+38h] [rbp-110h]
  __int64 (__fastcall *v27)(__int64, __int64, __int64, __int64); // [rsp+38h] [rbp-110h]
  __int64 v29; // [rsp+48h] [rbp-100h]
  __int64 v30; // [rsp+50h] [rbp-F8h]
  __int64 v31; // [rsp+58h] [rbp-F0h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_16;
      case 2:
        *((_DWORD *)a1 + 47) = 0;
        *((_QWORD *)a1 + 26) = a1 + 9;
        *((_QWORD *)a1 + 24) = a1 + 9;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::GetDeferral(
          (__int64 *)(a1 + 233),
          (_QWORD *)a1 + 2);
        *((_QWORD *)a1 + 3) = 0LL;
        v2 = *(_QWORD *)(a1 + 225);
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
        v5 = *(_QWORD *)(a1 + 225);
        if ( !*(_QWORD *)(v5 + 392) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1938LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
            (const char *)0x80070490LL,
            v25);
        }
        XamlLauncher::RepairWNFStalenessIfNecessary(*(XamlLauncher **)(a1 + 225));
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_35409324>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_35409324>::GetImpl'::`2'::impl,
          1u,
          v6,
          v7);
        *((_QWORD *)a1 + 8) = 0LL;
        *((_DWORD *)a1 + 47) = 8;
        v26 = (__int64 *)(*((_QWORD *)a1 + 26) + 224LL);
        v8 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Options(
               v26,
               (_QWORD *)a1 + 9);
        *((_DWORD *)a1 + 47) = 24;
        v9 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewOptions2<winrt::WindowsUdk::UI::Shell::DismissShellViewOptions>::AnimationProperties(
               v8,
               (_QWORD *)a1 + 10);
        v10 = winrt::Windows::Foundation::operator!=(
                (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v9,
                (_QWORD *)a1 + 8);
        winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection::~IVirtualDesktopCollection((winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection *)(a1 + 80));
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 72));
        winrt::Windows::Foundation::IUnknown::release_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 64));
        if ( v10 )
        {
          v31 = *(_QWORD *)(v5 + 184);
          v27 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v31 + 160LL);
          *((_QWORD *)a1 + 26) = a1 + 9;
          v11 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Options(
                  (__int64 *)(a1 + 233),
                  (_QWORD *)a1 + 11);
          v12 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewOptions2<winrt::WindowsUdk::UI::Shell::DismissShellViewOptions>::AnimationProperties(
                  v11,
                  (_QWORD *)a1 + 12);
          v29 = *((_QWORD *)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::AnimationData(
                              v12,
                              a1 + 104)
                + 1);
          *((_QWORD *)a1 + 26) = a1 + 9;
          v13 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Options(
                  (__int64 *)(a1 + 233),
                  (_QWORD *)a1 + 15);
          v14 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewOptions2<winrt::WindowsUdk::UI::Shell::DismissShellViewOptions>::AnimationProperties(
                  v13,
                  (_QWORD *)a1 + 16);
          v30 = *(_QWORD *)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::AnimationData(
                             v14,
                             a1 + 136);
          v15 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Options(
                  (__int64 *)(*((_QWORD *)a1 + 24) + 224LL),
                  (_QWORD *)a1 + 19);
          v16 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewOptions2<winrt::WindowsUdk::UI::Shell::DismissShellViewOptions>::AnimationProperties(
                  v15,
                  (_QWORD *)a1 + 20);
          v17 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::EdgeGestureOffset(v16);
          v18 = v27(v31, v17, v30, v29);
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1985LL,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
              (const char *)(unsigned int)v18,
              v25);
          }
          winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection::~IVirtualDesktopCollection((winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection *)(a1 + 160));
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 152));
          winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection::~IVirtualDesktopCollection((winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection *)(a1 + 128));
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 120));
          winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection::~IVirtualDesktopCollection((winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection *)(a1 + 96));
          v19 = (winrt::Windows::Foundation::IUnknown *)(a1 + 88);
        }
        else
        {
          v20 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Options(
                  v26,
                  (_QWORD *)a1 + 21);
          v21 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewOptions<winrt::WindowsUdk::UI::Shell::IDismissShellViewOptions>::Context(
                  v20,
                  (_QWORD *)a1 + 22);
          v22 = (unsigned int)anonymous_namespace_::ContextToLauncherDismissMethod(v21);
          v23 = XamlLauncher::Dismiss(v5 + 24, v22);
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1989LL,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
              (const char *)(unsigned int)v23,
              v25);
          }
          winrt::hstring::~hstring((volatile signed __int32 **)a1 + 22);
          v19 = (winrt::Windows::Foundation::IUnknown *)(a1 + 168);
        }
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>(v19);
        LOBYTE(v24) = 1;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
          (_QWORD *)(*((_QWORD *)a1 + 24) + 224LL),
          v24);
        winrt::impl::consume_Windows_Foundation_IDeferral<winrt::Windows::Foundation::IDeferral>::Complete((_QWORD *)a1 + 2);
        winrt::com_ptr<XamlLauncher>::release_ref((volatile signed __int32 **)a1 + 3);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
        std::experimental::coroutine_traits<winrt::fire_and_forget,XamlLauncher *,winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs>::promise_type::final_suspend(
          (__int64)a1,
          a1 + 184);
        goto LABEL_16;
      case 5:
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)a1 + 5);
        winrt::com_ptr<XamlLauncher>::release_ref((volatile signed __int32 **)a1 + 3);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
LABEL_16:
        winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_((__int64)(a1 + 225));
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
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
