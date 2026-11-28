/*
 * XREFs of TcpFreeSendCompletions @ 0x1C0045124
 * Callers:
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C007B8A0 (TcpTcbSendDatagramsComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall TcpFreeSendCompletions(_QWORD *a1)
{
  _SLIST_ENTRY *v2; // rsi
  __int64 ListIndex; // rbx
  PSLIST_ENTRY result; // rax

  do
  {
    v2 = (_SLIST_ENTRY *)(a1 - 5);
    a1 = (_QWORD *)*a1;
    TcpDereferenceTcb(v2[5].Next);
    ListIndex = PplpRetrieveListIndex(TcpSendRequestPool, *((unsigned int *)&v2[6].Next + 2));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) >= *(_WORD *)(ListIndex + 16) )
    {
      ++*(_DWORD *)(ListIndex + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(ListIndex + 56))(v2, ListIndex);
    }
    else
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v2);
    }
  }
  while ( a1 );
  return result;
}
