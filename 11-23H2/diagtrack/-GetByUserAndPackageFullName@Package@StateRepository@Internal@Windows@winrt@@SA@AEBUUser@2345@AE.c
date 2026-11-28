/*
 * XREFs of ?GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AEBUhstring@param@5@@Z @ 0x1802FA900
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18010CD78 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ??$call@AEAV_lambda_ff8705e385c1cced28cf0eec698719b8_@@@?$factory_cache_entry@UPackage@StateRepository@Internal@Windows@winrt@@UIPackageStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_ff8705e385c1cced28cf0eec698719b8_@@@Z @ 0x1802F196C (--$call@AEAV_lambda_ff8705e385c1cced28cf0eec698719b8_@@@-$factory_cache_entry@UPackage@StateRepo.c)
 *     ??R_lambda_ff8705e385c1cced28cf0eec698719b8_@@QEBA@AEBUIPackageStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x1802F4988 (--R_lambda_ff8705e385c1cced28cf0eec698719b8_@@QEBA@AEBUIPackageStatics@StateRepository@Internal@.c)
 */

const struct winrt::Windows::Internal::StateRepository::User *__fastcall winrt::Windows::Internal::StateRepository::Package::GetByUserAndPackageFullName(
        const struct winrt::Windows::Internal::StateRepository::User *a1,
        const struct winrt::param::hstring *a2,
        __int64 a3)
{
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  _InterlockedIncrement64(&qword_180454CD8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics> )
  {
    _lambda_ff8705e385c1cced28cf0eec698719b8_::operator()(
      v5,
      (__int64)a1,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics>);
    _InterlockedDecrement64(&qword_180454CD8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180454CD8);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics>::call<_lambda_ff8705e385c1cced28cf0eec698719b8_ &>(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))a1,
      (__int64)a1,
      (__int64)v5);
  }
  return a1;
}
