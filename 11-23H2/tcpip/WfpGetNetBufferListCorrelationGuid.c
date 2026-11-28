/*
 * XREFs of WfpGetNetBufferListCorrelationGuid @ 0x1C00E24C0
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0258564 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C025891C (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C025AFFC (IPsecHandleSALookupFailure.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpGetNetBufferListCorrelationGuid(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  *a2 = (unsigned __int64)result;
  return result;
}
