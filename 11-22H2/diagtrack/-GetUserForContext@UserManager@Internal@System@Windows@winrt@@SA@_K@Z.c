/*
 * XREFs of ?GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z @ 0x1801B0C4C
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180097F24 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ??$call@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@Z @ 0x1801AE43C (--$call@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@-$factory_cache_entry@UUserManager@Inter.c)
 *     ??R_lambda_3b6f4ff6504062a0fc19345dc295747e_@@QEBA@AEBUISignInStateManager@Internal@System@Windows@winrt@@@Z @ 0x1801AF8CC (--R_lambda_3b6f4ff6504062a0fc19345dc295747e_@@QEBA@AEBUISignInStateManager@Internal@System@Windo.c)
 */

// Hidden C++ exception states: #wind=1
void (__fastcall ***__fastcall winrt::Windows::System::Internal::UserManager::GetUserForContext(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 *),
        __int64 a2))(_QWORD, __int64 *, __int64 *)
{
  __int64 *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v6; // [rsp+50h] [rbp+18h]

  v5 = a2;
  v4 = &v5;
  v6 = &qword_180457D58;
  _InterlockedIncrement64(&qword_180457D58);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager> )
  {
    _lambda_3b6f4ff6504062a0fc19345dc295747e_::operator()(
      &v4,
      (__int64)a1,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>);
    _InterlockedDecrement64(&qword_180457D58);
  }
  else
  {
    _InterlockedDecrement64(&qword_180457D58);
    winrt::impl::factory_cache_entry<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::call<_lambda_3b6f4ff6504062a0fc19345dc295747e_ &>(
      a1,
      (__int64)a1,
      (__int64)&v4);
  }
  return a1;
}
