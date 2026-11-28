/*
 * XREFs of ??R_lambda_9f59c6dba1fe03ff3f453b9d0525383f_@@QEBA@AEBUIApplicationStatics@StateRepository@Internal@Windows@winrt@@@Z @ 0x18016227C
 * Callers:
 *     ??$call@AEAV_lambda_9f59c6dba1fe03ff3f453b9d0525383f_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_9f59c6dba1fe03ff3f453b9d0525383f_@@@Z @ 0x18015F8FC (--$call@AEAV_lambda_9f59c6dba1fe03ff3f453b9d0525383f_@@@-$factory_cache_entry@UApplication@State.c)
 *     ?FindByUser@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@@Z @ 0x180163CE0 (-FindByUser@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@@Z.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_9f59c6dba1fe03ff3f453b9d0525383f_::operator()(_QWORD **a1, _QWORD *a2, _QWORD *a3)
{
  signed int v4; // eax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)*a3 + 320LL))(*a3, **a1, &v6);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  *a2 = v6;
  return a2;
}
