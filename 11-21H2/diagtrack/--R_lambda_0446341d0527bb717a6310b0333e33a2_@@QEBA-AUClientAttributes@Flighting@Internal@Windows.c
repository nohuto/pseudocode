/*
 * XREFs of ??R_lambda_0446341d0527bb717a6310b0333e33a2_@@QEBA?AUClientAttributes@Flighting@Internal@Windows@winrt@@AEBUICommonTargetingAttributesFactory@2345@@Z @ 0x1800268C8
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x180026588 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ??$call@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@Z @ 0x18020373C (--$call@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@-$factory_cache_entry@UClientAttributes@.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_0446341d0527bb717a6310b0333e33a2_::operator()(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  _QWORD *v3; // r11
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // eax
  _QWORD *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v3 = (_QWORD *)a1[1];
  v5 = (_QWORD *)*a1;
  v6 = *a3;
  v9 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)v6 + 48LL))(v6, *v5, *v3, &v9);
  winrt::check_hresult(v7);
  *a2 = v9;
  return a2;
}
