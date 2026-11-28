/*
 * XREFs of CleanupAssignmentPerProcEndpointTable @ 0x1C013ECF0
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004EDC0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePortUnderLock @ 0x1C005048C (InetReleasePortUnderLock.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1C0058DB8 (InetAcquireSpecificPortUnderLock.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065F08 (InetAcquireWildcardPortUnderLock.c)
 *     SelectPortFromRange @ 0x1C0140420 (SelectPortFromRange.c)
 * Callees:
 *     <none>
 */

void __fastcall CleanupAssignmentPerProcEndpointTable(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v2; // rcx

  if ( (*(_DWORD *)a1 & 2) != 0 )
  {
    *(_DWORD *)a1 &= ~2u;
    v2 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 24);
    if ( v2 )
    {
      RtlDeleteHashTable(v2);
      *(_QWORD *)(a1 + 24) = 0LL;
    }
  }
}
