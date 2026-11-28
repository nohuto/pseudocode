/*
 * XREFs of ??R_lambda_63d16e4a858412ce07219fb242b8ce36_@@QEBA?AUApplication@StateRepository@Internal@Windows@winrt@@AEBUIApplicationStatics@2345@@Z @ 0x1802B66F4
 * Callers:
 *     ??$call@AEAV_lambda_63d16e4a858412ce07219fb242b8ce36_@@@?$factory_cache_entry@UApplication@StateRepository@Internal@Windows@winrt@@UIApplicationStatics@2345@@impl@winrt@@QEAA?AUApplication@StateRepository@Internal@Windows@2@AEAV_lambda_63d16e4a858412ce07219fb242b8ce36_@@@Z @ 0x1802B3570 (--$call@AEAV_lambda_63d16e4a858412ce07219fb242b8ce36_@@@-$factory_cache_entry@UApplication@State.c)
 *     ?GetByUserAndApplicationUserModelId@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AEBUhstring@param@5@@Z @ 0x1802BC0EC (-GetByUserAndApplicationUserModelId@Application@StateRepository@Internal@Windows@winrt@@SA@AEBUU.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_63d16e4a858412ce07219fb242b8ce36_::operator()(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  _QWORD *v3; // r11
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  _QWORD *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v3 = (_QWORD *)a1[1];
  v5 = (_QWORD *)*a1;
  v6 = *a3;
  v9 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)v6 + 240LL))(v6, *v5, *v3, &v9);
  winrt::check_hresult(v7);
  *a2 = v9;
  return a2;
}
