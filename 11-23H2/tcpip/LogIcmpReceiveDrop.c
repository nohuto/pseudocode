/*
 * XREFs of LogIcmpReceiveDrop @ 0x1C01A055C
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00173D0 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv4pHandleError @ 0x1C00176AC (Icmpv4pHandleError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0017EA0 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C001D3B0 (Icmpv6ReceiveDatagrams.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C0088B3C (Ipv6pHandleNeighborAdvertisement.c)
 *     Icmpv6pHandleError @ 0x1C00B6D08 (Icmpv6pHandleError.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BA358 (Icmpv4pHandleEchoReplyAndError.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C00BA620 (Icmpv6ReceiveControlMessage.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C00BA6C8 (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BEF24 (Ipv4pHandleEchoRequest.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C01AEA00 (Icmpv4ReceiveControlMessage.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01AEAFC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01AEEDC (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01AF98C (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01AFD2C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C01B08B0 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C01B4BF8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01B4F74 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleMldQuery @ 0x1C01B9938 (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1C01B9CD0 (Ipv6pHandleMldReport.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01BA4D8 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     LogEtwIcmpDrop @ 0x1C01A01F0 (LogEtwIcmpDrop.c)
 *     LogIcmpPktmonDrop @ 0x1C01A03A4 (LogIcmpPktmonDrop.c)
 */

void __fastcall LogIcmpReceiveDrop(__int64 a1, char a2, char a3, int a4, char a5, __int64 *a6, int a7, int a8)
{
  _DWORD *v12; // r15
  int *v13; // rax
  int v14; // r10d

  v12 = *(_DWORD **)(a6[27] + 8);
  v13 = (int *)a6[24];
  if ( v13 )
    v14 = *v13;
  else
    LOBYTE(v14) = 0;
  LogEtwIcmpDrop(a1, 1, a2, a3, a4, a5, v14, a6[32], **(_QWORD **)(a6[26] + 16), *(_QWORD *)(a6[27] + 8));
  if ( byte_1C0222880 )
    LogIcmpPktmonDrop(a1, v12, 1, a6[1], a2, a3, a6[32], **(void ***)(a6[26] + 16), a4, a7, a8);
}
