/*
 * XREFs of ??R_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@QEBA@AEBUICryptographicBufferStatics@Cryptography@Security@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@@?$factory_cache_entry@UCryptographicBuffer@Cryptography@Security@Windows@winrt@@UICryptographicBufferStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@@Z
 *     _anonymous_namespace_::GetSerializedArgs
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall _lambda_1c4a0e891b4b87213e0b7784f05279fd_::operator()(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  signed int v6; // eax
  _QWORD *result; // rax
  _QWORD *v8; // [rsp+28h] [rbp-20h] BYREF

  v4 = (_QWORD *)*a1;
  v8 = a2;
  v5 = *a3;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v5 + 112LL))(v5, *v4, &v8);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6);
  }
  result = a2;
  *a2 = v8;
  return result;
}
