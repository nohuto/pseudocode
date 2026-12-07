/*
 * XREFs of ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VLauncherContract@@V1@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Details@WRL@Microsoft@@YAJPEAPEAVLauncherContract@@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Z
 * Callees:
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ
 *     ??4?$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellTargetingContractManager@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LauncherContract::RuntimeClassInitialize(
        LauncherContract *this,
        struct IShellTargetingContractManager *a2,
        struct IImmersiveMonitorManager *a3)
{
  volatile signed __int32 **v6; // rbx
  int v7; // ebx
  __int64 *v8; // rdx
  _QWORD *wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v10; // rdx
  _QWORD *v11; // rbx
  void (__fastcall ****v12)(_QWORD, __int64); // rdi
  __int64 v14; // rdx
  wil::details *v15[2]; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v16[8]; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v17[15]; // [rsp+38h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v6 = (volatile signed __int32 **)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                      (__int64)this + 64,
                                      v15);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(v6);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(v6);
  if ( v7 < 0 )
  {
    v14 = 43LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=((__int64 *)this + 10, (__int64)a2);
    if ( *((struct IImmersiveMonitorManager **)this + 11) != a3 )
    {
      v15[0] = a3;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v15);
      v15[0] = *((wil::details **)this + 11);
      *((_QWORD *)this + 11) = a3;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)v15);
    }
    v17[0] = off_180443A80;
    v17[1] = this;
    v17[13] = v17;
    wnf_subscription = wil::make_wnf_subscription_nothrow<int>(v15, v8, (__int64)v16);
    v11 = wnf_subscription;
    v12 = (void (__fastcall ****)(_QWORD, __int64))((char *)this + 56);
    if ( v12 != wnf_subscription )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        v12,
        (void (__fastcall ***)(_QWORD, __int64))*wnf_subscription);
      *v11 = 0LL;
    }
    if ( v15[0] )
    {
      wil::details::delete_wnf_subscription_state(v15[0], v10);
    }
    wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v16);
    if ( *v12 )
    {
      return 0LL;
    }
    v7 = -2147024882;
    v14 = 59LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
