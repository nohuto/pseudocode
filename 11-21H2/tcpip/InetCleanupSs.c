/*
 * XREFs of InetCleanupSs @ 0x1C006BD10
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C00A9A8C (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC270 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C00AD030 (TcpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetCleanupSessionInformationAf @ 0x1C0069A9C (InetCleanupSessionInformationAf.c)
 *     IppUninitializeSessionState @ 0x1C006A8BC (IppUninitializeSessionState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InetCleanupSs(__int64 *a1, __int64 a2)
{
  void *v2; // rdi
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(PVOID); // rax
  __int64 v6; // rcx
  void *v7; // rdx

  v2 = (void *)*a1;
  if ( *a1 )
  {
    v5 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(a2 + 48) + 264LL);
    v6 = *a1;
    if ( v5 == IpNlpCleanupSessionInfo )
    {
      IppUninitializeSessionState(v6);
      ExFreePoolWithTag(v2, 0x73735049u);
    }
    else
    {
      v5((PVOID)v6);
    }
  }
  v4 = a1[3];
  if ( v4 )
  {
    v7 = (void *)a1[2];
    if ( v7 )
    {
      InetCleanupSessionInformationAf(v4, v7);
      v4 = a1[3];
    }
    InetDereferenceAf(v4);
  }
}
