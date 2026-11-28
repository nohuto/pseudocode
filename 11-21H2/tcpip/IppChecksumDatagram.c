/*
 * XREFs of IppChecksumDatagram @ 0x1C0046D88
 * Callers:
 *     IppProcessDeliverList @ 0x1C0035F50 (IppProcessDeliverList.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0041040 (IgmppCreateMulticastDiscoveryReport.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C004160C (IppComputeChecksumForLoopbackPacket.c)
 *     IpNlpChecksumDatagram @ 0x1C0046D40 (IpNlpChecksumDatagram.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00B4550 (Icmpv4ReceiveDatagrams.c)
 *     IppChecksumNetBufferList @ 0x1C00D03B0 (IppChecksumNetBufferList.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C017B5E0 (IppRebuildUpperLayerProtocolChecksum.c)
 *     IppSegmentRscForwardNbl @ 0x1C0182CCC (IppSegmentRscForwardNbl.c)
 *     IppSegmentUroNbl @ 0x1C01831B8 (IppSegmentUroNbl.c)
 *     IgmpReceiveDatagrams @ 0x1C01A61D0 (IgmpReceiveDatagrams.c)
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
