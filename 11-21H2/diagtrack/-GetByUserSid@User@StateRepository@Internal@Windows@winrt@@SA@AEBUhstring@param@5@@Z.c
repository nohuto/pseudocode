/*
 * XREFs of ?GetByUserSid@User@StateRepository@Internal@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x1802BC1DC
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180157580 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ??$call@AEAV_lambda_2f840a9b20ab650741fce2613e124dff_@@@?$factory_cache_entry@UUser@StateRepository@Internal@Windows@winrt@@UIUserStatics@2345@@impl@winrt@@QEAA?AUUser@StateRepository@Internal@Windows@2@AEAV_lambda_2f840a9b20ab650741fce2613e124dff_@@@Z @ 0x1802B32E0 (--$call@AEAV_lambda_2f840a9b20ab650741fce2613e124dff_@@@-$factory_cache_entry@UUser@StateReposit.c)
 *     ??R_lambda_2f840a9b20ab650741fce2613e124dff_@@QEBA?AUUser@StateRepository@Internal@Windows@winrt@@AEBUIUserStatics@2345@@Z @ 0x1802B6644 (--R_lambda_2f840a9b20ab650741fce2613e124dff_@@QEBA-AUUser@StateRepository@Internal@Windows@winrt.c)
 */

const struct winrt::param::hstring *__fastcall winrt::Windows::Internal::StateRepository::User::GetByUserSid(
        const struct winrt::param::hstring *a1,
        _QWORD *a2)
{
  _QWORD *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+38h] [rbp+10h]

  v4 = a2;
  v5 = &qword_180403AF8;
  _InterlockedIncrement64(&qword_180403AF8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::User,winrt::Windows::Internal::StateRepository::IUserStatics> )
  {
    _lambda_2f840a9b20ab650741fce2613e124dff_::operator()(
      &v4,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::User,winrt::Windows::Internal::StateRepository::IUserStatics>);
    _InterlockedDecrement64(&qword_180403AF8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180403AF8);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::User,winrt::Windows::Internal::StateRepository::IUserStatics>::call<_lambda_2f840a9b20ab650741fce2613e124dff_ &>(
      (__int64)a1,
      (__int64)a1,
      (__int64)&v4);
  }
  return a1;
}
