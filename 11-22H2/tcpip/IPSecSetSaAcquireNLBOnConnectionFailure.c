/*
 * XREFs of IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C01A58EC
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C025791C (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C025832C (IPSecHandlePossibleUdpIdle.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 504) |= 0x8000000u;
}
