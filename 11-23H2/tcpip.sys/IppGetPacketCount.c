/*
 * XREFs of IppGetPacketCount
 * Callers:
 *     IpNlpFastSendDatagram
 *     IppDiscardSendPackets
 *     IppForwardPackets
 *     IppForwardPacketsPostInspection
 *     IppInspectInjectForward
 *     IppLogSendDatagramsDiscard
 *     IppSendDatagramsCommon
 *     IppSlowSendDatagrams
 *     Ipv4pFragmentPacketHelper
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     IppGetSegmentationOffloadPacketCount
 */

__int64 __fastcall IppGetPacketCount(_QWORD *a1)
{
  _QWORD *v1; // rdx
  __int64 result; // rax

  v1 = (_QWORD *)a1[1];
  if ( a1[20] || a1[40] )
  {
    return IppGetSegmentationOffloadPacketCount((__int64)a1);
  }
  result = 0LL;
  while ( v1 )
  {
    v1 = (_QWORD *)*v1;
    result = (unsigned int)(result + 1);
  }
  return result;
}
