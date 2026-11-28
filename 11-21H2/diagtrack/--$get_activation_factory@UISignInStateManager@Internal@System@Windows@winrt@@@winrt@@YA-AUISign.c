/*
 * XREFs of ??$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@AEBUhstring@param@0@@Z @ 0x1801AC2F0
 * Callers:
 *     ??$call@AEAV_lambda_124488e13a3b2322a62aea901d785627_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA_KAEAV_lambda_124488e13a3b2322a62aea901d785627_@@@Z @ 0x1801ABA60 (--$call@AEAV_lambda_124488e13a3b2322a62aea901d785627_@@@-$factory_cache_entry@UUserManager@Inter.c)
 *     ??$call@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?AUUser@System@Windows@2@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@Z @ 0x1801ABBEC (--$call@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@-$factory_cache_entry@UUserManager@Inter.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$get_runtime_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1801AC7B8 (--$get_runtime_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winr.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::System::Internal::ISignInStateManager>(
        _QWORD *a1,
        __int64 a2)
{
  int *v3; // rax
  _QWORD *v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  v3 = (int *)winrt::impl::get_runtime_activation_factory<winrt::Windows::System::Internal::ISignInStateManager>(
                &v5,
                a2,
                &v6);
  winrt::check_hresult(*v3);
  *a1 = v6;
  return a1;
}
