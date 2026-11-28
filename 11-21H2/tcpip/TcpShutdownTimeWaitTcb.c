/*
 * XREFs of TcpShutdownTimeWaitTcb @ 0x1C00864BC
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C002F3B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B3074 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0064820 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00706F0 (TcpCleanupTimeWaitTcb.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C013F3E0 (TcpRemoveTimewaitTcbTuple.c)
 */

void __fastcall TcpShutdownTimeWaitTcb(char *P)
{
  __int64 v1; // r8
  __int64 v3; // rax
  __int64 *v4; // rcx
  unsigned __int64 v5; // r15
  __int16 v6; // si
  unsigned __int64 v7; // rdx
  char *v8; // rbx
  PKSPIN_LOCK v9; // r14
  unsigned __int64 v10; // r15
  __int16 v11; // si
  char *v12; // rbx
  PKSPIN_LOCK v13; // r14
  __int64 v14; // rax
  PKSPIN_LOCK v15; // r14
  PKSPIN_LOCK v16; // r14
  int NextExpirationTimerWheelTick; // esi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-50h] BYREF
  _WORD Argument2[2]; // [rsp+38h] [rbp-38h] BYREF
  int v20; // [rsp+3Ch] [rbp-34h]
  __int64 v21; // [rsp+40h] [rbp-30h]
  __int64 v22; // [rsp+48h] [rbp-28h]
  char *v23; // [rsp+50h] [rbp-20h]
  __int16 v24; // [rsp+58h] [rbp-18h]
  __int16 v25; // [rsp+5Ah] [rbp-16h]
  int v26; // [rsp+5Ch] [rbp-14h]
  int v27; // [rsp+60h] [rbp-10h]
  int v28; // [rsp+64h] [rbp-Ch]
  char v29; // [rsp+A0h] [rbp+30h] BYREF

  v1 = *((_QWORD *)P + 10);
  v3 = *((_QWORD *)P + 6);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v21 = 1LL;
  Argument2[1] = 0;
  Argument2[0] = *(_WORD *)(v3 + 24);
  v4 = *(__int64 **)(v1 + 16);
  v20 = 11;
  v22 = *v4;
  v23 = P + 88;
  v24 = *((_WORD *)P + 37);
  v25 = *((_WORD *)P + 38);
  v26 = *((_DWORD *)v4 + 2);
  v27 = *((_DWORD *)P + 27);
  v28 = *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  v5 = *((_QWORD *)P + 5);
  v6 = PartitionCount;
  v7 = v5 % (unsigned __int16)PartitionCount;
  P[69] = 0;
  v8 = (char *)PartitionTable + 192 * v7;
  v9 = *(PKSPIN_LOCK *)v8;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v8, &LockHandle);
  while ( *((_DWORD *)v9 + 2) )
    ;
  while ( v6 != PartitionCount )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v6 = PartitionCount;
    v8 = (char *)PartitionTable + 192 * (v5 % (unsigned __int16)PartitionCount);
    v15 = *(PKSPIN_LOCK *)v8;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v8, &LockHandle);
    while ( *((_DWORD *)v15 + 2) )
      ;
  }
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 2) + 40LL),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)P + 1,
    0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v10 = *((_QWORD *)P + 2);
  v11 = PartitionCount;
  v12 = (char *)PartitionTable + 192 * (v10 % (unsigned __int16)PartitionCount);
  v13 = *(PKSPIN_LOCK *)v12;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v12, &LockHandle);
  while ( *((_DWORD *)v13 + 2) )
    ;
  while ( v11 != PartitionCount )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v11 = PartitionCount;
    v12 = (char *)PartitionTable + 192 * (v10 % (unsigned __int16)PartitionCount);
    v16 = *(PKSPIN_LOCK *)v12;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v12, &LockHandle);
    while ( *((_DWORD *)v16 + 2) )
      ;
  }
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v12 + 1) + 40LL), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)P, 0LL);
  if ( (P[68] & 2) != 0 )
    v14 = TcpRemoveTimewaitTcbTuple(P, v12);
  LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
  v29 = 0;
  --*(_DWORD *)(192 * v14 + *(_QWORD *)(*((_QWORD *)P + 6) + 128LL) + 68);
  RtlCleanupTimerWheelEntry(*((_QWORD *)v12 + 8) + 1592LL, P + 128, &v29);
  if ( v29 )
  {
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v12 + 8) + 1592LL);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v12 + 8) + 1592LL) )
      RtlSuspendTimerWheel(*((_QWORD *)v12 + 8) + 1592LL);
    TcpPartitionUpdateNextExpirationTick((__int64)v12, NextExpirationTimerWheelTick);
  }
  if ( !*((_DWORD *)P + 16) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
    TcpCleanupTimeWaitTcb(P);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
