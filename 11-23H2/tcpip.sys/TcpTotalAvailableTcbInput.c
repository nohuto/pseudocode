/*
 * XREFs of TcpTotalAvailableTcbInput
 * Callers:
 *     TcpComputeTcbRcvWnd
 *     TcpDeliverInput
 *     TcpDeliverReceive
 *     TcpGetTcbConnectionObject
 *     TcpIoControlTcb
 *     TcpTcbKeepAliveSend
 *     TcpUpdateTcbEstats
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
  {
    v2 = *(_QWORD *)(v1 + 24);
  }
  return v2 + *(_QWORD *)(a1 + 584);
}
