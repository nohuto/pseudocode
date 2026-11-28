/*
 * XREFs of ??R_lambda_2f840a9b20ab650741fce2613e124dff_@@QEBA?AUUser@StateRepository@Internal@Windows@winrt@@AEBUIUserStatics@2345@@Z @ 0x1802B6644
 * Callers:
 *     ??$call@AEAV_lambda_2f840a9b20ab650741fce2613e124dff_@@@?$factory_cache_entry@UUser@StateRepository@Internal@Windows@winrt@@UIUserStatics@2345@@impl@winrt@@QEAA?AUUser@StateRepository@Internal@Windows@2@AEAV_lambda_2f840a9b20ab650741fce2613e124dff_@@@Z @ 0x1802B32E0 (--$call@AEAV_lambda_2f840a9b20ab650741fce2613e124dff_@@@-$factory_cache_entry@UUser@StateReposit.c)
 *     ?GetByUserSid@User@StateRepository@Internal@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x1802BC1DC (-GetByUserSid@User@StateRepository@Internal@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_2f840a9b20ab650741fce2613e124dff_::operator()(_QWORD **a1, _QWORD *a2, _QWORD *a3)
{
  int v4; // eax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)*a3 + 80LL))(*a3, **a1, &v6);
  winrt::check_hresult(v4);
  *a2 = v6;
  return a2;
}
