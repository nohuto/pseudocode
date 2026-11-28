/*
 * XREFs of LogIcmpSendDrop @ 0x1C01A0670
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0018290 (Ipv6pSendNeighborAdvertisement.c)
 *     IppSendError @ 0x1C0040A60 (IppSendError.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0082150 (Ipv6pSendNeighborSolicitation.c)
 *     IppSendControl @ 0x1C00838AC (IppSendControl.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C009D924 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00ABDE0 (MldpCreateMulticastDiscoveryReport.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B8820 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B93B4 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BEF24 (Ipv4pHandleEchoRequest.c)
 *     IppSendRedirect @ 0x1C019381C (IppSendRedirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01AEAFC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01AEEDC (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01B018C (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01B06EC (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01B5910 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01B5CEC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01BA4D8 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     LogEtwIcmpDrop @ 0x1C01A01F0 (LogEtwIcmpDrop.c)
 *     LogIcmpPktmonDrop @ 0x1C01A03A4 (LogIcmpPktmonDrop.c)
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
  if ( byte_1C0222880 )
  {
    if ( a9 )
      LogIcmpPktmonDrop(a1, a9, 0, a10, a2, a3, a7, Src, a4, a11, a12);
  }
}
