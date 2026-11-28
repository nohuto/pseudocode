/*
 * XREFs of ??$get_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@winrt@@YA?AUICommonTargetingAttributesFactory@Flighting@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180203870
 * Callers:
 *     ??$call@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@Z @ 0x18020373C (--$call@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@-$factory_cache_entry@UClientAttributes@.c)
 *     ??$call@AEAV_lambda_a2af87e7535f98b78eeb45037d2d3c0a_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_a2af87e7535f98b78eeb45037d2d3c0a_@@@Z @ 0x18024BC94 (--$call@AEAV_lambda_a2af87e7535f98b78eeb45037d2d3c0a_@@@-$factory_cache_entry@UClientAttributes@.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$get_runtime_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802038B0 (--$get_runtime_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>(
        _QWORD *a1,
        __int64 a2)
{
  int *v3; // rax
  _QWORD *v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  v3 = (int *)winrt::impl::get_runtime_activation_factory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>(
                &v5,
                a2,
                &v6);
  winrt::check_hresult(*v3);
  *a1 = v6;
  return a1;
}
