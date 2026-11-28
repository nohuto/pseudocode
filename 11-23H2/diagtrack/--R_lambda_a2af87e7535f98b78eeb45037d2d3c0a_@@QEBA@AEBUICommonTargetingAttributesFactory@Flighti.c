/*
 * XREFs of ??R_lambda_a2af87e7535f98b78eeb45037d2d3c0a_@@QEBA@AEBUICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@Z @ 0x18025F5F8
 * Callers:
 *     ??$call@AEAV_lambda_a2af87e7535f98b78eeb45037d2d3c0a_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_a2af87e7535f98b78eeb45037d2d3c0a_@@@Z @ 0x18025EF6C (--$call@AEAV_lambda_a2af87e7535f98b78eeb45037d2d3c0a_@@@-$factory_cache_entry@UClientAttributes@.c)
 *     ?CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18025FD48 (-CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?GetClientAttributesFromList@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$iterable@Uhstring@winrt@@@param@3@@Z @ 0x180262BEC (-GetClientAttributesFromList@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFact.c)
 */

__int64 __fastcall _lambda_a2af87e7535f98b78eeb45037d2d3c0a_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesFromList(
    a3,
    a2,
    *a1);
  return a2;
}
