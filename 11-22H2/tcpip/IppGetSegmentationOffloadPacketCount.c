/*
 * XREFs of IppGetSegmentationOffloadPacketCount @ 0x1C00BC10C
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003EB40 (IppPacketizeDatagrams.c)
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 *     Ipv4pFillProtocolHeader @ 0x1C007CAC0 (Ipv4pFillProtocolHeader.c)
 *     IppGetPacketCount @ 0x1C008B4E0 (IppGetPacketCount.c)
 *     IppDiscardSendPackets @ 0x1C00B7488 (IppDiscardSendPackets.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C025791C (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IpSecEspInitOutbound @ 0x1C0264C3C (IpSecEspInitOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0265A3C (IpSecAhInitOutbound.c)
 *     IPSecGetCryptoProcessedLength @ 0x1C026C3AC (IPSecGetCryptoProcessedLength.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetSegmentationOffloadPacketCount(__int64 a1)
{
  int v1; // r8d

  if ( *(_QWORD *)(a1 + 160) )
    v1 = *(_DWORD *)(a1 + 160);
  else
    v1 = *(_DWORD *)(a1 + 320);
  return ((v1 & 0xFFFFFu) + *(_DWORD *)(*(_QWORD *)(a1 + 8) + 84LL) - 1) / (v1 & 0xFFFFFu);
}
