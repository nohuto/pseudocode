/*
 * XREFs of InetCleanupSessionInformationAf
 * Callers:
 *     InetCleanupSs
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpResolveModifiedConnectRequestToPathAndAf
 *     UdpCloseEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppUninitializeSessionState
 */

void __fastcall InetCleanupSessionInformationAf(__int64 a1, void *a2)
{
  __int64 (__fastcall *v3)(PVOID); // rax

  v3 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(a1 + 48) + 264LL);
  if ( v3 == IpNlpCleanupSessionInfo )
  {
    if ( a2 )
    {
      IppUninitializeSessionState((__int64)a2);
      ExFreePoolWithTag(a2, 'ssPI');
    }
  }
  else
  {
    v3(a2);
  }
}
