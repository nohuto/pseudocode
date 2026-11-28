/*
 * XREFs of IppNetAllocate @ 0x1C0094388
 * Callers:
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C0094270 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C019FCA0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01A0068 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A058C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01A1DA4 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C01A1EE8 (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01A50F0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A87AC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01AC630 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AEA04 (Icmpv6pHandleEchoRequest.c)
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
