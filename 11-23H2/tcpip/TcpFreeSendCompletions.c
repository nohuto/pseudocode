/*
 * XREFs of TcpFreeSendCompletions @ 0x1C0027B48
 * Callers:
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C007A380 (TcpTcbSendDatagramsComplete.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 */

void __fastcall TcpFreeSendCompletions(_QWORD *a1)
{
  _QWORD *v2; // rbx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  do
  {
    v2 = a1 - 5;
    a1 = (_QWORD *)*a1;
    TcpDereferenceTcb(v2[10]);
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(TcpSendRequestPool, *((unsigned int *)v2 + 26));
    ExFreeToLookasideListEx(ListIndex, v2);
  }
  while ( a1 );
}
