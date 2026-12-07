/*
 * XREFs of TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1
 * Callers:
 *     TouchEdgeGripperHost::CreateGripperWindowAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVTouchEdgeGripperHost@@_N@experimental@std@@@?$notify_awaiter@AEAUDispatcherQueue@System@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVTouchEdgeGripperHost@@_N@experimental@std@@@experimental@std@@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVTouchEdgeGripperHost@@_N@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_on_signal@winrt@@YA@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVTouchEdgeGripperHost@@_N@experimental@std@@@experimental@std@@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U?$IAsyncOperation@UIRandomAccessStreamReference@Streams@Storage@Windows@winrt@@@Foundation@Windows@2@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U?$IAsyncOperation@UIRandomAccessStreamReference@Streams@Storage@Windows@winrt@@@Foundation@Windows@2@@experimental@std@@@experimental@std@@@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1awaitable@?1??resume_on_signal@winrt@@YA@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4?$com_ptr@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4?$com_ptr@UITouchSwipe@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?await_ready@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_ready@?$notify_awaiter@Uawaitable@?1??resume_on_signal@winrt@@YA@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@AEAUDispatcherQueue@System@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_on_signal@winrt@@YA@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@@impl@winrt@@QEAA@XZ
 *     ?CreateGripperWindow@TouchEdgeGestureTelemetry@@SAXXZ
 *     ?Dismiss@TouchEdgeGripperWindow@@QEAAX_N@Z
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUAppBackupListener@implementation@Shell@Internal@Windows@2@UTile@StartScreen@UI@WindowsUdk@2@UTileChangedEventArgs@9UI@WindowsUdk@2@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?get@?$weak_ref@VSnapFlyoutHost@@@winrt@@QEBA@XZ
 *     ?get_weak@?$implements@VTouchEdgeGripperHost@@UIInspectable@Foundation@Windows@winrt@@@winrt@@QEAA?AU?$weak_ref@VTouchEdgeGripperHost@@@2@XZ
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?NotifyGripperDismissedIfNecessaryAsync@TouchEdgeGripperHost@@AEAA?AUfire_and_forget@winrt@@_N@Z
 *     ?release_ref@?$com_ptr@VJointResize@@@winrt@@AEAAXXZ
 *     ?release_ref@?$com_ptr@VTouchEdgeGripperHost@@@winrt@@AEAAXXZ
 *     ?release_ref@?$com_ptr@VTouchEdgeGripperWindow@@@winrt@@AEAAXXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?resume_on_signal@winrt@@YA@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?StartDismissTimer@TouchEdgeGripperHost@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?WatchCurrentThread@TouchEdgeGestureTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     winrt::make_self_TouchEdgeGripperWindow_enum_TouchEdgeGestureType_&_IImmersiveMonitor___bool_&__lambda_c23e8e667a3c4ca3ee30dd3b90606dcd___
 */

// Hidden C++ exception states: #wind=6
void __fastcall TouchEdgeGripperHost::CreateGripperWindowAsync__ResumeCoro_1(unsigned __int64 a1)
{
  __int64 v1; // rcx
  RTL_SRWLOCK *v2; // rsi
  __int64 Ptr; // rsi
  __int64 v4; // rsi
  void *v5; // rdx
  __int64 v6; // rdi
  TouchEdgeGripperWindow *v7; // rcx
  char v8; // si
  TouchEdgeGripperWindow **self_TouchEdgeGripperWindow_enum_TouchEdgeGestureType___IImmersiveMonitor___bool____lambda_c23e8e667a3c4ca3ee30dd3b90606dcd; // rax
  __int64 v10; // rdx

  try
  {
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_20;
      case 2:
        TouchEdgeGestureTelemetry::CreateGripperWindow(a1);
        winrt::implements<TouchEdgeGripperHost,winrt::Windows::Foundation::IInspectable>::get_weak(
          *(volatile signed __int64 **)(a1 + 283),
          (_QWORD *)(a1 + 16));
        *(_BYTE *)(a1 + 24) = 0;
        *(_QWORD *)(a1 + 32) = a1 + 24;
        if ( winrt::impl::notify_awaiter<winrt::apartment_context &>::await_ready(a1 + 32) )
        {
          goto LABEL_6;
        }
        *(_WORD *)(a1 + 8) = 4;
        ___await_suspend_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__U__IAsyncOperation_UIRandomAccessStreamReference_Streams_Storage_Windows_winrt___Foundation_Windows_2__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__U__IAsyncOperation_UIRandomAccessStreamReference_Streams_Storage_Windows_winrt___Foundation_Windows_2__experimental_std___experimental_std___Z(
          v1,
          (void *)a1);
        return;
      case 4:
LABEL_6:
        _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ(a1 + 32);
        winrt::weak_ref<SnapFlyoutHost>::get((__int64 *)(a1 + 16), (_QWORD *)(a1 + 40));
        if ( !*(_QWORD *)(a1 + 40) )
        {
          goto LABEL_19;
        }
        v2 = *(RTL_SRWLOCK **)(a1 + 283);
        wil::srwlock::lock_shared(v2 + 29, (RTL_SRWLOCK **)(a1 + 48));
        Ptr = (__int64)v2[4].Ptr;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)(a1 + 48));
        *(_QWORD *)(a1 + 112) = winrt::resume_on_signal(a1 + 56, Ptr, 0LL);
        if ( !_await_ready___notify_awaiter_Uawaitable__1__resume_on_signal_winrt__YA_PEAXV__duration__JU__ratio__00_0JIJGIA__std___chrono_std___Z__impl_winrt__QEAA_NXZ(a1 + 112) )
        {
          *(_WORD *)(a1 + 8) = 6;
          ___await_suspend_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__PEAVTouchEdgeGripperHost___N_experimental_std_____notify_awaiter_Uawaitable__1__resume_on_signal_winrt__YA_PEAXV__duration__JU__ratio__00_0JIJGIA__std___chrono_std___Z__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__PEAVTouchEdgeGripperHost___N_experimental_std___experimental_std___Z(
            (char **)(a1 + 112),
            a1);
          return;
        }
LABEL_10:
        _await_resume___notify_awaiter_Uawaitable__1__resume_on_signal_winrt__YA_PEAXV__duration__JU__ratio__00_0JIJGIA__std___chrono_std___Z__impl_winrt__QEAA_XZ((__int64 *)(a1 + 112));
        `winrt::resume_on_signal'::`2'::awaitable::~awaitable(a1 + 56);
        v4 = *(_QWORD *)(a1 + 283);
        if ( *(_BYTE *)(v4 + 24) )
        {
          *(_QWORD *)(a1 + 120) = v4 + 72;
          *(_DWORD *)(a1 + 128) = 0;
          *(_BYTE *)(a1 + 132) = 0;
          if ( !winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(a1 + 120) )
          {
            *(_WORD *)(a1 + 8) = 8;
            if ( winrt::impl::notify_awaiter<winrt::Windows::System::DispatcherQueue &>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,TouchEdgeGripperHost *,bool>::promise_type>(
                   a1 + 120,
                   a1) )
            {
              return;
            }
          }
LABEL_16:
          winrt::impl::notify_awaiter<winrt::Windows::System::DispatcherQueue &>::await_resume(a1 + 120);
          TouchEdgeGestureTelemetry::WatchCurrentThread(
            (wil::ActivityThreadWatcher *)(a1 + 144),
            "TouchEdgeGripperHost::CreateGripperWindowAsync");
          v6 = *(_QWORD *)(a1 + 283);
          wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(v6 + 232), (RTL_SRWLOCK **)(a1 + 224));
          v7 = *(TouchEdgeGripperWindow **)(v6 + 56);
          if ( v7 )
          {
            v8 = *((_BYTE *)v7 + 160);
            TouchEdgeGripperWindow::Dismiss(v7, 1);
            TouchEdgeGripperHost::NotifyGripperDismissedIfNecessaryAsync(v6, (_BYTE *)(a1 + 232), v8);
          }
          *(_QWORD *)(a1 + 240) = v6;
          *(_QWORD *)(a1 + 248) = *(_QWORD *)(v6 + 48);
          self_TouchEdgeGripperWindow_enum_TouchEdgeGestureType___IImmersiveMonitor___bool____lambda_c23e8e667a3c4ca3ee30dd3b90606dcd = winrt::make_self_TouchEdgeGripperWindow_enum_TouchEdgeGestureType___IImmersiveMonitor___bool____lambda_c23e8e667a3c4ca3ee30dd3b90606dcd___((TouchEdgeGripperWindow **)(a1 + 256), (int *)(v6 + 28), (struct IImmersiveMonitor **)(a1 + 248), (char *)(a1 + 291), (__int64 *)(a1 + 240));
          winrt::com_ptr<winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl>::operator=(
            (volatile __int64 **)(v6 + 56),
            (volatile __int64 **)self_TouchEdgeGripperWindow_enum_TouchEdgeGestureType___IImmersiveMonitor___bool____lambda_c23e8e667a3c4ca3ee30dd3b90606dcd);
          winrt::com_ptr<TouchEdgeGripperWindow>::release_ref((volatile __int64 **)(a1 + 256));
          *(_OWORD *)(v6 + 240) = *(_OWORD *)(*(_QWORD *)(v6 + 56) + 104LL);
          TouchEdgeGripperHost::StartDismissTimer((volatile signed __int64 *)v6, v10);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)(a1 + 224));
          wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(a1 + 144));
        }
        else
        {
          wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(v4 + 232), (RTL_SRWLOCK **)(a1 + 264));
          *(_DWORD *)(v4 + 28) = 0;
          *(_QWORD *)(a1 + 272) = 0LL;
          winrt::com_ptr<ITouchSwipe>::operator=((__int64 *)(v4 + 48), (__int64 *)(a1 + 272));
          winrt::com_ptr<JointResize>::release_ref((__int64 *)(a1 + 272));
          wil::details::ResetEvent(*(wil::details **)(v4 + 32), v5);
          TouchEdgeGripperHost::NotifyGripperDismissedIfNecessaryAsync(v4, (_BYTE *)(a1 + 280), *(_BYTE *)(a1 + 291));
          MicrosoftTelemetryAssertTriggeredNoArgs();
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)(a1 + 264));
        }
LABEL_19:
        winrt::com_ptr<TouchEdgeGripperHost>::release_ref((volatile __int64 **)(a1 + 40));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 16));
        std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::AppBackupListener *,winrt::WindowsUdk::UI::StartScreen::Tile,winrt::WindowsUdk::UI::StartScreen::TileChangedEventArgs>::promise_type::final_suspend(
          a1,
          (_BYTE *)(a1 + 281));
LABEL_20:
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)a1);
        }
        break;
      case 5:
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 16));
        goto LABEL_20;
      case 6:
        goto LABEL_10;
      case 7:
        `winrt::resume_on_signal'::`2'::awaitable::~awaitable(a1 + 56);
        winrt::com_ptr<TouchEdgeGripperHost>::release_ref((volatile __int64 **)(a1 + 40));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 16));
        goto LABEL_20;
      case 8:
        goto LABEL_16;
      case 9:
        winrt::com_ptr<TouchEdgeGripperHost>::release_ref((volatile __int64 **)(a1 + 40));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 16));
        goto LABEL_20;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
