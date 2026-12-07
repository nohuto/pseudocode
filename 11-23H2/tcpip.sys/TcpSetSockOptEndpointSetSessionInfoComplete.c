/*
 * XREFs of TcpSetSockOptEndpointSetSessionInfoComplete
 * Callers:
 *     TcpSetSockOptEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     TcpDereferenceEndpoint
 */

void __fastcall TcpSetSockOptEndpointSetSessionInfoComplete(PVOID P)
{
  (*((void (__fastcall **)(_QWORD))P + 2))(*((_QWORD *)P + 3));
  TcpDereferenceEndpoint(*((_QWORD *)P + 1));
  ExFreePoolWithTag(P, 'WEcT');
}
