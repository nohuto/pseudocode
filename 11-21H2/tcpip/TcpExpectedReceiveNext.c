/*
 * XREFs of TcpExpectedReceiveNext @ 0x1C012EC4C
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x1C0044D04 (TcpInspectReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpExpectedReceiveNext(_QWORD *a1)
{
  _QWORD *v1; // r8
  __int64 v2; // rdx

  v1 = (_QWORD *)a1[70];
  v2 = 0LL;
  if ( v1 )
    v2 = v1[4] + v1[9] + v1[10] - v1[11];
  return v2 + a1[61] + a1[66] + a1[67] - a1[68];
}
