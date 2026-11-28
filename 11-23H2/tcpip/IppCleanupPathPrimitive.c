/*
 * XREFs of IppCleanupPathPrimitive @ 0x1C008A0AC
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0012910 (IpNlpSetPathInfo.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetLeavePathAf @ 0x1C001696C (InetLeavePathAf.c)
 *     UdpSendMessagesOnPath @ 0x1C0037DB0 (UdpSendMessagesOnPath.c)
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     IppSendError @ 0x1C0040A60 (IppSendError.c)
 *     IppReceivePackets @ 0x1C0041710 (IppReceivePackets.c)
 *     IppFreePacket @ 0x1C00434B0 (IppFreePacket.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004A668 (IppProcessPhysicalInterfaceRequest.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006F818 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppEvaluateSortInformation @ 0x1C0071CC4 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C0072BC0 (IppJoinPath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007450C (IppGetAllBestRouteParameters.c)
 *     IppCreateMulticastSessionState @ 0x1C007B800 (IppCreateMulticastSessionState.c)
 *     IppGarbageCollectPaths @ 0x1C0089E64 (IppGarbageCollectPaths.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B8820 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B93B4 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BEF24 (Ipv4pHandleEchoRequest.c)
 *     IppDereferencePath @ 0x1C017F13C (IppDereferencePath.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C017F500 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0183148 (IpInvalidatePathCachedInformation.c)
 *     IpNlpLeavePath @ 0x1C0183470 (IpNlpLeavePath.c)
 *     IppFlushPaths @ 0x1C018486C (IppFlushPaths.c)
 *     IppPrunePathSetUnderLock @ 0x1C01862C4 (IppPrunePathSetUnderLock.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C01869A4 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationWorker @ 0x1C0186FA0 (IppUpdatePathNotificationWorker.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C018F17C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppRedirectPath @ 0x1C01932A4 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C019381C (IppSendRedirect.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C019D2F0 (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C019DF08 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01AEAFC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01AEEDC (Ipv4pHandleTimestampRequest.c)
 *     Ipv4GetAllPathParameters @ 0x1C01B0DB0 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01B0F80 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01B121C (Ipv4pUpdatePathMtu.c)
 *     Ipv6GetAllPathParameters @ 0x1C01B6FB0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01B7160 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01B76C4 (Ipv6pUpdatePathMtu.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01BA4D8 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C0099BE8 (IppDereferenceRoute.c)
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
