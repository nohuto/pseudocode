/*
 * XREFs of OnReceiveComplete @ 0x1C01C8D48
 * Callers:
 *     FseWskReceiveIrpCompletionRoutine @ 0x1C01C7700 (FseWskReceiveIrpCompletionRoutine.c)
 * Callees:
 *     FseWskEnqueueOp @ 0x1C01C6FD8 (FseWskEnqueueOp.c)
 *     FseProcessIncomingMessages @ 0x1C01C7D74 (FseProcessIncomingMessages.c)
 */

int __fastcall OnReceiveComplete(PSLIST_ENTRY ListEntry, __int64 a2, __int64 a3)
{
  _SLIST_ENTRY *Next; // rdi
  KIRQL v5; // al
  void (__fastcall *v6)(_QWORD *); // rdx
  KIRQL v7; // al

  Next = ListEntry[2].Next;
  if ( *(int *)(a2 + 48) >= 0 )
  {
    if ( *(_QWORD *)(a2 + 56) )
    {
      if ( FseProcessIncomingMessages((__int64)ListEntry, a2, a3) )
      {
        *((_QWORD *)&ListEntry[4].Next + 1) = 0LL;
        v6 = FseWskOpReceive;
        return FseWskEnqueueOp(ListEntry, (__int64)v6);
      }
      v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&Next[5]);
      LODWORD(Next[3].Next) |= 0x100u;
    }
    else
    {
      v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&Next[5]);
      LODWORD(Next[3].Next) |= 0x80u;
    }
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&Next[5], v7);
    v6 = FseWskOpDisconnect;
  }
  else
  {
    v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&Next[5]);
    LODWORD(Next[3].Next) |= 0x40u;
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&Next[5], v5);
    v6 = FseWskOpCloseConnectionSocket;
  }
  return FseWskEnqueueOp(ListEntry, (__int64)v6);
}
