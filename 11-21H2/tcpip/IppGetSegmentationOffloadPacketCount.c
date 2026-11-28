/*
 * XREFs of IppGetSegmentationOffloadPacketCount @ 0x1C00B4C2C
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C00332E0 (IppPacketizeDatagrams.c)
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     Ipv4pFillProtocolHeader @ 0x1C007EAB0 (Ipv4pFillProtocolHeader.c)
 *     IppGetPacketCount @ 0x1C00AAD04 (IppGetPacketCount.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C024D368 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IpSecEspInitOutbound @ 0x1C025A630 (IpSecEspInitOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C025B420 (IpSecAhInitOutbound.c)
 *     IPSecGetCryptoProcessedLength @ 0x1C0262258 (IPSecGetCryptoProcessedLength.c)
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
