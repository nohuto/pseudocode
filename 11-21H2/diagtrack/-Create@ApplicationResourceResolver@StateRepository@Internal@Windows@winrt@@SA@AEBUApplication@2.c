/*
 * XREFs of ?Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2345@@Z @ 0x1802B7CB8
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180157580 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ??$call@AEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@?$factory_cache_entry@UApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@UIApplicationResourceResolverStatics@2345@@impl@winrt@@QEAA?AUApplicationResourceResolver@StateRepository@Internal@Windows@2@AEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@Z @ 0x1802B3428 (--$call@AEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@-$factory_cache_entry@UApplicationResour.c)
 *     ??R_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@QEBA?AUApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@AEBUIApplicationResourceResolverStatics@2345@@Z @ 0x1802B669C (--R_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@QEBA-AUApplicationResourceResolver@StateRepository.c)
 */

// Hidden C++ exception states: #wind=1
const struct Application *__fastcall winrt::Windows::Internal::StateRepository::ApplicationResourceResolver::Create(
        const struct Application *a1,
        _QWORD *a2)
{
  _QWORD *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+38h] [rbp+10h]

  v4 = a2;
  v5 = &qword_180403AB8;
  _InterlockedIncrement64(&qword_180403AB8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics> )
  {
    _lambda_4ae39b96fc7c09f7d0635c1c10313861_::operator()(
      &v4,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>);
    _InterlockedDecrement64(&qword_180403AB8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180403AB8);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::call<_lambda_4ae39b96fc7c09f7d0635c1c10313861_ &>(
      (__int64)a1,
      (__int64)a1,
      (__int64)&v4);
  }
  return a1;
}
