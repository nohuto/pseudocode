/*
 * XREFs of InetCleanupSs
 * Callers:
 *     RawCleanupEndpoint
 *     TcpCleanupListenerWorkQueueRoutine
 *     UdpCleanupEndpointWorkQueueRoutine
 * Callees:
 *     _InetDereferenceAf
 *     InetCleanupSessionInformationAf
 */

void __fastcall InetCleanupSs(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  void *v5; // rdx

  if ( *(_QWORD *)a1 )
  {
    InetCleanupSessionInformationAf(a2, *(void **)a1);
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    v5 = *(void **)(a1 + 16);
    if ( v5 )
    {
      InetCleanupSessionInformationAf(v4, v5);
    }
    InetDereferenceAf(*(_QWORD *)(a1 + 24), (__int64)v5, a3);
  }
}
