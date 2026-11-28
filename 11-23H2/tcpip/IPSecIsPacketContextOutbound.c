/*
 * XREFs of IPSecIsPacketContextOutbound @ 0x1C0257704
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0047C10 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00480F0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00492C0 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C007EA40 (IPSecCleanupPacketState.c)
 *     IPsecPacketStateClone @ 0x1C007F6A0 (IPsecPacketStateClone.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C01A2560 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPsecFwAddFlowContext @ 0x1C01A3350 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C01A4380 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0275C58 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0275CC8 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextOutbound(_DWORD *a1)
{
  return *a1 & 2;
}
