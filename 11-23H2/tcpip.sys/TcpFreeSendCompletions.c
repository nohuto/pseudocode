/*
 * XREFs of TcpFreeSendCompletions
 * Callers:
 *     TcpShutdownTcb
 *     TcpTcbReceive
 *     TcpTcbSendDatagramsComplete
 * Callees:
 *     PplpRetrieveListIndex
 *     TcpDereferenceTcb
 */

void __fastcall TcpFreeSendCompletions(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  do
  {
    v2 = a1 - 5;
    a1 = (_QWORD *)*a1;
    TcpDereferenceTcb(v2[10]);
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(TcpSendRequestPool, *((_DWORD *)v2 + 26));
    ExFreeToLookasideListEx(ListIndex, v2);
  }
  while ( a1 );
}
