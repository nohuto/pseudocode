/*
 * XREFs of ??$get_activation_factory@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA?AUIApplicationStatics@StateRepository@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1802B39F0
 * Callers:
 *     ??$call@AEAV_lambda_63d16e4a858412ce07219fb242b8ce36_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?AUApplication@StateRepository@Internal@Windows@2@AEAV_lambda_63d16e4a858412ce07219fb242b8ce36_@@@Z @ 0x1802B3570 (--$call@AEAV_lambda_63d16e4a858412ce07219fb242b8ce36_@@@-$factory_cache_entry@UApplication@State.c)
 *     ??$call@AEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?AU?$IVectorView@UApplication@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@2@AEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@Z @ 0x1802B36A4 (--$call@AEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@-$factory_cache_entry@UApplication@State.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$get_runtime_activation_factory@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802B3C84 (--$get_runtime_activation_factory@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::StateRepository::IApplicationStatics>(
        _QWORD *a1,
        __int64 a2)
{
  int *v3; // rax
  _QWORD *v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  v3 = (int *)winrt::impl::get_runtime_activation_factory<winrt::Windows::Internal::StateRepository::IApplicationStatics>(
                &v5,
                a2,
                &v6);
  winrt::check_hresult(*v3);
  *a1 = v6;
  return a1;
}
