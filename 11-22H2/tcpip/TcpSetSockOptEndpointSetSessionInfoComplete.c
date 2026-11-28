/*
 * XREFs of TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0059110
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C00662C8 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C0058C50 (TcpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpSetSockOptEndpointSetSessionInfoComplete(PVOID P)
{
  (*((void (__fastcall **)(_QWORD))P + 2))(*((_QWORD *)P + 3));
  TcpDereferenceEndpoint(*((_QWORD *)P + 1));
  ExFreePoolWithTag(P, 0x57456354u);
}
