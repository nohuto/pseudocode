/*
 * XREFs of ??R_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@QEBA@AEBUIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x1802F5ECC
 * Callers:
 *     ??$call@AEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@?$factory_cache_entry@UApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@UIApplicationResourceResolverStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@Z @ 0x1802F28DC (--$call@AEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@-$factory_cache_entry@UApplicationResour.c)
 *     ?Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2345@@Z @ 0x1802F74B0 (-Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2.c)
 * Callees:
 *     ?Create@?$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUApplication@StateRepository@Internal@Windows@3@@Z @ 0x1802F7458 (-Create@-$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplica.c)
 */

__int64 __fastcall _lambda_4ae39b96fc7c09f7d0635c1c10313861_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::Create(
    a3,
    a2,
    *a1);
  return a2;
}
