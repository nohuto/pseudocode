/*
 * XREFs of InetCleanupSessionInformationAf @ 0x1C00878CC
 * Callers:
 *     InetCleanupSs @ 0x1C004CA54 (InetCleanupSs.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006F240 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C014A750 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     IppUninitializeSessionState @ 0x1C0050664 (IppUninitializeSessionState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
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
      ExFreePoolWithTag(a2, 0x73735049u);
    }
  }
  else
  {
    v3(a2);
  }
}
