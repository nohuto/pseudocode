/*
 * XREFs of TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C009AEA0
 * Callers:
 *     TcpSetSockOptListener @ 0x1C009AA50 (TcpSetSockOptListener.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C0059370 (TcpDereferenceListener.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpSetSockOptListenerSetSessionInfoComplete(PVOID P)
{
  (*((void (__fastcall **)(_QWORD))P + 2))(*((_QWORD *)P + 3));
  TcpDereferenceListener(*((_QWORD *)P + 1));
  ExFreePoolWithTag(P, 0x574C6354u);
}
