/*
 * XREFs of ??R_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@QEBA@AEBUICryptographicBufferStatics@Cryptography@Security@Windows@winrt@@@Z @ 0x18012F1D0
 * Callers:
 *     ??$call@AEAV_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@@?$factory_cache_entry@UCryptographicBuffer@Cryptography@Security@Windows@winrt@@UICryptographicBufferStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@@Z @ 0x18012D978 (--$call@AEAV_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@@-$factory_cache_entry@UCryptographicBuff.c)
 *     _anonymous_namespace_::GetSerializedArgs @ 0x180130EBC (_anonymous_namespace_--GetSerializedArgs.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall _lambda_1c4a0e891b4b87213e0b7784f05279fd_::operator()(_QWORD *a1, _QWORD *a2, __int64 *a3)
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
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v5 + 112LL))(v5, *v4, &v8);
  if ( v6 < 0 )
    winrt::throw_hresult((unsigned int)v6);
  result = a2;
  *a2 = v8;
  return result;
}
