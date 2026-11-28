/*
 * XREFs of TcpTotalAvailableTcbInput @ 0x1C0028120
 * Callers:
 *     TcpIoControlTcb @ 0x1C0003F10 (TcpIoControlTcb.c)
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     TcpComputeTcbRcvWnd @ 0x1C0028068 (TcpComputeTcbRcvWnd.c)
 *     TcpDeliverInput @ 0x1C0032070 (TcpDeliverInput.c)
 *     TcpUpdateTcbEstats @ 0x1C006B880 (TcpUpdateTcbEstats.c)
 *     TcpGetTcbConnectionObject @ 0x1C00B2424 (TcpGetTcbConnectionObject.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B6610 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalAvailableTcbInput(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 664);
  v2 = 0LL;
  if ( v1 )
    v2 = *(_QWORD *)(v1 + 24);
  return v2 + *(_QWORD *)(a1 + 584);
}
