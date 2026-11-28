/*
 * XREFs of ??$call_factory_cast@P6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@34@@ZUTokenBrokerInternal@678934@U5678934@V_lambda_4ff9baaa9a1730d87fc96040959a3837_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4ff9baaa9a1730d87fc96040959a3837_@@@Z @ 0x18013F89C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_bb4462fc05365c1af6cd4414d39a9e17__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___::_Do_call @ 0x180119C90 (std--_Func_impl_no_alloc__lambda_bb4462fc05365c1af6cd4414d39a9e17__winrt--Windows--Foundation--I.c)
 * Callees:
 *     ?GetDefaultSignInAccountAsync@?$consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18013F914 (-GetDefaultSignInAccountAsync@-$consume_Windows_Internal_Security_Authentication_Web_ITokenBroke.c)
 *     ??$call@P6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@34@@Z@?$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@2@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@52@@Z@Z @ 0x18013F96C (--$call@P6A-AU-$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Inter.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::call_factory_cast<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult> (*)(winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics const &),winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics,_lambda_4ff9baaa9a1730d87fc96040959a3837_>(
        __int64 a1)
{
  __int64 (__fastcall *v3)(const struct winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics *); // [rsp+50h] [rbp+18h] BYREF

  _InterlockedIncrement64(&qword_180457C58);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics> )
  {
    winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::GetDefaultSignInAccountAsync(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>,
      a1);
    _InterlockedDecrement64(&qword_180457C58);
  }
  else
  {
    _InterlockedDecrement64(&qword_180457C58);
    v3 = _lambda_4ff9baaa9a1730d87fc96040959a3837_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult> (*)(winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics const &)>(
      a1,
      a1,
      &v3);
  }
  return a1;
}
