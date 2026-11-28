/*
 * XREFs of DereferenceAssignmentArray @ 0x1C00ACE78
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004EDC0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1C0058DB8 (InetAcquireSpecificPortUnderLock.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065F08 (InetAcquireWildcardPortUnderLock.c)
 *     TcpEnumerateListeners @ 0x1C0097B38 (TcpEnumerateListeners.c)
 *     InetContinueEnumeratePort @ 0x1C0097EB0 (InetContinueEnumeratePort.c)
 *     SelectPortFromRange @ 0x1C0140420 (SelectPortFromRange.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C014287C (TcpEnumerateBoundEndpoints.c)
 *     UdpEnumerateEndpoints @ 0x1C0156F10 (UdpEnumerateEndpoints.c)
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
