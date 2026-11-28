/*
 * XREFs of ??R_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@QEBA?AUApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@AEBUIApplicationResourceResolverStatics@2345@@Z @ 0x1802B669C
 * Callers:
 *     ??$call@AEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@?$factory_cache_entry@UApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@UIApplicationResourceResolverStatics@2345@@impl@winrt@@QEAA?AUApplicationResourceResolver@StateRepository@Internal@Windows@2@AEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@Z @ 0x1802B3428 (--$call@AEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@-$factory_cache_entry@UApplicationResour.c)
 *     ?Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2345@@Z @ 0x1802B7CB8 (-Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_4ae39b96fc7c09f7d0635c1c10313861_::operator()(_QWORD **a1, _QWORD *a2, _QWORD *a3)
{
  int v4; // eax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)*a3 + 48LL))(*a3, **a1, &v6);
  winrt::check_hresult(v4);
  *a2 = v6;
  return a2;
}
