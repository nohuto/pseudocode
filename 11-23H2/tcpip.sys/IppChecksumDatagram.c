/*
 * XREFs of IppChecksumDatagram
 * Callers:
 *     IgmppCreateMulticastDiscoveryReport
 *     IgmpReceiveDatagrams
 *     IpNlpChecksumDatagram
 *     IppChecksumNetBufferList
 *     IppComputeChecksumForLoopbackPacket
 *     IppProcessDeliverList
 *     IppRebuildUpperLayerProtocolChecksum
 *     IppSegmentRscForwardNbl
 *     IppSegmentUroNbl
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
  __int64 v12; // [rsp+20h] [rbp-18h]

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
    LODWORD(v12) = a6;
    v9 = (unsigned int)NetioPhComputePseudoHeaderChecksum(a3, a4, a5, a2, v12);
  }
  if ( a1 )
  {
    return NetioPhChecksumIpDatagramWithInitialChecksum(a1, a2, v9);
  }
  else
  {
    return v9 + WORD1(v9) + ((unsigned int)((unsigned __int16)v9 + WORD1(v9)) >> 16);
  }
}
