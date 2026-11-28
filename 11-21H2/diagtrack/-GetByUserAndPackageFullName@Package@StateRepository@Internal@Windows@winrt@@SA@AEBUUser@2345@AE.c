/*
 * XREFs of ?GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AEBUhstring@param@5@@Z @ 0x1802BC164
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180157580 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ??$call@AEAV_lambda_ff8705e385c1cced28cf0eec698719b8_@@@?$factory_cache_entry@UPackage@StateRepository@Internal@Windows@winrt@@UIPackageStatics@2345@@impl@winrt@@QEAA?AUPackage@StateRepository@Internal@Windows@2@AEAV_lambda_ff8705e385c1cced28cf0eec698719b8_@@@Z @ 0x1802B37D8 (--$call@AEAV_lambda_ff8705e385c1cced28cf0eec698719b8_@@@-$factory_cache_entry@UPackage@StateRepo.c)
 *     ??R_lambda_ff8705e385c1cced28cf0eec698719b8_@@QEBA?AUPackage@StateRepository@Internal@Windows@winrt@@AEBUIPackageStatics@2345@@Z @ 0x1802B6810 (--R_lambda_ff8705e385c1cced28cf0eec698719b8_@@QEBA-AUPackage@StateRepository@Internal@Windows@wi.c)
 */

const struct winrt::Windows::Internal::StateRepository::User *__fastcall winrt::Windows::Internal::StateRepository::Package::GetByUserAndPackageFullName(
        const struct winrt::Windows::Internal::StateRepository::User *a1,
        const struct winrt::param::hstring *a2,
        __int64 a3)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  _InterlockedIncrement64(&qword_180403AD8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics> )
  {
    _lambda_ff8705e385c1cced28cf0eec698719b8_::operator()(
      v5,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics>);
    _InterlockedDecrement64(&qword_180403AD8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180403AD8);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics>::call<_lambda_ff8705e385c1cced28cf0eec698719b8_ &>(
      (__int64)a1,
      (__int64)a1,
      (__int64)v5);
  }
  return a1;
}
