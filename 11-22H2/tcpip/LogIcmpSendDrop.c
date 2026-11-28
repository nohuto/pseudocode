/*
 * XREFs of LogIcmpSendDrop @ 0x1C019F910
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0018290 (Ipv6pSendNeighborAdvertisement.c)
 *     IppSendError @ 0x1C0040590 (IppSendError.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00817B0 (Ipv6pSendNeighborSolicitation.c)
 *     IppSendControl @ 0x1C0082F0C (IppSendControl.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C009D1A4 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00AB560 (MldpCreateMulticastDiscoveryReport.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B7EF0 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B8A84 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BE5F4 (Ipv4pHandleEchoRequest.c)
 *     IppSendRedirect @ 0x1C0192ABC (IppSendRedirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01ADC4C (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01AE02C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01AF2DC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01AF83C (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01B4A60 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01B4E3C (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01B9628 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     LogEtwIcmpDrop @ 0x1C019F490 (LogEtwIcmpDrop.c)
 *     LogIcmpPktmonDrop @ 0x1C019F644 (LogIcmpPktmonDrop.c)
 */

void __fastcall LogIcmpSendDrop(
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
  LogEtwIcmpDrop(a1, 0, a2, a3, a4, a5, a6, a7, (__int64)Src, (__int64)a9);
  if ( byte_1C02218C0 )
  {
    if ( a9 )
      LogIcmpPktmonDrop(a1, a9, 0, a10, a2, a3, a7, Src, a4, a11, a12);
  }
}
