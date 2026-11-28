/*
 * XREFs of ??$get_activation_factory@UIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1801E6294
 * Callers:
 *     ??$call@P6A?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@winrt@@AEBUIOnlineIdSystemAuthenticatorStatics@23456@@Z@?$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@2@AEBUIOnlineIdSystemAuthenticatorStatics@45672@@Z@Z @ 0x1801E615C (--$call@P6A-AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@winrt@.c)
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180146BC0 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017BBE0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>(
        _QWORD *a1,
        __int64 *a2)
{
  signed int v4; // [rsp+50h] [rbp+18h] BYREF
  __int64 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v4,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>,
    (__int64)&v5);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  *a1 = v5;
  return a1;
}
