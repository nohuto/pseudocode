/*
 * XREFs of IppPopGenericList @ 0x1C0047480
 * Callers:
 *     IppProcessDeliverList @ 0x1C00430A0 (IppProcessDeliverList.c)
 *     IppLbTransmitStackCallout @ 0x1C0047300 (IppLbTransmitStackCallout.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00AA910 (IppSendMulticastDiscoveryRecords.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C00E0A78 (IppLbIndicatePacketsToIpsServiceChain.c)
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
