/*
 * XREFs of TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C00A2660
 * Callers:
 *     TcpSetSockOptListener @ 0x1C00A231C (TcpSetSockOptListener.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C00ACA8C (TcpDereferenceListener.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpSetSockOptListenerSetSessionInfoComplete(void (__fastcall **P)(_QWORD))
{
  P[2](P[3]);
  TcpDereferenceListener(P[1]);
  ExFreePoolWithTag(P, 0x574C6354u);
}
