/*
 * XREFs of DereferenceAssignmentArray @ 0x1C00B4F60
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x1C005BF9C (InetAcquireWildcardPortUnderLock.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1C00871AC (InetAcquireSpecificPortUnderLock.c)
 *     UdpEnumerateEndpoints @ 0x1C008FAF8 (UdpEnumerateEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C009EC9C (TcpEnumerateListeners.c)
 *     InetContinueEnumeratePort @ 0x1C012AD50 (InetContinueEnumeratePort.c)
 *     SelectPortFromRange @ 0x1C012BFB4 (SelectPortFromRange.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C012FF6C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     <none>
 */

void __fastcall DereferenceAssignmentArray(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 20), 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
