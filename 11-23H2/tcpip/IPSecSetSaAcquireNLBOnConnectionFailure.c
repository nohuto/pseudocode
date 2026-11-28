/*
 * XREFs of IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C01A676C
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C025891C (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C025932C (IPSecHandlePossibleUdpIdle.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 504) |= 0x8000000u;
}
