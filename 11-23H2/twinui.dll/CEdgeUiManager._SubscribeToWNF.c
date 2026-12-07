/*
 * XREFs of ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ
 * Callers:
 *     ?_InitializeComponent@CEdgeUiManager@@AEAAJXZ
 * Callees:
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 *     ??1?$ComPtr@VCEdgeUiManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     wistd::function_void___cdecl(unsigned_long_const_&)_::function_void___cdecl(unsigned_long_const_&)___lambda_b3a4d08071334b0193bb2f60860ca059__void_
 */

__int64 __fastcall CEdgeUiManager::_SubscribeToWNF(volatile signed __int32 **this)
{
  volatile signed __int32 **v1; // rbx
  int v3; // eax
  volatile int *v4; // rdx
  unsigned int v5; // ebx
  Microsoft::WRL::Details *v6; // rcx
  CEdgeUiManager *wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v8; // rdx
  CEdgeUiManager *v9; // rsi
  int v11[2]; // [rsp+20h] [rbp-B8h] BYREF
  wil::details *v12; // [rsp+28h] [rbp-B0h] BYREF
  volatile signed __int32 **v13; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v14[128]; // [rsp+40h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v1 = this + 83;
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(this + 83);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(v1);
  v5 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2105LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v13 = this;
    v6 = (Microsoft::WRL::Details *)((char *)this + 204);
    if ( this )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v6, v4);
    }
    *(_QWORD *)v11 = this;
    if ( this )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v6, v4);
    }
    wistd::function_void___cdecl_unsigned_long_const____::function_void___cdecl_unsigned_long_const______lambda_b3a4d08071334b0193bb2f60860ca059__void_(
      (__int64)v14,
      (__int64 *)v11);
    wnf_subscription = (CEdgeUiManager *)wil::make_wnf_subscription_nothrow<unsigned long>(
                                           &v12,
                                           &WNF_SHEL_LOCKSCREEN_ACTIVE,
                                           (__int64)v14,
                                           0);
    v9 = wnf_subscription;
    if ( this + 82 != (volatile signed __int32 **)wnf_subscription )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        (void (__fastcall ****)(_QWORD, __int64))this + 82,
        *(void (__fastcall ****)(_QWORD, __int64))wnf_subscription);
      *(_QWORD *)v9 = 0LL;
    }
    if ( v12 )
    {
      wil::details::delete_wnf_subscription_state(v12, v8);
    }
    wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v14);
    if ( this[82] )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::Release((__int64)this);
      return 0LL;
    }
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2117LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<CEdgeUiManager>::~ComPtr<CEdgeUiManager>((__int64 *)&v13);
  }
  return v5;
}
