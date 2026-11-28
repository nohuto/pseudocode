/*
 * XREFs of ??R_lambda_63d16e4a858412ce07219fb242b8ce36_@@QEBA@AEBUIApplicationStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x1802F5EF4
 * Callers:
 *     ??$call@AEAV_lambda_63d16e4a858412ce07219fb242b8ce36_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_63d16e4a858412ce07219fb242b8ce36_@@@Z @ 0x1802F2A00 (--$call@AEAV_lambda_63d16e4a858412ce07219fb242b8ce36_@@@-$factory_cache_entry@UApplication@State.c)
 *     ?GetByUserAndApplicationUserModelId@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AEBUhstring@param@5@@Z @ 0x1802FC04C (-GetByUserAndApplicationUserModelId@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUU.c)
 * Callees:
 *     ?GetByUserAndApplicationUserModelId@?$consume_Windows_Internal_StateRepository_IApplicationStatics@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@StateRepository@Internal@Windows@3@AEBUhstring@param@3@@Z @ 0x1802FBFE0 (-GetByUserAndApplicationUserModelId@-$consume_Windows_Internal_StateRepository_IApplicationStati.c)
 */

__int64 __fastcall _lambda_63d16e4a858412ce07219fb242b8ce36_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  winrt::impl::consume_Windows_Internal_StateRepository_IApplicationStatics<winrt::Windows::Internal::StateRepository::IApplicationStatics>::GetByUserAndApplicationUserModelId(
    a3,
    a2,
    *a1,
    a1[1]);
  return a2;
}
