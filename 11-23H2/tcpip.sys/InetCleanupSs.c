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

void __fastcall InetCleanupSs(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  void *v4; // rdx

  if ( *(_QWORD *)a1 )
  {
    InetCleanupSessionInformationAf(a2, *(void **)a1);
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    v4 = *(void **)(a1 + 16);
    if ( v4 )
    {
      InetCleanupSessionInformationAf(v3, v4);
    }
    InetDereferenceAf(*(_QWORD *)(a1 + 24));
  }
}
