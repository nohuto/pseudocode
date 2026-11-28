/*
 * XREFs of IppPopGenericList @ 0x1C0040068
 * Callers:
 *     IppProcessDeliverList @ 0x1C0035F50 (IppProcessDeliverList.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C003F03C (IppSendMulticastDiscoveryRecords.c)
 *     IppLbTransmitStackCallout @ 0x1C003F8F0 (IppLbTransmitStackCallout.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C01840C8 (IppLbIndicatePacketsToIpsServiceChain.c)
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
      *(_QWORD *)(a1 + 8) = a1;
  }
  return result;
}
