/*
 * XREFs of IppGetSegmentationOffloadPacketCount @ 0x1C00BCA3C
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003EB80 (IppPacketizeDatagrams.c)
 *     IppFragmentPackets @ 0x1C0040340 (IppFragmentPackets.c)
 *     Ipv4pFillProtocolHeader @ 0x1C007D460 (Ipv4pFillProtocolHeader.c)
 *     IppGetPacketCount @ 0x1C008BC60 (IppGetPacketCount.c)
 *     IppDiscardSendPackets @ 0x1C00B7DB8 (IppDiscardSendPackets.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C025891C (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IpSecEspInitOutbound @ 0x1C0265C6C (IpSecEspInitOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0266A6C (IpSecAhInitOutbound.c)
 *     IPSecGetCryptoProcessedLength @ 0x1C026D3FC (IPSecGetCryptoProcessedLength.c)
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
