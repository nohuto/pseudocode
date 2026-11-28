/*
 * XREFs of IPSecNlSendTunnelDatagramExpandStack @ 0x1C01A9760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IPSecNlSendTunnelDatagramExpandStack(char *Parameter)
{
  (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)(*((_QWORD *)Parameter + 2) + 8LL) + 16LL))(
    **((_QWORD **)Parameter + 2),
    Parameter + 160);
}
