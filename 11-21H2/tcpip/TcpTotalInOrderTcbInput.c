/*
 * XREFs of TcpTotalInOrderTcbInput @ 0x1C00CCB7A
 * Callers:
 *     TcpIoControlTcb @ 0x1C0043704 (TcpIoControlTcb.c)
 *     TcpProcessFastDatagramBatch @ 0x1C00C70D8 (TcpProcessFastDatagramBatch.c)
 *     TcpAllowFin @ 0x1C00CCB2C (TcpAllowFin.c)
 *     TcpInjectReceive @ 0x1C00CCCFC (TcpInjectReceive.c)
 *     TcpValidateSetSilentModeRequest @ 0x1C013AD0C (TcpValidateSetSilentModeRequest.c)
 *     TcpInjectFin @ 0x1C013AD7C (TcpInjectFin.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalInOrderTcbInput(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx

  v1 = (_QWORD *)a1[70];
  v2 = 0LL;
  if ( v1 )
    v2 = v1[4] + v1[9] + v1[10];
  return v2 + a1[61] + a1[66] + a1[67];
}
