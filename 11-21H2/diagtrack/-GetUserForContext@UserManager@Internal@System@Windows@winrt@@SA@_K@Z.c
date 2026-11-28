/*
 * XREFs of ?GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z @ 0x1801AEAA0
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F2BC0 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ??$call@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?AUUser@System@Windows@2@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@Z @ 0x1801ABBEC (--$call@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@-$factory_cache_entry@UUserManager@Inter.c)
 *     ??R_lambda_3b6f4ff6504062a0fc19345dc295747e_@@QEBA?AUUser@System@Windows@winrt@@AEBUISignInStateManager@Internal@234@@Z @ 0x1801ADA08 (--R_lambda_3b6f4ff6504062a0fc19345dc295747e_@@QEBA-AUUser@System@Windows@winrt@@AEBUISignInState.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::System::Internal::UserManager::GetUserForContext(_QWORD *a1, __int64 a2)
{
  __int64 *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v6; // [rsp+40h] [rbp+18h]

  v5 = a2;
  v4 = &v5;
  v6 = &qword_180403A58;
  _InterlockedIncrement64(&qword_180403A58);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager> )
  {
    _lambda_3b6f4ff6504062a0fc19345dc295747e_::operator()(
      &v4,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>);
    _InterlockedDecrement64(&qword_180403A58);
  }
  else
  {
    _InterlockedDecrement64(&qword_180403A58);
    winrt::impl::factory_cache_entry<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::call<_lambda_3b6f4ff6504062a0fc19345dc295747e_ &>(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))a1,
      (__int64)a1,
      (__int64)&v4);
  }
  return a1;
}
