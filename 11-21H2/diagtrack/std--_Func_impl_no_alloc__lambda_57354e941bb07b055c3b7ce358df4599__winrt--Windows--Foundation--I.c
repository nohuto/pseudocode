/*
 * XREFs of std::_Func_impl_no_alloc__lambda_57354e941bb07b055c3b7ce358df4599__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult___::_Do_call @ 0x1800F9600
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@V_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@impl@winrt@@YA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@1@$$QEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@Z @ 0x1800F9638 (--$call_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UI.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_57354e941bb07b055c3b7ce358df4599__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v4[0] = *(_QWORD *)(a1 + 8);
  v4[1] = *(_QWORD *)(a1 + 16);
  winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics,_lambda_0a8107739f92a0afef5b8db6e3b7e099_>(
    a2,
    v4);
  return a2;
}
