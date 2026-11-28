/*
 * XREFs of TcpCloseSynTcb @ 0x1C014F080
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C003BF90 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpResumeConnectionOnListener @ 0x1C008D984 (TcpResumeConnectionOnListener.c)
 *     TcpSynTcbReceive @ 0x1C008DBE4 (TcpSynTcbReceive.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C008E540 (TcpCompleteAcceptSynTcb.c)
 *     TcpInspectConnectionOnListener @ 0x1C009A1C4 (TcpInspectConnectionOnListener.c)
 *     TcpListenerReceive @ 0x1C00A4E40 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     TcpSetConnectionObject @ 0x1C00BD350 (TcpSetConnectionObject.c)
 * Callees:
 *     TcpShutdownSynTcb @ 0x1C008D4FC (TcpShutdownSynTcb.c)
 *     TcpSynTcbSend @ 0x1C008D644 (TcpSynTcbSend.c)
 *     TcpGetAndWriteLockPartition @ 0x1C008DAB0 (TcpGetAndWriteLockPartition.c)
 *     TcpDereferenceSynTcb @ 0x1C008DDF8 (TcpDereferenceSynTcb.c)
 */

__int64 __fastcall TcpCloseSynTcb(__int64 SpinLock, char a2, KIRQL a3)
{
  bool v3; // zf
  PKSPIN_LOCK v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  __int64 v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = (*(_BYTE *)(SpinLock + 138) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    v7 = TcpGetAndWriteLockPartition(*(_QWORD *)(SpinLock + 56), &LockHandle)[2];
    if ( *(_BYTE *)(SpinLock + 136) == 1 )
      v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v7 + 10);
    else
      v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v7 + 15);
    RtlRemoveEntryHashTable(v8, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 40), 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  TcpShutdownSynTcb(SpinLock, 0LL, 0);
  if ( a2 )
  {
    LOBYTE(v9) = 20;
    TcpSynTcbSend((unsigned __int16 *)SpinLock, v9, a3);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  }
  return TcpDereferenceSynTcb((volatile signed __int32 *)SpinLock);
}
