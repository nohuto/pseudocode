/*
 * XREFs of IppCleanupPathPrimitive @ 0x1C008992C
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0012910 (IpNlpSetPathInfo.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetLeavePathAf @ 0x1C001696C (InetLeavePathAf.c)
 *     UdpSendMessagesOnPath @ 0x1C0037D70 (UdpSendMessagesOnPath.c)
 *     IppDispatchSendPacketHelper @ 0x1C003F560 (IppDispatchSendPacketHelper.c)
 *     IppSendError @ 0x1C0040590 (IppSendError.c)
 *     IppReceivePackets @ 0x1C0041240 (IppReceivePackets.c)
 *     IppFreePacket @ 0x1C0042FE0 (IppFreePacket.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0049ED8 (IppProcessPhysicalInterfaceRequest.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006EFB8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppEvaluateSortInformation @ 0x1C0071464 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C0072360 (IppJoinPath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073CAC (IppGetAllBestRouteParameters.c)
 *     IppCreateMulticastSessionState @ 0x1C007AE60 (IppCreateMulticastSessionState.c)
 *     IppGarbageCollectPaths @ 0x1C00896E4 (IppGarbageCollectPaths.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B7EF0 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B8A84 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BE5F4 (Ipv4pHandleEchoRequest.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C017E7C0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0182408 (IpInvalidatePathCachedInformation.c)
 *     IpNlpLeavePath @ 0x1C0182730 (IpNlpLeavePath.c)
 *     IppFlushPaths @ 0x1C0183B18 (IppFlushPaths.c)
 *     IppPrunePathSetUnderLock @ 0x1C0185564 (IppPrunePathSetUnderLock.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C0185C44 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationWorker @ 0x1C0186240 (IppUpdatePathNotificationWorker.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C018E41C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppRedirectPath @ 0x1C0192544 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C0192ABC (IppSendRedirect.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C019C590 (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C019D1A8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01ADC4C (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01AE02C (Ipv4pHandleTimestampRequest.c)
 *     Ipv4GetAllPathParameters @ 0x1C01AFF00 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01B00D0 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01B036C (Ipv4pUpdatePathMtu.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B0980 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6GetAllPathParameters @ 0x1C01B6100 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01B62B0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01B6814 (Ipv6pUpdatePathMtu.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01B9628 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C0099468 (IppDereferenceRoute.c)
 */

void __fastcall IppCleanupPathPrimitive(unsigned int *Entry)
{
  __int64 v2; // rdi
  _DWORD *v3; // rax
  _DWORD *v4; // rcx
  void *v5; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned int v7; // ecx

  v2 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)Entry + 8LL) + 40LL);
  v3 = (_DWORD *)*((_QWORD *)Entry + 20);
  if ( v3 )
  {
    v7 = Entry[38];
    if ( v7 )
    {
      if ( !*((_BYTE *)Entry + 72) && !v3[29] && v7 > v3[30] )
        --v3[33];
      --*(_DWORD *)(*((_QWORD *)Entry + 20) + 124LL);
    }
    IppDereferenceRoute(*((_QWORD *)Entry + 20));
    *((_QWORD *)Entry + 20) = 0LL;
  }
  v4 = (_DWORD *)*((_QWORD *)Entry + 21);
  if ( v4 )
  {
    if ( *v4 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v4);
    }
    else if ( *v4 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v4);
    }
    *((_QWORD *)Entry + 21) = 0LL;
  }
  if ( *(_QWORD *)Entry )
    IppDereferenceLocalAddress(*(_QWORD *)Entry);
  v5 = (void *)*((_QWORD *)Entry + 22);
  if ( v5 )
    ExFreePoolWithTag(v5, 0x676E7049u);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             *(_QWORD *)(v2 + 20128),
                                             HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
