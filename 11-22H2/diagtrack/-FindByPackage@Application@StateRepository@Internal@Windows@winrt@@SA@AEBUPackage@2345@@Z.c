/*
 * XREFs of ?FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPackage@2345@@Z @ 0x1802FBEE4
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18010C6E8 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ??$call@AEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@Z @ 0x1802F2B24 (--$call@AEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@-$factory_cache_entry@UApplication@State.c)
 *     ??R_lambda_deb0a2a848e28f55e30b00771415582b_@@QEBA@AEBUIApplicationStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x1802F5F98 (--R_lambda_deb0a2a848e28f55e30b00771415582b_@@QEBA@AEBUIApplicationStatics@StateRepository@Inter.c)
 */

const struct winrt::Windows::Internal::StateRepository::Package *__fastcall winrt::Windows::Internal::StateRepository::Application::FindByPackage(
        const struct winrt::Windows::Internal::StateRepository::Package *a1,
        __int64 a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_180457D98;
  _InterlockedIncrement64(&qword_180457D98);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics> )
  {
    _lambda_deb0a2a848e28f55e30b00771415582b_::operator()(
      &v4,
      (__int64)a1,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>);
    _InterlockedDecrement64(&qword_180457D98);
  }
  else
  {
    _InterlockedDecrement64(&qword_180457D98);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>::call<_lambda_deb0a2a848e28f55e30b00771415582b_ &>(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))a1,
      (__int64)a1,
      (__int64)&v4);
  }
  return a1;
}
