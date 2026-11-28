/*
 * XREFs of FseWskEnqueueOp @ 0x1C01CF6E8
 * Callers:
 *     FseCloseListeningSocket @ 0x1C01CCAF0 (FseCloseListeningSocket.c)
 *     FseStartListeningSocket @ 0x1C01CCB6C (FseStartListeningSocket.c)
 *     FseWskAcceptEvent @ 0x1C01CCC30 (FseWskAcceptEvent.c)
 *     FseWskOpStopListen @ 0x1C01CD1A0 (FseWskOpStopListen.c)
 *     FseCloseConnectionSocket @ 0x1C01CF234 (FseCloseConnectionSocket.c)
 *     FseWskDisconnectIrpCompletionRoutine @ 0x1C01CF640 (FseWskDisconnectIrpCompletionRoutine.c)
 *     FseSendRequestMessage @ 0x1C01D0B54 (FseSendRequestMessage.c)
 *     FseSendResponseMessage @ 0x1C01D0F08 (FseSendResponseMessage.c)
 *     InitiateClientSideNegotiationsWorkItem @ 0x1C01D1120 (InitiateClientSideNegotiationsWorkItem.c)
 *     OnReceiveComplete @ 0x1C01D1460 (OnReceiveComplete.c)
 *     OnSendComplete @ 0x1C01D152C (OnSendComplete.c)
 *     OnSessionConnected @ 0x1C01D16A8 (OnSessionConnected.c)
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
