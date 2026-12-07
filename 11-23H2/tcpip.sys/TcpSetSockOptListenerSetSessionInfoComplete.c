/*
 * XREFs of TcpSetSockOptListenerSetSessionInfoComplete
 * Callers:
 *     TcpSetSockOptListener
 * Callees:
 *     _guard_dispatch_icall_nop
 *     TcpDereferenceListener
 */

void __fastcall TcpSetSockOptListenerSetSessionInfoComplete(PVOID P)
{
  (*((void (__fastcall **)(_QWORD))P + 2))(*((_QWORD *)P + 3));
  TcpDereferenceListener(*((_QWORD *)P + 1));
  ExFreePoolWithTag(P, 'WLcT');
}
