/*
 * XREFs of ?_IsInputContextHolographic@HolographicPositioner@@AEAA_NXZ
 * Callers:
 *     ?_EvaluateTakingControlOfWin32Slate@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@_N@Z
 *     ?_IsViewPropertySetHeuristicHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$_QueryAndCompareWNFContext@W4UserInputContext@Holographic@Shell@Internal@Windows@@@@YA_NAEBU_WNF_STATE_NAME@@$$QEBW4UserInputContext@Holographic@Shell@Internal@Windows@@@Z
 */

bool __fastcall HolographicPositioner::_IsInputContextHolographic(
        HolographicPositioner *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 112) )
  {
    return 0;
  }
  v5 = 1;
  return _QueryAndCompareWNFContext<enum Windows::Internal::Shell::Holographic::UserInputContext>(
           (__int64)this,
           &v5,
           a3,
           a4);
}
