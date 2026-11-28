/*
 * XREFs of TcpTotalAvailableTcbInput @ 0x1C008C8B8
 * Callers:
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 *     TcpIoControlTcb @ 0x1C0043704 (TcpIoControlTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C004C6F4 (TcpUpdateTcbEstats.c)
 *     TcpGetTcbConnectionObject @ 0x1C0053880 (TcpGetTcbConnectionObject.c)
 *     TcpComputeTcbRcvWnd @ 0x1C0068774 (TcpComputeTcbRcvWnd.c)
 *     TcpAllowFin @ 0x1C00CCB2C (TcpAllowFin.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalAvailableTcbInput(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 560);
  v2 = 0LL;
  if ( v1 )
    v2 = *(_QWORD *)(v1 + 24);
  return v2 + *(_QWORD *)(a1 + 480);
}
