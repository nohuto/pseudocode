/*
 * XREFs of ??R_lambda_871e5350aad6bf1182fd63b884b2a598_@@QEBA@AEBUIDispatcherQueueStatics@System@Windows@winrt@@@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_871e5350aad6bf1182fd63b884b2a598_@@CA@AEBUIDispatcherQueueStatics@System@Windows@winrt@@@Z
 *     ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall _lambda_871e5350aad6bf1182fd63b884b2a598_::operator()(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v4; // rcx
  signed int v5; // eax
  _QWORD *result; // rax
  _QWORD *v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = a2;
  v4 = *a3;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v4 + 48LL))(v4, &v7);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5);
  }
  result = a2;
  *a2 = v7;
  return result;
}
