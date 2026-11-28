/*
 * XREFs of TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0059890
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0066A38 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C00593D0 (TcpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpSetSockOptEndpointSetSessionInfoComplete(PVOID P)
{
  (*((void (__fastcall **)(_QWORD))P + 2))(*((_QWORD *)P + 3));
  TcpDereferenceEndpoint(*((_QWORD *)P + 1));
  ExFreePoolWithTag(P, 0x57456354u);
}
