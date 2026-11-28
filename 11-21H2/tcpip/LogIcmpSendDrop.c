/*
 * XREFs of LogIcmpSendDrop @ 0x1C01927D4
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00029B0 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0003570 (Ipv6pSendNeighborSolicitation.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0041220 (MldpCreateMulticastDiscoveryReport.c)
 *     IppSendError @ 0x1C00678B8 (IppSendError.c)
 *     IppSendControl @ 0x1C0089E24 (IppSendControl.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C0094270 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppSendRedirect @ 0x1C01850B0 (IppSendRedirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C019FCA0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01A0068 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A058C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A1840 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01A1DA4 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C01A3034 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01A83D0 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A87AC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA934 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AEA04 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     LogEtwIcmpDrop @ 0x1C00C40D0 (LogEtwIcmpDrop.c)
 *     LogIcmpPktmonDrop @ 0x1C019261C (LogIcmpPktmonDrop.c)
 */

char __fastcall LogIcmpSendDrop(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        char a5,
        char a6,
        __int64 a7,
        void *Src,
        _DWORD *a9,
        __int64 a10,
        int a11,
        int a12)
{
  char result; // al

  result = (unsigned __int8)LogEtwIcmpDrop(a1, 0, a2, a3, a4, a5, a6, a7, (__int64)Src, (__int64)a9);
  if ( byte_1C02191B8 )
  {
    if ( a9 )
      return LogIcmpPktmonDrop(a1, a9, 0, a10, a2, a3, a7, Src, a4, a11, a12);
  }
  return result;
}
