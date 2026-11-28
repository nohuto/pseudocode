/*
 * XREFs of ??R_lambda_3b6f4ff6504062a0fc19345dc295747e_@@QEBA@AEBUISignInStateManager@Internal@System@Windows@winrt@@@Z @ 0x1801AF8CC
 * Callers:
 *     ??$call@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@Z @ 0x1801AE43C (--$call@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@-$factory_cache_entry@UUserManager@Inter.c)
 *     ?GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z @ 0x1801B0C4C (-GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z.c)
 * Callees:
 *     ?GetUserForContext@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA@_K@Z @ 0x1801B0BF0 (-GetUserForContext@-$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@In.c)
 */

__int64 __fastcall _lambda_3b6f4ff6504062a0fc19345dc295747e_::operator()(_QWORD **a1, __int64 a2, __int64 a3)
{
  winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetUserForContext(
    a3,
    a2,
    **a1);
  return a2;
}
