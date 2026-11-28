/*
 * XREFs of ??R_lambda_a4a6a71fee883e4bb78aff232f2eb761_@@QEBA?AUUserWatcher@System@Windows@winrt@@AEBUIUserStatics@234@@Z @ 0x1801ADA64
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_a4a6a71fee883e4bb78aff232f2eb761_@@CA?AUUserWatcher@System@Windows@winrt@@AEBUIUserStatics@345@@Z @ 0x1801AA9D0 (-_lambda_invoker_cdecl_@_lambda_a4a6a71fee883e4bb78aff232f2eb761_@@CA-AUUserWatcher@System@Windo.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ACFD8 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_a4a6a71fee883e4bb78aff232f2eb761_::operator()(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // rcx
  int v5; // eax
  _QWORD *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = *a3;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v3 + 48LL))(v3, &v7);
  winrt::check_hresult(v5);
  *a2 = v7;
  return a2;
}
