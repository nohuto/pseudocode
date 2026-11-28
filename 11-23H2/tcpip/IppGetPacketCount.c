/*
 * XREFs of IppGetPacketCount @ 0x1C008BC60
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0037180 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00480F0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00492C0 (Ipv4pFragmentPacketHelper.c)
 *     IppForwardPackets @ 0x1C008732C (IppForwardPackets.c)
 *     IppDiscardSendPackets @ 0x1C00B7DB8 (IppDiscardSendPackets.c)
 *     IppLogSendDatagramsDiscard @ 0x1C01897E4 (IppLogSendDatagramsDiscard.c)
 *     IppSlowSendDatagrams @ 0x1C0189DF4 (IppSlowSendDatagrams.c)
 *     IppForwardPacketsPostInspection @ 0x1C018F634 (IppForwardPacketsPostInspection.c)
 *     IppInspectInjectForward @ 0x1C018FB00 (IppInspectInjectForward.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B1830 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x1C00BCA3C (IppGetSegmentationOffloadPacketCount.c)
 */

__int64 __fastcall IppGetPacketCount(_QWORD *a1)
{
  _QWORD *v1; // rdx
  __int64 result; // rax

  v1 = (_QWORD *)a1[1];
  if ( a1[20] || a1[40] )
    return IppGetSegmentationOffloadPacketCount(a1);
  result = 0LL;
  while ( v1 )
  {
    v1 = (_QWORD *)*v1;
    result = (unsigned int)(result + 1);
  }
  return result;
}
