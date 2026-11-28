/*
 * XREFs of ??R_lambda_a2af87e7535f98b78eeb45037d2d3c0a_@@QEBA?AUClientAttributes@Flighting@Internal@Windows@winrt@@AEBUICommonTargetingAttributesFactory@2345@@Z @ 0x18024C308
 * Callers:
 *     ??$call@AEAV_lambda_a2af87e7535f98b78eeb45037d2d3c0a_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_a2af87e7535f98b78eeb45037d2d3c0a_@@@Z @ 0x18024BC94 (--$call@AEAV_lambda_a2af87e7535f98b78eeb45037d2d3c0a_@@@-$factory_cache_entry@UClientAttributes@.c)
 *     ?CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18024CA88 (-CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_a2af87e7535f98b78eeb45037d2d3c0a_::operator()(_QWORD **a1, _QWORD *a2, _QWORD *a3)
{
  int v4; // eax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)*a3 + 56LL))(*a3, **a1, &v6);
  winrt::check_hresult(v4);
  *a2 = v6;
  return a2;
}
