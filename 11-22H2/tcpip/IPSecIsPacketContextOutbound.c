/*
 * XREFs of IPSecIsPacketContextOutbound @ 0x1C0256704
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0047740 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0047C20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048B30 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C007E0A0 (IPSecCleanupPacketState.c)
 *     IPsecPacketStateClone @ 0x1C007ED00 (IPsecPacketStateClone.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C01A1800 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPsecFwAddFlowContext @ 0x1C01A2530 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C01A3500 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0274C58 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0274CC8 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextOutbound(_DWORD *a1)
{
  return *a1 & 2;
}
