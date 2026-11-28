/*
 * XREFs of ??R_lambda_604255b702c07182e97833c99c714a1c_@@QEBA@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@Z @ 0x18013C280
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_604255b702c07182e97833c99c714a1c_@@CA@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@Z @ 0x18013ACD0 (-_lambda_invoker_cdecl_@_lambda_604255b702c07182e97833c99c714a1c_@@CA@AEBUITokenBrokerInternalSt.c)
 *     ?FindAllAccountsAsync@TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@SA@XZ @ 0x180143790 (-FindAllAccountsAsync@TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@SA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall _lambda_604255b702c07182e97833c99c714a1c_::operator()(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v4; // rcx
  int v5; // eax
  _QWORD *result; // rax
  _QWORD *v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = a2;
  v4 = *a3;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v4 + 96LL))(v4, &v7);
  if ( v5 < 0 )
    winrt::throw_hresult((unsigned int)v5);
  result = a2;
  *a2 = v7;
  return result;
}
