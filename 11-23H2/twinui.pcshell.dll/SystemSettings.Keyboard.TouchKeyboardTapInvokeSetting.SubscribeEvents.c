/*
 * XREFs of ?SubscribeEvents@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAAXXZ
 * Callers:
 *     ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?make_weak_ref@?$root_implements@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@UITapInvokeTelemetryDataProvider@56789@UITapInvokeSettingTester@56789@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::SubscribeEvents(
        SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *this)
{
  wil::details *weak_ref; // rax
  signed int v3; // eax
  __int64 v4; // rax
  wil::details **v5; // rax
  struct wil::details::wnf_subscription_state_base *v6; // rdx
  wil::details **v7; // rdi
  wil::details *v8; // rax
  signed int v9; // eax
  __int64 v10; // rax
  wil::details **wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v12; // rdx
  wil::details **v13; // rdi
  __int64 v14; // [rsp+20h] [rbp-69h] BYREF
  wil::details *v15; // [rsp+28h] [rbp-61h] BYREF
  wil::details *v16; // [rsp+30h] [rbp-59h] BYREF
  void **pExceptionObject; // [rsp+38h] [rbp-51h] BYREF
  const char *v18; // [rsp+40h] [rbp-49h]
  __int64 v19; // [rsp+48h] [rbp-41h]
  _BYTE v20[8]; // [rsp+50h] [rbp-39h] BYREF
  void **v21; // [rsp+58h] [rbp-31h] BYREF
  __int64 v22; // [rsp+60h] [rbp-29h]
  void ***v23; // [rsp+C0h] [rbp+37h]

  weak_ref = (wil::details *)winrt::impl::root_implements<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSettingTester>::make_weak_ref((volatile signed __int64 *)this);
  if ( !weak_ref )
  {
    v19 = 0LL;
    v18 = "bad allocation";
    pExceptionObject = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)&pExceptionObject;
  }
  v15 = weak_ref;
  v14 = 0LL;
  v3 = (*(__int64 (__fastcall **)(wil::details *, __int64 *))(*(_QWORD *)weak_ref + 24LL))(weak_ref, &v14);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3);
  }
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v15);
  v4 = v14;
  v14 = 0LL;
  v21 = &wistd::__function::__func<_lambda_27e2a3ac73e95be6f7403a2f326512f5_,void (void)>::`vftable';
  v22 = v4;
  v23 = &v21;
  v5 = (wil::details **)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                          &v16,
                          &WNF_ENTR_ENABLETOUCHKEYBOARDAUTOINVOKE_POLICY_VALUE_CHANGED,
                          (__int64)v20,
                          0);
  v7 = v5;
  if ( (wil::details **)((char *)this + 96) != v5 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (wil::details **)this + 12,
      *v5);
    *v7 = 0LL;
  }
  if ( v16 )
  {
    wil::details::delete_wnf_subscription_state(v16, v6);
  }
  wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)v20);
  if ( v14 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v14);
  }
  v8 = (wil::details *)winrt::impl::root_implements<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSettingTester>::make_weak_ref((volatile signed __int64 *)this);
  if ( !v8 )
  {
    v19 = 0LL;
    v18 = "bad allocation";
    pExceptionObject = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)&pExceptionObject;
  }
  v16 = v8;
  v14 = 0LL;
  v9 = (*(__int64 (__fastcall **)(wil::details *, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v14);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9);
  }
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v16);
  v10 = v14;
  v14 = 0LL;
  v21 = &wistd::__function::__func<_lambda_919ed0165ca58c719ea15f04406310d9_,void (unsigned long const &)>::`vftable';
  v22 = v10;
  v23 = &v21;
  wnf_subscription = (wil::details **)wil::make_wnf_subscription_nothrow<unsigned long>(
                                        &v15,
                                        &WNF_TKBN_DESKTOP_MODE_AUTO_IHM,
                                        (__int64)v20);
  v13 = wnf_subscription;
  if ( (wil::details **)((char *)this + 104) != wnf_subscription )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (wil::details **)this + 13,
      *wnf_subscription);
    *v13 = 0LL;
  }
  if ( v15 )
  {
    wil::details::delete_wnf_subscription_state(v15, v12);
  }
  wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)v20);
  if ( v14 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v14);
  }
}
