/*
 * XREFs of IppCleanupPathPrimitive @ 0x1C0091C10
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 *     IppDispatchSendPacketHelper @ 0x1C0033928 (IppDispatchSendPacketHelper.c)
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     IppFreePacket @ 0x1C0036380 (IppFreePacket.c)
 *     IppGetAllBestRouteParameters @ 0x1C003A280 (IppGetAllBestRouteParameters.c)
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     IppEvaluateSortInformation @ 0x1C0054060 (IppEvaluateSortInformation.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0067200 (IppProcessPhysicalInterfaceRequest.c)
 *     IppSendError @ 0x1C00678B8 (IppSendError.c)
 *     InetLeavePathAf @ 0x1C0068DAC (InetLeavePathAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     IpNlpSetPathInfo @ 0x1C00759A0 (IpNlpSetPathInfo.c)
 *     IppCreateMulticastSessionState @ 0x1C008CFBC (IppCreateMulticastSessionState.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C008D988 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppGarbageCollectPaths @ 0x1C0090CC0 (IppGarbageCollectPaths.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0170E90 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01745D8 (IpInvalidatePathCachedInformation.c)
 *     IpNlpLeavePath @ 0x1C01748F0 (IpNlpLeavePath.c)
 *     IppFlushPaths @ 0x1C0176040 (IppFlushPaths.c)
 *     IppPrunePathSetUnderLock @ 0x1C0177A98 (IppPrunePathSetUnderLock.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C0177ED0 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationWorker @ 0x1C0178550 (IppUpdatePathNotificationWorker.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01806F8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppRedirectPath @ 0x1C0184AF4 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C01850B0 (IppSendRedirect.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C018F230 (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C018FE58 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C019FCA0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01A0068 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A058C (Ipv4pHandleTimestampRequest.c)
 *     Ipv4GetAllPathParameters @ 0x1C01A2460 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01A2620 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A28B4 (Ipv4pUpdatePathMtu.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C01A3034 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6GetAllPathParameters @ 0x1C01A9CF0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01A9E90 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01AA3F4 (Ipv6pUpdatePathMtu.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA934 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AEA04 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall IppCleanupPathPrimitive(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rax
  _SLIST_ENTRY *v3; // rcx
  __int64 v4; // rdi
  _DWORD *v5; // rcx
  _SLIST_ENTRY *v6; // rcx
  unsigned __int64 ListIndex; // rdi
  unsigned int v9; // edx
  _SLIST_ENTRY *v10; // rax

  Next = ListEntry->Next;
  v3 = ListEntry[10].Next;
  v4 = *(_QWORD *)(**((_QWORD **)&Next->Next + 1) + 40LL);
  if ( v3 )
  {
    v9 = *((_DWORD *)&ListEntry[9].Next + 2);
    if ( v9 )
    {
      v10 = v3;
      if ( !*((_BYTE *)&ListEntry[4].Next + 8) && !HIDWORD(v3[7].Next) && v9 > *((_DWORD *)&v3[7].Next + 2) )
      {
        --HIDWORD(v3[8].Next);
        v10 = ListEntry[10].Next;
      }
      --*((_DWORD *)&v10[7].Next + 3);
      v3 = ListEntry[10].Next;
    }
    IppDereferenceRoute((__int64)v3);
    ListEntry[10].Next = 0LL;
  }
  v5 = (_DWORD *)*((_QWORD *)&ListEntry[10].Next + 1);
  if ( v5 )
  {
    if ( *v5 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v5);
    }
    else if ( *v5 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v5);
    }
    *((_QWORD *)&ListEntry[10].Next + 1) = 0LL;
  }
  if ( ListEntry->Next )
    IppDereferenceLocalAddress((__int64)ListEntry->Next);
  v6 = ListEntry[11].Next;
  if ( v6 )
    ExFreePoolWithTag(v6, 0x676E7049u);
  ListIndex = PplpRetrieveListIndex(*(_QWORD *)(v4 + 20128), HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
  ++*(_DWORD *)(ListIndex + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(
                         ListEntry,
                         ListIndex);
}
