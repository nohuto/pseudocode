/*
 * XREFs of CleanupAssignmentPerProcEndpointTable
 * Callers:
 *     InetAcquireSpecificPortUnderLock
 *     InetAcquireWildcardPortUnderLock
 *     InetReleasePortUnderLock
 *     SelectPortFromRange
 *     TcpCloseEndpointWorkQueueRoutine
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
