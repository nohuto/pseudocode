/*
 * XREFs of ?GetDefaultSignInAccountAsync@?$consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18013F914
 * Callers:
 *     ??$call_factory_cast@P6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@34@@ZUTokenBrokerInternal@678934@U5678934@V_lambda_4ff9baaa9a1730d87fc96040959a3837_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4ff9baaa9a1730d87fc96040959a3837_@@@Z @ 0x18013F89C (--$call_factory_cast@P6A-AU-$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@S.c)
 *     ?_lambda_invoker_cdecl_@_lambda_4ff9baaa9a1730d87fc96040959a3837_@@CA@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@Z @ 0x18021B0E0 (-_lambda_invoker_cdecl_@_lambda_4ff9baaa9a1730d87fc96040959a3837_@@CA@AEBUITokenBrokerInternalSt.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017BBE0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::GetDefaultSignInAccountAsync(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  int v4; // eax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 232LL))(v2, &v6);
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4);
  *a2 = v6;
  return a2;
}
