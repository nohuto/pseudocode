/*
 * XREFs of XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 * Callers:
 *     XamlLauncher::LauncherShowRequested$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCJumpViewExperienceManager@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCJumpViewExperienceManager@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@AEAUapartment_context@winrt@@@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCActionCenterExperienceManager@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@QEAA?A_PAEAUapartment_context@winrt@@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??1IVirtualDesktopCollection@Multitasking@ComposableShell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?AnimationData@?$consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties@UIShellViewAnimationProperties@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?AnimationProperties@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions2@UShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?await_ready@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA@XZ
 *     ?Complete@?$consume_Windows_Foundation_IDeferral@UIDeferral@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ConnectToMonitor@ImmersiveMonitorHelper@@QEAA_NPEAUHWND__@@UtagPOINT@@@Z
 *     ?Context@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions@UIShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?copy_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXPEAVXamlLauncher@@@Z
 *     ?EdgeGestureOffset@?$consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties@UIShellViewAnimationProperties@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUAppBackupListener@implementation@Shell@Internal@Windows@2@UTile@StartScreen@UI@WindowsUdk@2@UTileChangedEventArgs@9UI@WindowsUdk@2@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?GetDeferral@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InvocationPoint@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions@UIShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InvokerWindowId@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions@UIShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Options@?$consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs@UIShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z
 *     ?release_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXXZ
 *     ?RepairWNFStalenessIfNecessary@XamlLauncher@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_35409324@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Result@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::ContextToLauncherShowMethod
 *     _guard_xfg_dispatch_icall_nop
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
void __fastcall XamlLauncher::LauncherShowRequested__ResumeCoro_1(char *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // r15
  __int64 *v6; // r13
  __int64 *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  unsigned int v10; // r14d
  __int64 v11; // r8
  int *v12; // r9
  __int64 v13; // r8
  int *v14; // r9
  _QWORD *v15; // rax
  char v16; // al
  __int64 *v17; // rax
  __int64 v18; // r12
  __int64 v19; // rax
  int started; // eax
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-B8h]
  HWND hWndFrom; // [rsp+30h] [rbp-A8h]
  HWND hWndFroma; // [rsp+30h] [rbp-A8h]
  __int64 v26; // [rsp+50h] [rbp-88h]
  void (__fastcall *v27)(__int64, __int64, __int64, HWND); // [rsp+58h] [rbp-80h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_20;
      case 2:
        *((_QWORD *)a1 + 22) = a1 + 9;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::GetDeferral(
          (__int64 *)(a1 + 201),
          (_QWORD *)a1 + 2);
        *((_QWORD *)a1 + 3) = 0LL;
        v2 = *(_QWORD *)(a1 + 193);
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
        v5 = *(_QWORD *)(a1 + 193);
        if ( !*(_QWORD *)(v5 + 392) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1881LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
            (const char *)0x80070490LL,
            v22);
        }
        XamlLauncher::RepairWNFStalenessIfNecessary(*(XamlLauncher **)(a1 + 193));
        v6 = (__int64 *)(*((_QWORD *)a1 + 22) + 192LL);
        v7 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IShowShellViewRequestedEventArgs>::Options(
               v6,
               (_QWORD *)a1 + 8);
        hWndFrom = (HWND)winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions<winrt::WindowsUdk::UI::Shell::IShowShellViewOptions>::InvokerWindowId(v7);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 64));
        v8 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IShowShellViewRequestedEventArgs>::Options(
               v6,
               (_QWORD *)a1 + 9);
        v9 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions<winrt::WindowsUdk::UI::Shell::IShowShellViewOptions>::Context(
               v8,
               (_QWORD *)a1 + 10);
        v10 = anonymous_namespace_::ContextToLauncherShowMethod(v9);
        winrt::hstring::~hstring((volatile signed __int32 **)a1 + 10);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 72));
        if ( hWndFrom
          || (wil::details::FeatureImpl<__WilFeatureTraits_Feature_35409324>::ReportUsage(
                `wil::Feature<__WilFeatureTraits_Feature_35409324>::GetImpl'::`2'::impl,
                1u,
                v11,
                v12),
              v10 == 16) )
        {
          v15 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IShowShellViewRequestedEventArgs>::Options(
                  v6,
                  (_QWORD *)a1 + 11);
          winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions<winrt::WindowsUdk::UI::Shell::IShowShellViewOptions>::InvocationPoint(
            v15,
            (_QWORD *)a1 + 12);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 88));
          *((_DWORD *)a1 + 26) = (int)*((float *)a1 + 24);
          *((_DWORD *)a1 + 27) = (int)*((float *)a1 + 25);
          if ( ImmersiveMonitorHelper::ConnectToMonitor(
                 *(ImmersiveMonitorHelper **)(v5 + 216),
                 hWndFrom,
                 *(struct tagPOINT *)(a1 + 104)) )
          {
            v16 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 392) + 104LL))(*(_QWORD *)(v5 + 392));
            XamlLauncher::PublishLauncherVisibilityState((ImmersiveMonitorHelper **)v5, v16);
          }
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_35409324>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_35409324>::GetImpl'::`2'::impl,
          1u,
          v13,
          v14);
        v17 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IShowShellViewRequestedEventArgs>::Options(
                v6,
                (_QWORD *)a1 + 14);
        winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions2<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>::AnimationProperties(
          v17,
          (_QWORD *)a1 + 15);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 112));
        if ( *((_QWORD *)a1 + 15) )
        {
          v18 = *(_QWORD *)(v5 + 184);
          if ( v18 )
          {
            v27 = *(void (__fastcall **)(__int64, __int64, __int64, HWND))(*(_QWORD *)v18 + 152LL);
            hWndFroma = (HWND)*((_QWORD *)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::AnimationData(
                                            (_QWORD *)a1 + 15,
                                            (_OWORD *)a1 + 8)
                              + 1);
            v26 = *(_QWORD *)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::AnimationData(
                               (_QWORD *)a1 + 15,
                               (_OWORD *)a1 + 9);
            v19 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::EdgeGestureOffset((__int64 *)a1 + 15);
            v27(v18, v19, v26, hWndFroma);
          }
        }
        else if ( v10 == 16 )
        {
          v10 = 11;
        }
        winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection::~IVirtualDesktopCollection((winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection *)(a1 + 120));
        started = XamlLauncher::ShowStartView(v5 + 24, v10, 0);
        if ( started < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1923LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
            (const char *)(unsigned int)started,
            v22);
        }
        LOBYTE(v21) = 1;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
          v6,
          v21);
        winrt::impl::consume_Windows_Foundation_IDeferral<winrt::Windows::Foundation::IDeferral>::Complete((_QWORD *)a1 + 2);
        winrt::com_ptr<XamlLauncher>::release_ref((volatile signed __int32 **)a1 + 3);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
        std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::AppBackupListener *,winrt::WindowsUdk::UI::StartScreen::Tile,winrt::WindowsUdk::UI::StartScreen::TileChangedEventArgs>::promise_type::final_suspend(
          (__int64)a1,
          a1 + 160);
        goto LABEL_20;
      case 5:
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)a1 + 5);
        winrt::com_ptr<XamlLauncher>::release_ref((volatile signed __int32 **)a1 + 3);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
LABEL_20:
        winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_((__int64)(a1 + 193));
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
