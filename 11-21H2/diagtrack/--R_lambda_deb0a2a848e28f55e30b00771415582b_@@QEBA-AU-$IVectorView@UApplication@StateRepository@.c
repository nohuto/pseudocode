/*
 * XREFs of ??R_lambda_deb0a2a848e28f55e30b00771415582b_@@QEBA?AU?$IVectorView@UApplication@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@AEBUIApplicationStatics@StateRepository@Internal@45@@Z @ 0x1802B67B4
 * Callers:
 *     ??$call@AEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?AU?$IVectorView@UApplication@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@2@AEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@Z @ 0x1802B36A4 (--$call@AEAV_lambda_deb0a2a848e28f55e30b00771415582b_@@@-$factory_cache_entry@UApplication@State.c)
 *     ?FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPackage@2345@@Z @ 0x1802BBFF4 (-FindByPackage@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUPackage@2345@@Z.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_deb0a2a848e28f55e30b00771415582b_::operator()(_QWORD **a1, _QWORD *a2, _QWORD *a3)
{
  int v4; // eax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)*a3 + 144LL))(*a3, **a1, &v6);
  winrt::check_hresult(v4);
  *a2 = v6;
  return a2;
}
