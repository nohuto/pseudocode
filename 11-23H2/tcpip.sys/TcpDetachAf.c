/*
 * XREFs of TcpDetachAf
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     OlmNotifyDetachAf
 */

void __fastcall TcpDetachAf(__int64 a1)
{
  (*((void (__fastcall **)(_QWORD))TcpRssControl + 3))(*(unsigned __int16 *)(a1 + 24));
  OlmNotifyDetachAf(*(_WORD *)(a1 + 24));
}
