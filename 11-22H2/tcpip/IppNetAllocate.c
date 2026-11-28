/*
 * XREFs of IppNetAllocate @ 0x1C00ACA30
 * Callers:
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C009D1A4 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BE5F4 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01ADC4C (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01AE02C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01AF83C (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C01AF980 (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01B17B0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01B4E3C (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01B79B0 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01B9628 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppNetAllocate(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v8; // rax
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rcx
  char v13; // [rsp+28h] [rbp-10h]

  *a2 = 0LL;
  v13 = 0;
  v8 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
         NetioCompleteNetBufferAndNetBufferListChain,
         0LL,
         0LL,
         0LL,
         0,
         v13);
  *a1 = v8;
  if ( v8 )
  {
    v10 = NetioRetreatNetBufferList(v8, a4, a3, v9);
    v11 = *a1;
    if ( v10 >= 0 )
    {
      *a2 = NdisGetDataBuffer(*(PNET_BUFFER *)(v11 + 8), a4, 0LL, 1u, 0);
      return 0LL;
    }
    NetioDereferenceNetBufferList(v11, 0LL);
    *a1 = 0LL;
  }
  return 3221225626LL;
}
