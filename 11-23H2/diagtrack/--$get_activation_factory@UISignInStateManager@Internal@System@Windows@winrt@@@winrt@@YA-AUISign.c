/*
 * XREFs of ??$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@AEBUhstring@param@0@@Z @ 0x1801ADB14
 * Callers:
 *     ??$call@AEAV_lambda_124488e13a3b2322a62aea901d785627_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_124488e13a3b2322a62aea901d785627_@@@Z @ 0x1801AD2F8 (--$call@AEAV_lambda_124488e13a3b2322a62aea901d785627_@@@-$factory_cache_entry@UUserManager@Inter.c)
 *     ??$call@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@Z @ 0x1801AD46C (--$call@AEAV_lambda_3b6f4ff6504062a0fc19345dc295747e_@@@-$factory_cache_entry@UUserManager@Inter.c)
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180146490 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::System::Internal::ISignInStateManager>(
        _QWORD *a1,
        __int64 *a2)
{
  signed int v4; // [rsp+50h] [rbp+18h] BYREF
  __int64 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v4,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::System::Internal::ISignInStateManager>,
    (__int64)&v5);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  *a1 = v5;
  return a1;
}
