/*
 * XREFs of CAsyncCallbackWithLambda__lambda_45988871592e666b02aafc01b6a03f08___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_45988871592e666b02aafc01b6a03f08___::Invoke(__int64 a1)
{
  signed int v1; // eax

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48));
  if ( v1 < 0 )
  {
    winrt::throw_hresult(v1);
  }
  return 0LL;
}
