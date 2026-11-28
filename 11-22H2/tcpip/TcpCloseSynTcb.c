/*
 * XREFs of TcpCloseSynTcb @ 0x1C014E9A0
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C003BF50 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpResumeConnectionOnListener @ 0x1C008D204 (TcpResumeConnectionOnListener.c)
 *     TcpSynTcbReceive @ 0x1C008D464 (TcpSynTcbReceive.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C008DDC0 (TcpCompleteAcceptSynTcb.c)
 *     TcpInspectConnectionOnListener @ 0x1C0099A44 (TcpInspectConnectionOnListener.c)
 *     TcpListenerReceive @ 0x1C00A46C0 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     TcpSetConnectionObject @ 0x1C00BCA20 (TcpSetConnectionObject.c)
 * Callees:
 *     TcpShutdownSynTcb @ 0x1C008CD7C (TcpShutdownSynTcb.c)
 *     TcpSynTcbSend @ 0x1C008CEC4 (TcpSynTcbSend.c)
 *     TcpGetAndWriteLockPartition @ 0x1C008D330 (TcpGetAndWriteLockPartition.c)
 *     TcpDereferenceSynTcb @ 0x1C008D678 (TcpDereferenceSynTcb.c)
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
