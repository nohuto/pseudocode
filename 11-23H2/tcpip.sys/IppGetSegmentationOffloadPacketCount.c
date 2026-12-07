/*
 * XREFs of IppGetSegmentationOffloadPacketCount
 * Callers:
 *     IppDiscardSendPackets
 *     IppFragmentPackets
 *     IppGetPacketCount
 *     IppPacketizeDatagrams
 *     IpSecAhInitOutbound
 *     IPSecDoCommonPerPacketInitOutboundProcessing
 *     IpSecEspInitOutbound
 *     IPSecGetCryptoProcessedLength
 *     Ipv4pFillProtocolHeader
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetSegmentationOffloadPacketCount(__int64 a1)
{
  int v1; // r8d

  if ( *(_QWORD *)(a1 + 160) )
  {
    v1 = *(_DWORD *)(a1 + 160);
  }
  else
  {
    v1 = *(_DWORD *)(a1 + 320);
  }
  return ((v1 & 0xFFFFFu) + *(_DWORD *)(*(_QWORD *)(a1 + 8) + 84LL) - 1) / (v1 & 0xFFFFFu);
}
