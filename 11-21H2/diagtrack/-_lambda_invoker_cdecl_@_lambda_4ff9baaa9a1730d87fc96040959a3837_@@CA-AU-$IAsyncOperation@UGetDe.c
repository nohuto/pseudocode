/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4ff9baaa9a1730d87fc96040959a3837_@@CA?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@45@@Z @ 0x1802CC670
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_4ff9baaa9a1730d87fc96040959a3837_::_lambda_invoker_cdecl_(_QWORD *a1, _QWORD *a2)
{
  int v3; // eax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*a2 + 232LL))(*a2, &v5);
  winrt::check_hresult(v3);
  *a1 = v5;
  return a1;
}
