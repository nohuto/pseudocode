/*
 * XREFs of _lambda_e46df9d99bb5b355c74a5a8db2309748_::operator() @ 0x18013ABD8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccount___::_Do_call @ 0x180115450 (std--_Func_impl_no_alloc__lambda_e46df9d99bb5b355c74a5a8db2309748__winrt--Windows--Foundation--I.c)
 * Callees:
 *     ?FindAccountAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUWebAccountProvider@Credentials@Security@Windows@3@AEBUhstring@param@3@@Z @ 0x18013AD4C (-FindAccountAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManag.c)
 *     ??$call@AEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@Z @ 0x18013ADB4 (--$call@AEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@-$factory_cache_entry@UWebAuthentication.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_e46df9d99bb5b355c74a5a8db2309748_::operator()(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD v6[2]; // [rsp+28h] [rbp-38h] BYREF
  _DWORD *v7; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v8[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+50h] [rbp-10h]

  v3 = **(_QWORD **)(a1 + 8);
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(v3 + 2 * v4) );
  if ( (_DWORD)v4 )
  {
    if ( *(_WORD *)(v3 + 2LL * (unsigned int)v4) )
      abort();
    v8[0] = 1;
    v8[1] = v4;
    v9 = v3;
    v7 = v8;
  }
  else
  {
    v7 = 0LL;
  }
  v6[0] = *(_QWORD *)a1 + 8LL;
  v6[1] = &v7;
  _InterlockedIncrement64(&qword_180457CB8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics> )
  {
    winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountAsync(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>,
      a2,
      v6[0],
      &v7);
    _InterlockedDecrement64(&qword_180457CB8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180457CB8);
    winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::call<_lambda_ee5bfe342987a53756699def9b92ec8d_ &>(
      a1,
      a2,
      v6,
      0LL);
  }
  return a2;
}
