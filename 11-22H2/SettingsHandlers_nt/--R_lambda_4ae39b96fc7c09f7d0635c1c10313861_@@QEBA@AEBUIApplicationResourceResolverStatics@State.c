/*
 * XREFs of ??R_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@QEBA@AEBUIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x180162224
 * Callers:
 *     ??$call@AEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@?$factory_cache_entry@UApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@UIApplicationResourceResolverStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@Z @ 0x18015F7B0 (--$call@AEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@-$factory_cache_entry@UApplicationResour.c)
 *     ?Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2345@@Z @ 0x1801629BC (-Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_4ae39b96fc7c09f7d0635c1c10313861_::operator()(_QWORD **a1, _QWORD *a2, _QWORD *a3)
{
  signed int v4; // eax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)*a3 + 48LL))(*a3, **a1, &v6);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  *a2 = v6;
  return a2;
}
