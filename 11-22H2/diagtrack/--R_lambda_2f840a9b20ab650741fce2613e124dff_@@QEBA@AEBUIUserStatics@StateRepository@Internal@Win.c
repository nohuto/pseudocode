/*
 * XREFs of ??R_lambda_2f840a9b20ab650741fce2613e124dff_@@QEBA@AEBUIUserStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x1802F5EA4
 * Callers:
 *     ??$call@AEAV_lambda_2f840a9b20ab650741fce2613e124dff_@@@?$factory_cache_entry@UUser@StateRepository@Internal@Windows@winrt@@UIUserStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_2f840a9b20ab650741fce2613e124dff_@@@Z @ 0x1802F27B8 (--$call@AEAV_lambda_2f840a9b20ab650741fce2613e124dff_@@@-$factory_cache_entry@UUser@StateReposit.c)
 *     ?GetByUserSid@User@StateRepository@Internal@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x1802FC200 (-GetByUserSid@User@StateRepository@Internal@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 * Callees:
 *     ?GetByUserSid@?$consume_Windows_Internal_StateRepository_IUserStatics@UIUserStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1802FC1A8 (-GetByUserSid@-$consume_Windows_Internal_StateRepository_IUserStatics@UIUserStatics@StateReposit.c)
 */

__int64 __fastcall _lambda_2f840a9b20ab650741fce2613e124dff_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  winrt::impl::consume_Windows_Internal_StateRepository_IUserStatics<winrt::Windows::Internal::StateRepository::IUserStatics>::GetByUserSid(
    a3,
    a2,
    *a1);
  return a2;
}
