/*
 * XREFs of ??1XamlLauncherState@@UEAA@XZ
 * Callers:
 *     ??_EXamlLauncherState@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ
 *     ??1FocusHoldingTank@@QEAA@XZ
 *     ??1LauncherInvokeActivity@CommonStartTelemetry@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ
 *     ?CancelCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ
 *     ?CancelStartTelemetryTimeout@XamlLauncherState@@AEAAX_N@Z
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall XamlLauncherState::~XamlLauncherState(XamlLauncherState *this)
{
  char v2; // dl
  char *v3; // rcx
  FocusHoldingTank *v4; // rdi
  _TP_TIMER *v5; // rcx
  _TP_TIMER *v6; // rcx
  _TP_TIMER *v7; // rcx
  _TP_TIMER *v8; // rcx
  _TP_TIMER *v9; // rcx
  _TP_TIMER *v10; // rcx
  struct wil::details::wnf_subscription_state_base *v11; // rdx
  wil::details *v12; // rcx

  *(_QWORD *)this = &XamlLauncherState::`vftable';
  *((_QWORD *)this + 3) = &XamlLauncherState::`vftable'{for `IXamlLauncherState'};
  *((_QWORD *)this + 4) = &XamlLauncherState::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveLauncherCortana,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>'};
  *((_QWORD *)this + 5) = &XamlLauncherState::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 6) = &XamlLauncherState::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification>'};
  XamlLauncherState::CancelStartTelemetryTimeout((_TP_TIMER **)this, 0);
  XamlLauncherState::CancelCortanaReadinessCutoff(this);
  XamlLauncherState::CancelCortanaTelemetryTimeout(this);
  v3 = (char *)*((_QWORD *)this + 141);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v3);
  }
  v4 = (FocusHoldingTank *)*((_QWORD *)this + 135);
  *((_QWORD *)this + 135) = 0LL;
  if ( v4 )
  {
    FocusHoldingTank::~FocusHoldingTank(v4, v2);
    operator delete(v4);
  }
  WindowsDeleteString(*((HSTRING *)this + 134));
  *((_QWORD *)this + 134) = 0LL;
  v5 = (_TP_TIMER *)*((_QWORD *)this + 129);
  if ( v5 )
  {
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v5);
  }
  v6 = (_TP_TIMER *)*((_QWORD *)this + 128);
  if ( v6 )
  {
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v6);
  }
  v7 = (_TP_TIMER *)*((_QWORD *)this + 127);
  if ( v7 )
  {
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v7);
  }
  v8 = (_TP_TIMER *)*((_QWORD *)this + 126);
  if ( v8 )
  {
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v8);
  }
  v9 = (_TP_TIMER *)*((_QWORD *)this + 125);
  if ( v9 )
  {
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v9);
  }
  v10 = (_TP_TIMER *)*((_QWORD *)this + 124);
  if ( v10 )
  {
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v10);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>,wil::err_returncode_policy>((volatile signed __int32 **)this + 120);
  tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((volatile signed __int32 **)this + 119);
  StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity((volatile signed __int32 **)this + 79);
  CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((XamlLauncherState *)((char *)this + 312));
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 36);
  v12 = (wil::details *)*((_QWORD *)this + 34);
  if ( v12 )
  {
    wil::details::delete_wnf_subscription_state(v12, v11);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 12);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 10);
  *((_DWORD *)this + 15) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
