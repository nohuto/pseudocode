/*
 * XREFs of IppCleanupPathPrimitive
 * Callers:
 *     Icmpv6pHandleEchoRequest
 *     InetLeavePathAf
 *     IpInvalidatePathCachedInformation
 *     IpNlpLeavePath
 *     IpNlpSetPathInfo
 *     IppClearForwardInjectionParametersAtDpc
 *     IppCreateMulticastSessionState
 *     IppDereferencePath
 *     IppDetermineLinkLocalScopeId
 *     IppDiscoverPhysicalInterfaceRequestComplete
 *     IppDispatchSendPacketHelper
 *     IppEvaluateSortInformation
 *     IppFlushPaths
 *     IppFreePacket
 *     IppGarbageCollectPaths
 *     IppGetAllBestRouteParameters
 *     IppInspectQueryRealNextHopInterfaceWorker
 *     IppJoinPath
 *     IppParseAncillaryDataForSourceAndInterface
 *     IppProcessPhysicalInterfaceRequest
 *     IppPrunePathSetUnderLock
 *     IppReceivePackets
 *     IppRedirectPath
 *     IppRemoveBandwidthListenerUnderLock
 *     IppSendError
 *     IppSendRedirect
 *     IppUpdatePathNotificationWorker
 *     Ipv4GetAllPathParameters
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pUpdatePathMtu
 *     Ipv4SetAllPathParameters
 *     Ipv4SetEchoRequestCreate
 *     Ipv6GetAllPathParameters
 *     Ipv6pUpdatePathMtu
 *     Ipv6SetAllPathParameters
 *     Ipv6SetEchoRequestCreate
 *     TcpCleanupTcbWorkQueueRoutine
 *     UdpSendMessagesOnPath
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     PplpRetrieveListIndex
 */

void __fastcall IppCleanupPathPrimitive(unsigned int *Entry)
{
  __int64 v2; // rdi
  _DWORD *v3; // rax
  _DWORD *v4; // rcx
  void *v5; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  unsigned int v7; // ecx

  v2 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)Entry + 8LL) + 40LL);
  v3 = (_DWORD *)*((_QWORD *)Entry + 20);
  if ( v3 )
  {
    v7 = Entry[38];
    if ( v7 )
    {
      if ( !*((_BYTE *)Entry + 72) && !v3[29] && v7 > v3[30] )
      {
        --v3[33];
      }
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
  {
    IppDereferenceLocalAddress(*(_QWORD *)Entry);
  }
  v5 = (void *)*((_QWORD *)Entry + 22);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'gnpI');
  }
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(*(_QWORD *)(v2 + 20128), HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
