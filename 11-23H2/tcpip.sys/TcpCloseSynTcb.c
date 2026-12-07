/*
 * XREFs of TcpCloseSynTcb
 * Callers:
 *     TcpCompleteAcceptSynTcb
 *     TcpCreateAndAcceptTcb
 *     TcpInspectConnectionOnListener
 *     TcpListenerReceive
 *     TcpProcessExpiredSynTcbTimers
 *     TcpResumeConnectionOnListener
 *     TcpSetConnectionObject
 *     TcpSynTcbReceive
 * Callees:
 *     TcpDereferenceSynTcb
 *     TcpGetAndWriteLockPartition
 *     TcpShutdownSynTcb
 *     TcpSynTcbSend
 */

__int64 __fastcall TcpCloseSynTcb(__int64 SpinLock, char a2, KIRQL a3)
{
  bool v3; // zf
  PKSPIN_LOCK v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  __int64 v9; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = (*(_BYTE *)(SpinLock + 138) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    v7 = TcpGetAndWriteLockPartition(*(_QWORD *)(SpinLock + 56), &LockHandle)[2];
    if ( *(_BYTE *)(SpinLock + 136) == 1 )
    {
      v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v7 + 10);
    }
    else
    {
      v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v7 + 15);
    }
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
