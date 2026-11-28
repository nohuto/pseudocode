/*
 * XREFs of ??R_lambda_deb0a2a848e28f55e30b00771415582b_@@QEBA@AEBUIApplicationStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x1802F4960
 * Callers:
 *     ??$call@AEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@Z @ 0x1802F1848 (--$call@AEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@-$factory_cache_entry@UApplication@State.c)
 *     ?FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPackage@2345@@Z @ 0x1802FA6B4 (-FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPackage@2345@@Z.c)
 * Callees:
 *     ?FindByPackage@?$consume_Windows_Internal_StateRepository_IApplicationStatics@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUPackage@StateRepository@Internal@Windows@3@@Z @ 0x1802FA658 (-FindByPackage@-$consume_Windows_Internal_StateRepository_IApplicationStatics@UIApplicationStati.c)
 */

__int64 __fastcall _lambda_deb0a2a848e28f55e30b00771415582b_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  winrt::impl::consume_Windows_Internal_StateRepository_IApplicationStatics<winrt::Windows::Internal::StateRepository::IApplicationStatics>::FindByPackage(
    a3,
    a2,
    *a1);
  return a2;
}
