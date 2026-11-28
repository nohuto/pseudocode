/*
 * XREFs of ??$call_factory_cast@P6A?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@winrt@@AEBUIOnlineIdSystemAuthenticatorStatics@23456@@ZUOnlineIdSystemAuthenticator@23456@U723456@V_lambda_7bdbfe8ce82647896344c1e51888d720_@@@impl@winrt@@YA?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@1@$$QEAV_lambda_7bdbfe8ce82647896344c1e51888d720_@@@Z @ 0x1800F8F6C
 * Callers:
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F92D0 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@P6A?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@winrt@@AEBUIOnlineIdSystemAuthenticatorStatics@23456@@Z@?$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@QEAA?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@2@$$QEAP6A?AU345672@AEBUIOnlineIdSystemAuthenticatorStatics@45672@@Z@Z @ 0x1801D9A64 (--$call@P6A-AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@winrt@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::call_factory_cast<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticatorForUser (*)(winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics const &),winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics,_lambda_7bdbfe8ce82647896344c1e51888d720_>(
        _QWORD *a1)
{
  int v2; // eax
  void *v4; // [rsp+40h] [rbp+18h] BYREF
  __int64 v5; // [rsp+48h] [rbp+20h] BYREF

  _InterlockedIncrement64(&qword_180403978);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics> )
  {
    v5 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>
                                                       + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>,
           &v5);
    winrt::check_hresult(v2);
    *a1 = v5;
    _InterlockedDecrement64(&qword_180403978);
  }
  else
  {
    _InterlockedDecrement64(&qword_180403978);
    v4 = &_lambda_7bdbfe8ce82647896344c1e51888d720_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::call<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticatorForUser (*)(winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics const &)>(
      0LL,
      a1,
      &v4);
  }
  return a1;
}
