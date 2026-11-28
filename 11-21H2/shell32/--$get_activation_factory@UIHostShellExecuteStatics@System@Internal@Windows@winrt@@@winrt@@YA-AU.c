/*
 * XREFs of ??$get_activation_factory@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@winrt@@YA?AUIHostShellExecuteStatics@System@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1802101E0
 * Callers:
 *     ??$call@AEAV_lambda_8afcb59dfbb0ba82f98de27ed39ff884_@@@?$factory_cache_entry@UHostShellExecute@System@Internal@Windows@winrt@@UIHostShellExecuteStatics@2345@@impl@winrt@@QEAA?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_8afcb59dfbb0ba82f98de27ed39ff884_@@@Z @ 0x18020FF04 (--$call@AEAV_lambda_8afcb59dfbb0ba82f98de27ed39ff884_@@@-$factory_cache_entry@UHostShellExecute@.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$get_runtime_activation_factory@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180210244 (--$get_runtime_activation_factory@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@impl.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::System::IHostShellExecuteStatics>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *result; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  v3 = *(unsigned int *)winrt::impl::get_runtime_activation_factory<winrt::Windows::Internal::System::IHostShellExecuteStatics>(
                          v5,
                          a2,
                          &v6);
  if ( (int)v3 < 0 )
    winrt::throw_hresult(v3);
  result = a1;
  *a1 = v6;
  return result;
}
