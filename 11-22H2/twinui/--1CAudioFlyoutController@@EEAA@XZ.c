/*
 * XREFs of ??1CAudioFlyoutController@@EEAA@XZ @ 0x180075CF4
 * Callers:
 *     ??_ECAudioFlyoutController@@EEAAPEAXI@Z @ 0x180075CB4 (--_ECAudioFlyoutController@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800364BC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036AD8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv@@@details@wil@@.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CE64 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$com_ptr_t@UIImmersiveMonitorManager@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800761F8 (--1-$com_ptr_t@UIImmersiveMonitorManager@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18008F948 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803ED15C (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 */

void __fastcall CAudioFlyoutController::~CAudioFlyoutController(
        CAudioFlyoutController *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _TP_TIMER *v5; // rcx
  void *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  struct wil::details::wnf_subscription_state_base *v9; // rdx
  wil::details *v10; // rcx
  wil::details *v11; // rcx
  wil::details *v12; // rcx
  wil::details *v13; // rcx
  wil::details *v14; // rcx

  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<10>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>::`vftable';
  *((_QWORD *)this + 3) = &CAudioFlyoutController::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<10>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CAudioFlyoutController::`vftable'{for `IImmersiveMonitorNotification'};
  *((_QWORD *)this + 12) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<10>,1,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>'};
  *((_QWORD *)this + 13) = &CAudioFlyoutController::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 14) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<10>,1,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IMultitaskingViewVisibilityNotification,IAudioFlyoutController>'};
  *((_QWORD *)this + 15) = &CAudioFlyoutController::`vftable'{for `IMultitaskingViewVisibilityNotification'};
  *((_QWORD *)this + 16) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<10>,1,IAudioFlyoutController>'};
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HardwareConfirmatorsRejuv>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v5 = (_TP_TIMER *)*((_QWORD *)this + 33);
  if ( v5 )
  {
    if ( IsThreadpoolTimerSet(v5) )
    {
      SetThreadpoolTimer(*((PTP_TIMER *)this + 33), 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 33), 1);
    }
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 33));
    *((_QWORD *)this + 33) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 19);
  if ( v6 )
  {
    CHardwareButtonFlyout::~CHardwareButtonFlyout(*((CHardwareButtonFlyout **)this + 19));
    operator delete(v6);
  }
  wil::com_ptr_t<IImmersiveMonitorManager,wil::err_exception_policy>::~com_ptr_t<IImmersiveMonitorManager,wil::err_exception_policy>((char *)this + 248);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((char *)this + 240);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)this + 29, v7, v8);
  v10 = (wil::details *)*((_QWORD *)this + 28);
  if ( v10 )
    wil::details::delete_wnf_subscription_state(v10, v9);
  v11 = (wil::details *)*((_QWORD *)this + 27);
  if ( v11 )
    wil::details::delete_wnf_subscription_state(v11, v9);
  v12 = (wil::details *)*((_QWORD *)this + 26);
  if ( v12 )
    wil::details::delete_wnf_subscription_state(v12, v9);
  v13 = (wil::details *)*((_QWORD *)this + 25);
  if ( v13 )
    wil::details::delete_wnf_subscription_state(v13, v9);
  v14 = (wil::details *)*((_QWORD *)this + 24);
  if ( v14 )
    wil::details::delete_wnf_subscription_state(v14, v9);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 18);
  *((_DWORD *)this + 35) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CAudioFlyoutController *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
