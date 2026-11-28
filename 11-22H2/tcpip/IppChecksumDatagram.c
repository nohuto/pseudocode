/*
 * XREFs of IppChecksumDatagram @ 0x1C005BFC8
 * Callers:
 *     IppProcessDeliverList @ 0x1C0042BD0 (IppProcessDeliverList.c)
 *     IpNlpChecksumDatagram @ 0x1C005BF80 (IpNlpChecksumDatagram.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C0087A38 (IppComputeChecksumForLoopbackPacket.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C00ABA40 (IgmppCreateMulticastDiscoveryReport.c)
 *     IppChecksumNetBufferList @ 0x1C00DF2CC (IppChecksumNetBufferList.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C0188FCC (IppRebuildUpperLayerProtocolChecksum.c)
 *     IppSegmentRscForwardNbl @ 0x1C0190A4C (IppSegmentRscForwardNbl.c)
 *     IppSegmentUroNbl @ 0x1C0190F38 (IppSegmentUroNbl.c)
 *     IgmpReceiveDatagrams @ 0x1C01B2840 (IgmpReceiveDatagrams.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall IppChecksumDatagram(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7)
{
  __int64 v9; // r8
  unsigned __int32 v11; // r8d

  if ( a7 )
  {
    v11 = _byteswap_ulong(a2);
    v9 = a7 + HIWORD(v11) + (unsigned __int16)v11;
  }
  else if ( !a3 || a6 == 1 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = (unsigned int)NetioPhComputePseudoHeaderChecksum(a3, a4, a5, a2, a6);
  }
  if ( a1 )
    return NetioPhChecksumIpDatagramWithInitialChecksum(a1, a2, v9);
  else
    return v9 + WORD1(v9) + ((unsigned int)((unsigned __int16)v9 + WORD1(v9)) >> 16);
}
