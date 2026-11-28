/*
 * XREFs of ?GetByUserAndApplicationUserModelId@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AEBUhstring@param@5@@Z @ 0x1802BC0EC
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180157580 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ??$call@AEAV_lambda_63d16e4a858412ce07219fb242b8ce36_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?AUApplication@StateRepository@Internal@Windows@2@AEAV_lambda_63d16e4a858412ce07219fb242b8ce36_@@@Z @ 0x1802B3570 (--$call@AEAV_lambda_63d16e4a858412ce07219fb242b8ce36_@@@-$factory_cache_entry@UApplication@State.c)
 *     ??R_lambda_63d16e4a858412ce07219fb242b8ce36_@@QEBA?AUApplication@StateRepository@Internal@Windows@winrt@@AEBUIApplicationStatics@2345@@Z @ 0x1802B66F4 (--R_lambda_63d16e4a858412ce07219fb242b8ce36_@@QEBA-AUApplication@StateRepository@Internal@Window.c)
 */

// Hidden C++ exception states: #wind=1
const struct winrt::Windows::Internal::StateRepository::User *__fastcall winrt::Windows::Internal::StateRepository::Application::GetByUserAndApplicationUserModelId(
        const struct winrt::Windows::Internal::StateRepository::User *a1,
        const struct winrt::param::hstring *a2,
        __int64 a3)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  _InterlockedIncrement64(&qword_180403A98);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics> )
  {
    _lambda_63d16e4a858412ce07219fb242b8ce36_::operator()(
      v5,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>);
    _InterlockedDecrement64(&qword_180403A98);
  }
  else
  {
    _InterlockedDecrement64(&qword_180403A98);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>::call<_lambda_63d16e4a858412ce07219fb242b8ce36_ &>(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))a1,
      (__int64)a1,
      (__int64)v5);
  }
  return a1;
}
