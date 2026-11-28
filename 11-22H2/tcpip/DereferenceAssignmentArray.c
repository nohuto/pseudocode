/*
 * XREFs of DereferenceAssignmentArray @ 0x1C00AC5F8
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004E630 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1C0058638 (InetAcquireSpecificPortUnderLock.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065798 (InetAcquireWildcardPortUnderLock.c)
 *     TcpEnumerateListeners @ 0x1C00973B8 (TcpEnumerateListeners.c)
 *     InetContinueEnumeratePort @ 0x1C0097730 (InetContinueEnumeratePort.c)
 *     SelectPortFromRange @ 0x1C013F900 (SelectPortFromRange.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C0141D5C (TcpEnumerateBoundEndpoints.c)
 *     UdpEnumerateEndpoints @ 0x1C0156790 (UdpEnumerateEndpoints.c)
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
