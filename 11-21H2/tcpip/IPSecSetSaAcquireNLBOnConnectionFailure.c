/*
 * XREFs of IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C01986C0
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C024D368 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C024DD10 (IPSecHandlePossibleUdpIdle.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 504) |= 0x8000000u;
}
