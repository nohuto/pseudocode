/*
 * XREFs of IPsecComparePkt5TupleWithTrafficSelectors
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstSATS
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple
 *     IPSecSACommonHashLookupComparisonCallback
 *     IpSecTlPacketsInProcessing
 * Callees:
 *     IPsecComparePkt5TupleWithTrafficSelector
 */

__int64 __fastcall IPsecComparePkt5TupleWithTrafficSelectors(__int64 a1, int a2, __int64 a3, int a4)
{
  unsigned int v4; // ebp
  unsigned __int16 v9; // di
  __int64 v10; // r14
  unsigned int v11; // ebx
  unsigned int v12; // ebp
  unsigned __int16 v13; // di
  __int64 v14; // rsi

  v4 = *(_DWORD *)(a3 + 4);
  v9 = 0;
  if ( !v4 )
  {
    return 0;
  }
  v10 = *(_QWORD *)(a3 + 8);
  v11 = 1;
  while ( !(unsigned int)IPsecComparePkt5TupleWithTrafficSelector(a1, a2, v10 + 44LL * v9, 1, a4) )
  {
    if ( ++v9 >= v4 )
    {
      return 0;
    }
  }
  v12 = *(_DWORD *)(a3 + 16);
  v13 = 0;
  if ( v12 )
  {
    v14 = *(_QWORD *)(a3 + 24);
    while ( !(unsigned int)IPsecComparePkt5TupleWithTrafficSelector(a1, a2, v14 + 44LL * v13, 0, a4) )
    {
      if ( ++v13 >= v12 )
      {
        return 0;
      }
    }
  }
  else
  {
    return 0;
  }
  return v11;
}
