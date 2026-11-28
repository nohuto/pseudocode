/*
 * XREFs of TcpTotalInOrderTcbInput @ 0x1C00DD25C
 * Callers:
 *     TcpIoControlTcb @ 0x1C0003F10 (TcpIoControlTcb.c)
 *     TcpProcessFastDatagramBatch @ 0x1C00D3034 (TcpProcessFastDatagramBatch.c)
 *     TcpInjectReceive @ 0x1C00DD3A4 (TcpInjectReceive.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C014BD3C (TcpValidateSetSilentModeRequest.c)
 *     TcpInjectFin @ 0x1C014BE80 (TcpInjectFin.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalInOrderTcbInput(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx

  v1 = (_QWORD *)a1[83];
  v2 = 0LL;
  if ( v1 )
    v2 = v1[4] + v1[9] + v1[10];
  return v2 + a1[74] + a1[79] + a1[80];
}
