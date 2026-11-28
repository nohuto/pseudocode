/*
 * XREFs of ??R_lambda_ff8705e385c1cced28cf0eec698719b8_@@QEBA@AEBUIPackageStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x1802F601C
 * Callers:
 *     ??$call@AEAV_lambda_ff8705e385c1cced28cf0eec698719b8_@@@?$factory_cache_entry@UPackage@StateRepository@Internal@Windows@winrt@@UIPackageStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_ff8705e385c1cced28cf0eec698719b8_@@@Z @ 0x1802F2C48 (--$call@AEAV_lambda_ff8705e385c1cced28cf0eec698719b8_@@@-$factory_cache_entry@UPackage@StateRepo.c)
 *     ?GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AEBUhstring@param@5@@Z @ 0x1802FC130 (-GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AE.c)
 * Callees:
 *     ?GetByUserAndPackageFullName@?$consume_Windows_Internal_StateRepository_IPackageStatics@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@StateRepository@Internal@Windows@3@AEBUhstring@param@3@@Z @ 0x1802FC0C4 (-GetByUserAndPackageFullName@-$consume_Windows_Internal_StateRepository_IPackageStatics@UIPackag.c)
 */

__int64 __fastcall _lambda_ff8705e385c1cced28cf0eec698719b8_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  winrt::impl::consume_Windows_Internal_StateRepository_IPackageStatics<winrt::Windows::Internal::StateRepository::IPackageStatics>::GetByUserAndPackageFullName(
    a3,
    a2,
    *a1,
    a1[1]);
  return a2;
}
