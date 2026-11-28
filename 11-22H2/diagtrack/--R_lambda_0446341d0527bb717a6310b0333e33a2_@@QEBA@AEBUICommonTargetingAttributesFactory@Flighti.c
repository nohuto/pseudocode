/*
 * XREFs of ??R_lambda_0446341d0527bb717a6310b0333e33a2_@@QEBA@AEBUICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@Z @ 0x180145E30
 * Callers:
 *     ??$call@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@Z @ 0x18020DAFC (--$call@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@-$factory_cache_entry@UClientAttributes@.c)
 * Callees:
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x180145E5C (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 */

__int64 __fastcall _lambda_0446341d0527bb717a6310b0333e33a2_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
    a3,
    a2,
    *a1,
    a1[1]);
  return a2;
}
