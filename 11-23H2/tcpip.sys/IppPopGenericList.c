/*
 * XREFs of IppPopGenericList
 * Callers:
 *     IppLbIndicatePacketsToIpsServiceChain
 *     IppLbTransmitStackCallout
 *     IppProcessDeliverList
 *     IppSendMulticastDiscoveryRecords
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppPopGenericList(__int64 a1)
{
  _QWORD *result; // rax

  result = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = *result;
    *result = 0LL;
    if ( *(_QWORD **)(a1 + 8) == result )
    {
      *(_QWORD *)(a1 + 8) = a1;
    }
  }
  return result;
}
