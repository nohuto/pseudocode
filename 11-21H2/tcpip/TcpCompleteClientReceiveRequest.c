/*
 * XREFs of TcpCompleteClientReceiveRequest @ 0x1C0043EC4
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 *     TcpFlushTcbDelivery @ 0x1C0043CA4 (TcpFlushTcbDelivery.c)
 *     TcpPushRequestReceive @ 0x1C013B050 (TcpPushRequestReceive.c)
 * Callees:
 *     InetTraceBasicDataCore @ 0x1C0090238 (InetTraceBasicDataCore.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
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
  if ( qword_1C0218D40 )
  {
    v8 = *(_WORD *)(a3 + 114);
    v7 = *(_WORD *)(a3 + 112);
    v6 = *(_WORD *)(a3 + 718);
    return InetTraceBasicDataCore(
             &TcpInetTransport,
             1547LL,
             *(_QWORD *)(a3 + 752),
             *(_QWORD *)(a1 + 40),
             v6,
             **(_QWORD **)(**(_QWORD **)(a3 + 24) + 16LL),
             *(_QWORD *)(*(_QWORD *)(a3 + 24) + 16LL),
             v7,
             v8);
  }
  return result;
}
