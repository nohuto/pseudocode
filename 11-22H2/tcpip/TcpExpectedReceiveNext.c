/*
 * XREFs of TcpExpectedReceiveNext @ 0x1C00DC61E
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpInspectReceive @ 0x1C002B4FC (TcpInspectReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpExpectedReceiveNext(_QWORD *a1)
{
  _QWORD *v1; // r8
  __int64 v2; // rdx

  v1 = (_QWORD *)a1[83];
  v2 = 0LL;
  if ( v1 )
    v2 = v1[4] + v1[9] + v1[10] - v1[11];
  return v2 + a1[74] + a1[79] + a1[80] - a1[81];
}
