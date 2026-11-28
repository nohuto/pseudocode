/*
 * XREFs of ??$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1802CBCB8
 * Callers:
 *     ??$call@AEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@Z @ 0x1802CBA3C (--$call@AEAV_lambda_0a8107739f92a0afef5b8db6e3b7e099_@@@-$factory_cache_entry@UWebAuthentication.c)
 *     ??$call@AEAV_lambda_3fb6352778b50bf26ce77f25ca9512d4_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_3fb6352778b50bf26ce77f25ca9512d4_@@@Z @ 0x1802CC6C4 (--$call@AEAV_lambda_3fb6352778b50bf26ce77f25ca9512d4_@@@-$factory_cache_entry@UWebAuthentication.c)
 *     ??$call@AEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@Z @ 0x1802CC7F8 (--$call@AEAV_lambda_ee5bfe342987a53756699def9b92ec8d_@@@-$factory_cache_entry@UWebAuthentication.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$get_runtime_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802CBCF8 (--$get_runtime_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>(
        _QWORD *a1,
        __int64 a2)
{
  int *v3; // rax
  _QWORD *v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  v3 = (int *)winrt::impl::get_runtime_activation_factory<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>(
                &v5,
                a2,
                &v6);
  winrt::check_hresult(*v3);
  *a1 = v6;
  return a1;
}
