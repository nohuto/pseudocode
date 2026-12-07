/*
 * XREFs of ?FindByUser@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@@Z
 * Callers:
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ
 * Callees:
 *     ??$call@AEAV_lambda_9f59c6dba1fe03ff3f453b9d0525383f_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_9f59c6dba1fe03ff3f453b9d0525383f_@@@Z
 *     ??R_lambda_9f59c6dba1fe03ff3f453b9d0525383f_@@QEBA@AEBUIApplicationStatics@StateRepository@Internal@Windows@winrt@@@Z
 */

const struct winrt::Windows::Internal::StateRepository::User *__fastcall winrt::Windows::Internal::StateRepository::Application::FindByUser(
        const struct winrt::Windows::Internal::StateRepository::User *a1,
        _QWORD *a2)
{
  _QWORD *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_180382E98;
  _InterlockedIncrement64(&qword_180382E98);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics> )
  {
    _lambda_9f59c6dba1fe03ff3f453b9d0525383f_::operator()(
      &v4,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>);
    _InterlockedDecrement64(&qword_180382E98);
  }
  else
  {
    _InterlockedDecrement64(&qword_180382E98);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>::call<_lambda_9f59c6dba1fe03ff3f453b9d0525383f_ &>(
      (__int64)a1,
      a1,
      &v4);
  }
  return a1;
}
