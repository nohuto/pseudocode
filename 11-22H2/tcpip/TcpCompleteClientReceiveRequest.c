/*
 * XREFs of TcpCompleteClientReceiveRequest @ 0x1C00044CC
 * Callers:
 *     TcpFlushTcbDelivery @ 0x1C0004308 (TcpFlushTcbDelivery.c)
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 *     TcpPushRequestReceive @ 0x1C014BA6C (TcpPushRequestReceive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     InetTraceBasicDataCore @ 0x1C00E12B6 (InetTraceBasicDataCore.c)
 */

__int64 __fastcall TcpCompleteClientReceiveRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int16 v6; // [rsp+20h] [rbp-38h]
  __int16 v7; // [rsp+38h] [rbp-20h]
  __int16 v8; // [rsp+40h] [rbp-18h]

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))a1)(
             *(_QWORD *)(a1 + 8),
             a2,
             *(_QWORD *)(a1 + 40),
             *(_QWORD *)(a1 + 48));
  if ( qword_1C0221440 )
  {
    v8 = *(_WORD *)(a3 + 114);
    v7 = *(_WORD *)(a3 + 112);
    v6 = *(_WORD *)(a3 + 822);
    return InetTraceBasicDataCore(
             &TcpInetTransport,
             1547LL,
             *(_QWORD *)(a3 + 856),
             *(_QWORD *)(a1 + 40),
             v6,
             **(_QWORD **)(**(_QWORD **)(a3 + 24) + 16LL),
             *(_QWORD *)(*(_QWORD *)(a3 + 24) + 16LL),
             v7,
             v8);
  }
  return result;
}
