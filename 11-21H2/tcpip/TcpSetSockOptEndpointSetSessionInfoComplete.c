/*
 * XREFs of TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00AADB0
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0057768 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C00ACA30 (TcpDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpSetSockOptEndpointSetSessionInfoComplete(void (__fastcall **P)(_QWORD))
{
  P[2](P[3]);
  TcpDereferenceEndpoint(P[1]);
  ExFreePoolWithTag(P, 0x57456354u);
}
