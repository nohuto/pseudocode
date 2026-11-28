/*
 * XREFs of ?GetUserForContext@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA@_K@Z @ 0x1801AFC20
 * Callers:
 *     ??R_lambda_3b6f4ff6504062a0fc19345dc295747e_@@QEBA@AEBUISignInStateManager@Internal@System@Windows@winrt@@@Z @ 0x1801AE8FC (--R_lambda_3b6f4ff6504062a0fc19345dc295747e_@@QEBA@AEBUISignInStateManager@Internal@System@Windo.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetUserForContext(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // rcx
  signed int v5; // eax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = *a1;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v3 + 160LL))(v3, a3, &v7);
  if ( v5 < 0 )
    winrt::throw_hresult(v5);
  *a2 = v7;
  return a2;
}
