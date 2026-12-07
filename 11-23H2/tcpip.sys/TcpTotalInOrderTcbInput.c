/*
 * XREFs of TcpTotalInOrderTcbInput
 * Callers:
 *     TcpInjectFin
 *     TcpInjectReceive
 *     TcpIoControlTcb
 *     TcpProcessFastDatagramBatch
 *     TcpValidateSetSilentModeRequest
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
  {
    v2 = v1[4] + v1[9] + v1[10];
  }
  return v2 + a1[74] + a1[79] + a1[80];
}
