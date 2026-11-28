/*
 * XREFs of FseWskEnqueueOp @ 0x1C01C6FD8
 * Callers:
 *     FseCloseListeningSocket @ 0x1C01C43B0 (FseCloseListeningSocket.c)
 *     FseStartListeningSocket @ 0x1C01C442C (FseStartListeningSocket.c)
 *     FseWskAcceptEvent @ 0x1C01C44F0 (FseWskAcceptEvent.c)
 *     FseWskOpStopListen @ 0x1C01C4A60 (FseWskOpStopListen.c)
 *     FseCloseConnectionSocket @ 0x1C01C6B24 (FseCloseConnectionSocket.c)
 *     FseWskDisconnectIrpCompletionRoutine @ 0x1C01C6F30 (FseWskDisconnectIrpCompletionRoutine.c)
 *     FseSendRequestMessage @ 0x1C01C844C (FseSendRequestMessage.c)
 *     FseSendResponseMessage @ 0x1C01C87F0 (FseSendResponseMessage.c)
 *     InitiateClientSideNegotiationsWorkItem @ 0x1C01C8A10 (InitiateClientSideNegotiationsWorkItem.c)
 *     OnReceiveComplete @ 0x1C01C8D48 (OnReceiveComplete.c)
 *     OnSendComplete @ 0x1C01C8E14 (OnSendComplete.c)
 *     OnSessionConnected @ 0x1C01C8F90 (OnSessionConnected.c)
 * Callees:
 *     <none>
 */

int __fastcall FseWskEnqueueOp(PSLIST_ENTRY ListEntry, __int64 a2)
{
  _SLIST_ENTRY *Next; // rax
  _SLIST_ENTRY *v3; // rbx
  PSLIST_ENTRY v4; // rax

  Next = ListEntry[2].Next;
  if ( LOBYTE(Next->Next) )
    v3 = Next[3].Next;
  else
    v3 = Next[10].Next;
  *((_QWORD *)&ListEntry[1].Next + 1) = a2;
  v4 = ExpInterlockedPushEntrySList((PSLIST_HEADER)v3, ListEntry);
  if ( !v4 )
    LODWORD(v4) = KeSetEvent((PRKEVENT)&v3[1], 0, 0);
  return (int)v4;
}
