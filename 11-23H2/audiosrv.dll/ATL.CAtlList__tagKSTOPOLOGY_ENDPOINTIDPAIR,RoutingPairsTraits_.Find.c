/*
 * XREFs of ?Find@?$CAtlList@U_tagKSTOPOLOGY_ENDPOINTIDPAIR@@VRoutingPairsTraits@@@ATL@@QEBAPEAU__POSITION@@AEBU_tagKSTOPOLOGY_ENDPOINTIDPAIR@@PEAU3@@Z
 * Callers:
 *     ?IsValidEndpointPair@TelephonyController@@UEAAJU_tagKSTOPOLOGY_ENDPOINTIDPAIR@@PEAH@Z
 * Callees:
 *     ?CompareElements@RoutingPairsTraits@@SA_NAEBU_tagKSTOPOLOGY_ENDPOINTIDPAIR@@0@Z
 */

__int64 *__fastcall ATL::CAtlList<_tagKSTOPOLOGY_ENDPOINTIDPAIR,RoutingPairsTraits>::Find(
        __int64 **a1,
        const struct _tagKSTOPOLOGY_ENDPOINTIDPAIR *a2)
{
  __int64 *i; // rbx

  for ( i = *a1; ; i = (__int64 *)*i )
  {
    if ( !i )
    {
      return 0LL;
    }
    if ( RoutingPairsTraits::CompareElements((const struct _tagKSTOPOLOGY_ENDPOINTIDPAIR *)(i + 2), a2) )
    {
      break;
    }
  }
  return i;
}
