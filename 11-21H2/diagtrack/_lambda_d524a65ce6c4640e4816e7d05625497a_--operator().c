/*
 * XREFs of _lambda_d524a65ce6c4640e4816e7d05625497a_::operator() @ 0x1800F5F54
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d524a65ce6c4640e4816e7d05625497a__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider___::_Do_call @ 0x1800F5EE0 (std--_Func_impl_no_alloc__lambda_d524a65ce6c4640e4816e7d05625497a__winrt--Windows--Foundation--I.c)
 * Callees:
 *     ?FindAccountProviderAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@0@Z @ 0x1800F72B4 (-FindAccountProviderAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationC.c)
 *     ??$call@AEAV_lambda_3fb6352778b50bf26ce77f25ca9512d4_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_3fb6352778b50bf26ce77f25ca9512d4_@@@Z @ 0x1802CC6C4 (--$call@AEAV_lambda_3fb6352778b50bf26ce77f25ca9512d4_@@@-$factory_cache_entry@UWebAuthentication.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_d524a65ce6c4640e4816e7d05625497a_::operator()(__int64 **a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  _DWORD **v7; // [rsp+20h] [rbp-50h] BYREF
  _DWORD **v8; // [rsp+28h] [rbp-48h]
  _DWORD *v9; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v10[4]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h]
  _DWORD *v12; // [rsp+50h] [rbp-20h] BYREF
  _DWORD v13[4]; // [rsp+58h] [rbp-18h] BYREF
  const wchar_t *v14; // [rsp+68h] [rbp-8h]

  v3 = *a1;
  v4 = (*a1)[1];
  v5 = *v3;
  if ( (_DWORD)v4 )
  {
    if ( *(_WORD *)(v5 + 2LL * (unsigned int)v4) )
    {
      _o_terminate(v4, v5);
      __debugbreak();
      goto LABEL_9;
    }
    v10[0] = 1;
    v10[1] = v4;
    v11 = v5;
    v9 = v10;
  }
  else
  {
    v9 = 0LL;
  }
  v13[0] = 1;
  v13[1] = 27;
  v14 = L"https://login.microsoft.com";
  v12 = v13;
  v7 = &v12;
  v8 = &v9;
  _InterlockedIncrement64(&qword_1804039B8);
  if ( !winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics> )
  {
LABEL_9:
    _InterlockedDecrement64(&qword_1804039B8);
    winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::call<_lambda_3fb6352778b50bf26ce77f25ca9512d4_ &>(
      v4,
      a2,
      &v7);
    return a2;
  }
  ((void (__fastcall *)(__int64 *, __int64, _DWORD **, _DWORD **, _DWORD **, _DWORD **))winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountProviderAsync)(
    &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>,
    a2,
    &v12,
    &v9,
    v7,
    v8);
  _InterlockedDecrement64(&qword_1804039B8);
  return a2;
}
