/*
 * XREFs of TcpCloseSynTcb @ 0x1C013EFC0
 * Callers:
 *     TcpListenerReceive @ 0x1C0010164 (TcpListenerReceive.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0030C00 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSetConnectionObject @ 0x1C0045458 (TcpSetConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpSynTcbReceive @ 0x1C0096598 (TcpSynTcbReceive.c)
 *     TcpResumeConnectionOnListener @ 0x1C00967C8 (TcpResumeConnectionOnListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0096850 (TcpCompleteAcceptSynTcb.c)
 *     TcpInspectConnectionOnListener @ 0x1C00A1A50 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     TcpSynTcbSend @ 0x1C009698C (TcpSynTcbSend.c)
 *     TcpShutdownSynTcb @ 0x1C0096F20 (TcpShutdownSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1C0097098 (TcpDereferenceSynTcb.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0097BE4 (TcpGetAndWriteLockPartition.c)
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
  return TcpDereferenceSynTcb(SpinLock);
}
