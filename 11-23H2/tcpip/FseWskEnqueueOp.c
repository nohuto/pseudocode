/*
 * XREFs of FseWskEnqueueOp @ 0x1C01D0598
 * Callers:
 *     FseCloseListeningSocket @ 0x1C01CD9A0 (FseCloseListeningSocket.c)
 *     FseStartListeningSocket @ 0x1C01CDA1C (FseStartListeningSocket.c)
 *     FseWskAcceptEvent @ 0x1C01CDAE0 (FseWskAcceptEvent.c)
 *     FseWskOpStopListen @ 0x1C01CE050 (FseWskOpStopListen.c)
 *     FseCloseConnectionSocket @ 0x1C01D00E4 (FseCloseConnectionSocket.c)
 *     FseWskDisconnectIrpCompletionRoutine @ 0x1C01D04F0 (FseWskDisconnectIrpCompletionRoutine.c)
 *     FseSendRequestMessage @ 0x1C01D1BA4 (FseSendRequestMessage.c)
 *     FseSendResponseMessage @ 0x1C01D1F58 (FseSendResponseMessage.c)
 *     InitiateClientSideNegotiationsWorkItem @ 0x1C01D2170 (InitiateClientSideNegotiationsWorkItem.c)
 *     OnReceiveComplete @ 0x1C01D24B0 (OnReceiveComplete.c)
 *     OnSendComplete @ 0x1C01D257C (OnSendComplete.c)
 *     OnSessionConnected @ 0x1C01D26F8 (OnSessionConnected.c)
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
