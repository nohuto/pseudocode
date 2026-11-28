/*
 * XREFs of ?FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPackage@2345@@Z @ 0x1802BBFF4
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180157580 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ??$call@AEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?AU?$IVectorView@UApplication@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@2@AEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@Z @ 0x1802B36A4 (--$call@AEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@-$factory_cache_entry@UApplication@State.c)
 *     ??R_lambda_deb0a2a848e28f55e30b00771415582b_@@QEBA?AU?$IVectorView@UApplication@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@AEBUIApplicationStatics@StateRepository@Internal@45@@Z @ 0x1802B67B4 (--R_lambda_deb0a2a848e28f55e30b00771415582b_@@QEBA-AU-$IVectorView@UApplication@StateRepository@.c)
 */

const struct winrt::Windows::Internal::StateRepository::Package *__fastcall winrt::Windows::Internal::StateRepository::Application::FindByPackage(
        const struct winrt::Windows::Internal::StateRepository::Package *a1,
        _QWORD *a2)
{
  _QWORD *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+38h] [rbp+10h]

  v4 = a2;
  v5 = &qword_180403A98;
  _InterlockedIncrement64(&qword_180403A98);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics> )
  {
    _lambda_deb0a2a848e28f55e30b00771415582b_::operator()(
      &v4,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>);
    _InterlockedDecrement64(&qword_180403A98);
  }
  else
  {
    _InterlockedDecrement64(&qword_180403A98);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>::call<_lambda_deb0a2a848e28f55e30b00771415582b_ &>(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))a1,
      (__int64)a1,
      (__int64)&v4);
  }
  return a1;
}
