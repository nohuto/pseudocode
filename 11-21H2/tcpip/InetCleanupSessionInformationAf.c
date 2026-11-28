/*
 * XREFs of InetCleanupSessionInformationAf @ 0x1C0069A9C
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0048F1C (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     InetCleanupSs @ 0x1C006BD10 (InetCleanupSs.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0137BF0 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     IppUninitializeSessionState @ 0x1C006A8BC (IppUninitializeSessionState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InetCleanupSessionInformationAf(__int64 a1, void *a2)
{
  __int64 (__fastcall *v3)(PVOID); // rax

  v3 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(a1 + 48) + 264LL);
  if ( v3 == IpNlpCleanupSessionInfo )
  {
    if ( a2 )
    {
      IppUninitializeSessionState(a2);
      ExFreePoolWithTag(a2, 0x73735049u);
    }
  }
  else
  {
    v3(a2);
  }
}
