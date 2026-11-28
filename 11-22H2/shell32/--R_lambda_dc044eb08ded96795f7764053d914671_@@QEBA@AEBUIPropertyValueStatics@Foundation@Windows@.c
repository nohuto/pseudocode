/*
 * XREFs of ??R_lambda_dc044eb08ded96795f7764053d914671_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z @ 0x18012E558
 * Callers:
 *     ??$call@AEAV_lambda_dc044eb08ded96795f7764053d914671_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_dc044eb08ded96795f7764053d914671_@@@Z @ 0x18012CF50 (--$call@AEAV_lambda_dc044eb08ded96795f7764053d914671_@@@-$factory_cache_entry@UPropertyValue@Fou.c)
 *     ??0?$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@QEAA@AEBUhstring@3@@Z @ 0x18012DC10 (--0-$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@QEAA@AEBUhstring@3@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall _lambda_dc044eb08ded96795f7764053d914671_::operator()(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  _QWORD *result; // rax
  _QWORD *v8; // [rsp+28h] [rbp-20h] BYREF

  v4 = (_QWORD *)*a1;
  v8 = a2;
  v5 = *a3;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v5 + 144LL))(v5, *v4, &v8);
  if ( v6 < 0 )
    winrt::throw_hresult((unsigned int)v6);
  result = a2;
  *a2 = v8;
  return result;
}
