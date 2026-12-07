/*
 * XREFs of ?ShowMACFlyout@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUShowShellViewRequestedEventArgs@3UI@WindowsUdk@6@W4LaunchSource@MeetAndChatTelemetry@@@Z
 * Callers:
 *     ?SwitchToApplicationFlyoutIfNeeded@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?ToggleFlyoutVisibility@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4LaunchSource@MeetAndChatTelemetry@@@Z
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_0c278ba272db598cb3813ab71714e0df___::Invoke
 * Callees:
 *     ??$get_weak@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@@?$root_implements@Uimmersive_shell_component@winrt@@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@2@@impl@winrt@@IEAA?AU?$weak_ref@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z
 *     ??1ShowFlyout@MeetAndChatTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CalculateMACFlyoutPosition@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AU?$pair@URect@Foundation@Windows@winrt@@W4TaskbarLocation@Shell@UI@WindowsUdk@4@@std@@PEAUHWND__@@QEAU9@@Z
 *     ?Completed@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@AEBUAsyncActionCompletedHandler@Foundation@Windows@3@@Z
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 *     ?get@?$static_lazy@VMeetAndChatTelemetryLogging@@@details@wil@@QEAAPEAVMeetAndChatTelemetryLogging@@P6AXXZ@Z
 *     ?Increment@CorrelationVector@@QEAAAEBV1@XZ
 *     ?InvokerWindowId@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions@UIShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Options@?$consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs@UIShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartActivity@ShowFlyout@MeetAndChatTelemetry@@QEAAXAEBVCorrelationVector@@W4LaunchSource@2@@Z
 *     ?TryGetHighResolutionTimerValue@Utils@@YA_JXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__lambda_e61605ece55422ba9fa5b55a2642b1df___
 */

// Hidden C++ exception states: #wind=10
void __fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::ShowMACFlyout(
        __int64 a1,
        __int64 *a2,
        int a3)
{
  Utils *v6; // rcx
  LARGE_INTEGER HighResolutionTimerValue; // r15
  HWND WindowW; // rax
  const char *v9; // r9
  HWND v10; // rsi
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  BOOL v13; // eax
  HWND v14; // rbx
  __int64 *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rsi
  int v18; // ebx
  __int64 v19; // rcx
  _DWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 (__fastcall *v23)(__int64, __int64 *, _BYTE *, _BYTE *, LARGE_INTEGER, TraceLoggingCorrelationVector **); // rbx
  TraceLoggingCorrelationVector **v24; // rax
  _QWORD *v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  void *v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v32; // [rsp+68h] [rbp-98h]
  _BYTE v33[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v34[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v35; // [rsp+88h] [rbp-78h]
  __int64 *v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v38[40]; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v39[40]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  v35 = a2;
  v29 = (__int64)operator new(144LL);
  v30 = (void *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v29);
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v39,
    (__int64)"ShowFlyout");
  v39[0] = (volatile signed __int32 *)&MeetAndChatTelemetry::ShowFlyout::`vftable';
  MeetAndChatTelemetry::ShowFlyout::StartActivity((__int64)v39, (volatile signed __int64 **)&v30, a3);
  HighResolutionTimerValue = Utils::TryGetHighResolutionTimerValue(v6);
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  v10 = WindowW;
  v11 = retaddr;
  if ( !WindowW )
  {
    v12 = 650LL;
LABEL_5:
    wil::details::in1diag3::_Log_GetLastError(
      v11,
      (void *)v12,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
      v9);
    goto LABEL_6;
  }
  v13 = SetForegroundWindow(WindowW);
  v11 = retaddr;
  if ( !v13 )
  {
    v12 = 653LL;
    goto LABEL_5;
  }
LABEL_6:
  v14 = 0LL;
  if ( *a2 )
  {
    v15 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IShowShellViewRequestedEventArgs>::Options(
            a2,
            &v28);
    v14 = (HWND)winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions<winrt::WindowsUdk::UI::Shell::IShowShellViewOptions>::InvokerWindowId(v15);
    if ( v28 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v28);
    }
  }
  winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::CalculateMACFlyoutPosition(
    (RTL_SRWLOCK *)a1,
    (__int64)v33,
    v14,
    v10);
  winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::EnsureFlyoutView(a1, &v31, v16);
  v17 = v31;
  v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 24LL))(v31);
  v20 = (_DWORD *)wil::details::static_lazy<MeetAndChatTelemetryLogging>::get(
                    v19,
                    (void (__cdecl *)())_lambda_f7280a8f7c8a9a0f992333b64944e967_::_lambda_invoker_cdecl_)[1];
  if ( *v20 > 5u && tlgKeywordOn((__int64)v20, 0x400000000000LL) )
  {
    v29 = 50331648LL;
    LODWORD(v27) = v18;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v21,
      byte_180878921,
      (const GUID *)(v39[6] + 2),
      v22,
      (__int64)&v27,
      (__int64)&v29);
  }
  v23 = *(__int64 (__fastcall **)(__int64, __int64 *, _BYTE *, _BYTE *, LARGE_INTEGER, TraceLoggingCorrelationVector **))(*(_QWORD *)v17 + 8LL);
  v24 = CorrelationVector::Increment((TraceLoggingCorrelationVector **)&v30);
  v25 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v23)(
                    v17,
                    &v29,
                    v33,
                    v34,
                    (LARGE_INTEGER)HighResolutionTimerValue.QuadPart,
                    v24);
  winrt::impl::root_implements<winrt::immersive_shell_component,IObjectWithSite,IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable>::get_weak<winrt::Windows::Internal::Shell::implementation::MeetAndChatManager>(
    (volatile signed __int64 *)(a1 + 48),
    &v27);
  v26 = v27;
  v27 = 0LL;
  v37 = v26;
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v38,
    (__int64)v39);
  v38[0] = (volatile signed __int32 *)&MeetAndChatTelemetry::ShowFlyout::`vftable';
  v36 = &v37;
  winrt::impl::make_delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__lambda_e61605ece55422ba9fa5b55a2642b1df___(
    &v28,
    &v37);
  MeetAndChatTelemetry::ShowFlyout::~ShowFlyout(v38);
  if ( v37 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v37);
  }
  winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::Completed(v25, &v28);
  if ( v28 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v28);
  }
  if ( v27 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v27);
  }
  if ( v29 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v29);
  }
  if ( v32 )
  {
    std::_Ref_count_base::_Decref(v32);
  }
  MeetAndChatTelemetry::ShowFlyout::~ShowFlyout(v39);
  if ( v30 )
  {
    operator delete(v30);
  }
  if ( *a2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)a2);
  }
}
