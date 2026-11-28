/*
 * XREFs of TcpShutdownSynTcb @ 0x1C0096F20
 * Callers:
 *     TcpReplaceSynTcb @ 0x1C0096CE0 (TcpReplaceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C013EFC0 (TcpCloseSynTcb.c)
 * Callees:
 *     TcpCleanupTimerSynTcb @ 0x1C0096FF0 (TcpCleanupTimerSynTcb.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C009720C (TcpDropSynRcvdFromPartition.c)
 *     TcpInvokeCcb @ 0x1C0097820 (TcpInvokeCcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00AEBAC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 */

__int64 __fastcall TcpShutdownSynTcb(__int64 a1, __int64 a2, char a3)
{
  char v3; // bp
  char v6; // al
  __int64 v7; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v9; // rdx
  __int64 v10; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_BYTE *)(a1 + 136);
  *(_BYTE *)(a1 + 136) = 0;
  v6 = *(_BYTE *)(a1 + 138);
  if ( (v6 & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( v3 == 2 && !a3 )
    {
      TcpInvokeCcb(
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 72) + 24LL),
        4,
        1,
        *(_QWORD *)(a1 + 80),
        a1 + 112,
        *(_WORD *)(a1 + 132),
        *(_WORD *)(a1 + 134),
        *(_DWORD *)(a1 + 128));
      v6 = *(_BYTE *)(a1 + 138);
    }
    *(_BYTE *)(a1 + 138) = v6 & 0xFE;
    if ( a2 )
      v7 = a2;
    else
      v7 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 32), &LockHandle);
    v8 = *(_RTL_DYNAMIC_HASH_TABLE **)(v7 + 8);
    v9 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16);
    if ( v3 == 1 )
    {
      RtlRemoveEntryHashTable(v8 + 2, v9, 0LL);
    }
    else
    {
      RtlRemoveEntryHashTable(v8 + 3, v9, 0LL);
      LOBYTE(v10) = *(_BYTE *)(a1 + 139) & 1;
      TcpDropSynRcvdFromPartition(v7, v10, 0LL);
    }
    if ( !a2 )
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  return TcpCleanupTimerSynTcb(a1, a2);
}
