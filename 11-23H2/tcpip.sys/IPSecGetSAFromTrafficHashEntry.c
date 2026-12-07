/*
 * XREFs of IPSecGetSAFromTrafficHashEntry
 * Callers:
 *     IPSecArbitrateBestMatch
 *     IPsecDeleteOutboundSaHashTableVisitor
 *     IPSecLookupSaByIPAddresesAndFilter
 *     IPSecSATrafficLookupComparisonCallback
 *     IPSecSATrafficLookupComparisonCallbackV4
 *     IPSecSATrafficLookupComparisonCallbackV6
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSAFromTrafficHashEntry(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
  {
    if ( !a1 )
    {
      return a2 - 16;
    }
    result = a2 - 40;
    if ( (*(_DWORD *)(a1 + 188) & 4) == 0 )
    {
      return a2 - 16;
    }
  }
  return result;
}
