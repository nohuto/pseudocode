/*
 * XREFs of InetCleanupSessionInformationAf @ 0x1C0086F2C
 * Callers:
 *     InetCleanupSs @ 0x1C004C2C4 (InetCleanupSs.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006E9E0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0149C30 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     IppUninitializeSessionState @ 0x1C004FED4 (IppUninitializeSessionState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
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
