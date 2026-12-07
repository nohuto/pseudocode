/*
 * XREFs of TcpCompleteClientReceiveRequest
 * Callers:
 *     TcpDeliverDataToClient
 *     TcpFlushTcbDelivery
 *     TcpPushRequestReceive
 * Callees:
 *     _guard_dispatch_icall_nop
 *     InetTraceBasicDataCore
 */

void __fastcall TcpCompleteClientReceiveRequest(__int64 a1, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))a1)(
    *(_QWORD *)(a1 + 8),
    a2,
    *(_QWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 48));
  if ( qword_1C0222400 )
  {
    InetTraceBasicDataCore(
      (__int64)&TcpInetTransport,
      0x60Bu,
      *(_KPROCESS **)(a3 + 856),
      *(_QWORD *)(a1 + 40),
      *(_WORD *)(a3 + 822),
      **(char ***)(**(_QWORD **)(a3 + 24) + 16LL),
      *(char **)(*(_QWORD *)(a3 + 24) + 16LL),
      *(_WORD *)(a3 + 112),
      *(_WORD *)(a3 + 114));
  }
}
