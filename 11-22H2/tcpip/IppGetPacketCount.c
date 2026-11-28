/*
 * XREFs of IppGetPacketCount @ 0x1C008B4E0
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0037140 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0047C20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048B30 (Ipv4pFragmentPacketHelper.c)
 *     IppForwardPackets @ 0x1C008698C (IppForwardPackets.c)
 *     IppDiscardSendPackets @ 0x1C00B7488 (IppDiscardSendPackets.c)
 *     IppLogSendDatagramsDiscard @ 0x1C0188A84 (IppLogSendDatagramsDiscard.c)
 *     IppSlowSendDatagrams @ 0x1C0189094 (IppSlowSendDatagrams.c)
 *     IppForwardPacketsPostInspection @ 0x1C018E8D4 (IppForwardPacketsPostInspection.c)
 *     IppInspectInjectForward @ 0x1C018EDA0 (IppInspectInjectForward.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B0980 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x1C00BC10C (IppGetSegmentationOffloadPacketCount.c)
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
