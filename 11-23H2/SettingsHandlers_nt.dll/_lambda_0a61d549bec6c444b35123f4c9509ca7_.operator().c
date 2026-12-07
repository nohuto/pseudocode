/*
 * XREFs of ??R_lambda_0a61d549bec6c444b35123f4c9509ca7_@@QEBA@AEBUIUriRuntimeClassFactory@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@?$factory_cache_entry@UUri@Foundation@Windows@winrt@@UIUriRuntimeClassFactory@234@@impl@winrt@@QEAA?A_PAEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@Z
 *     ??0Uri@Foundation@Windows@winrt@@QEAA@AEBUhstring@param@3@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall _lambda_0a61d549bec6c444b35123f4c9509ca7_::operator()(_QWORD **a1, _QWORD *a2, _QWORD *a3)
{
  signed int v4; // eax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)*a3 + 48LL))(*a3, **a1, &v6);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  *a2 = v6;
  return a2;
}
