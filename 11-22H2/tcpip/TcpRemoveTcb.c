/*
 * XREFs of TcpRemoveTcb @ 0x1C004B0FC
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C004AA84 (TcpCreateTimeWaitTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C0014310 (WfpAleEndpointDeactivationHandler.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C008CE48 (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRemoveTcb(__int64 a1, PKSPIN_LOCK *a2, char a3)
{
  PKSPIN_LOCK *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 116) &= ~4u;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 )
  {
    v6 = a2;
  }
  else
  {
    if ( a3 )
      v9 = *(_QWORD *)(a1 + 80);
    else
      v9 = *(_QWORD *)(a1 + 56);
    v6 = TcpGetAndWriteLockPartitionAtDpcLevel(v9, &LockHandle);
  }
  if ( a3 )
  {
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v6[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
  }
  else
  {
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v6[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
    if ( (*(_DWORD *)(a1 + 816) & 8) != 0 )
    {
      LOBYTE(v7) = (*(_DWORD *)(a1 + 816) & 0x10) != 0;
      TcpDropSynRcvdFromPartition(v6, v7, (*(_WORD *)(a1 + 124) & 0x2000) != 0);
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( !a3 )
  {
    v8 = *(_QWORD *)(a1 + 912);
    if ( v8 )
      WfpAleEndpointDeactivationHandler(a1, 3, v8);
  }
}
