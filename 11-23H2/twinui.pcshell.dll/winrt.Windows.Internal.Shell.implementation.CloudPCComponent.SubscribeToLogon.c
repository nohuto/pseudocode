/*
 * XREFs of ?SubscribeToLogon@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?perform_delayed_initialization@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??$SubscribedToLogonCompleteEvent@PEBG@CloudPCTelemetryCore@@SAX$$QEAPEBG@Z
 *     ??1?$function@$$A6AXAEBE@Z@wistd@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements@@@details@wil@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::SubscribeToLogon(
        wil::details **this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  winrt::hstring *CorrelationId; // rax
  wil::details **v6; // rax
  struct wil::details::wnf_subscription_state_base *v7; // rdx
  wil::details **v8; // rbx
  const char *v9; // r9
  wil::details *v10; // [rsp+20h] [rbp-A8h] BYREF
  const unsigned __int16 *v11; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v12[8]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v13[15]; // [rsp+38h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::GetImpl'::`2'::impl,
           a2,
           a3,
           a4) )
    {
      CorrelationId = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                        (winrt::hstring *)&v10,
                        &c_bootSystemId);
      v11 = winrt::hstring::c_str(CorrelationId);
      CloudPCTelemetryCore::SubscribedToLogonCompleteEvent<unsigned short const *>((__int64 *)&v11);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v10);
    }
    v13[0] = off_1807CAF00;
    v13[1] = this;
    v13[13] = v13;
    v6 = (wil::details **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                            &v10,
                            &WNF_SHEL_SESSION_LOGON_COMPLETE,
                            (__int64)v12,
                            0);
    v8 = v6;
    if ( this + 14 != v6 )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        this + 14,
        *v6);
      *v8 = 0LL;
    }
    if ( v10 )
    {
      wil::details::delete_wnf_subscription_state(v10, v7);
    }
    wistd::function<void (unsigned char const &)>::~function<void (unsigned char const &)>((__int64)v12);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xFD,
      (unsigned int)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
      v9);
  }
}
