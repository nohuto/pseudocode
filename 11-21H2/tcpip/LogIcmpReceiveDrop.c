/*
 * XREFs of LogIcmpReceiveDrop @ 0x1C00C4010
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002460 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0009240 (Icmpv6ReceiveDatagrams.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C008F6AC (Ipv6pHandleNeighborAdvertisement.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00B4550 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv4pHandleError @ 0x1C00B474C (Icmpv4pHandleError.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C019F700 (Icmpv4ReceiveControlMessage.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C019F7FC (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C019FCA0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01A0068 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A058C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A1058 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A13F4 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C01A1F68 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C01A76C8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7A40 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleMldQuery @ 0x1C01ADA18 (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1C01ADDA4 (Ipv6pHandleMldReport.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C01AE5B0 (Icmpv6ReceiveControlMessage.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C01AE6AC (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AEA04 (Icmpv6pHandleEchoRequest.c)
 *     Icmpv6pHandleError @ 0x1C01AECFC (Icmpv6pHandleError.c)
 * Callees:
 *     LogEtwIcmpDrop @ 0x1C00C40D0 (LogEtwIcmpDrop.c)
 *     LogIcmpPktmonDrop @ 0x1C019261C (LogIcmpPktmonDrop.c)
 */

__int64 __fastcall LogIcmpReceiveDrop(int a1, char a2, char a3, int a4, int a5, _QWORD *a6, int a7, int a8)
{
  __int64 v12; // r15
  int *v13; // rax
  int v14; // r10d
  __int64 result; // rax

  v12 = *(_QWORD *)(a6[27] + 8LL);
  v13 = (int *)a6[24];
  if ( v13 )
    v14 = *v13;
  else
    v14 = 0;
  result = LogEtwIcmpDrop(a1, 1, a2, a3, a4, a5, v14, a6[32], **(_QWORD **)(a6[26] + 16LL), *(_QWORD *)(a6[27] + 8LL));
  if ( byte_1C02191B8 )
    return LogIcmpPktmonDrop(a1, v12, 1, a6[1], a2, a3, a6[32], **(void ***)(a6[26] + 16LL), a4, a7, a8);
  return result;
}
