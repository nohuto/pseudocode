/*
 * XREFs of TcpShutdownTimeWaitTcb @ 0x1C0083D44
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C003A1D0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00BDF70 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0004BA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C014F350 (TcpCleanupTimeWaitTcb.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C014F5C8 (TcpRemoveTimewaitTcbTuple.c)
 */

void __fastcall TcpShutdownTimeWaitTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Blink; // r8
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v4; // rcx
  ULONG_PTR Signature; // r15
  __int16 v6; // si
  unsigned __int64 v7; // rdx
  char *v8; // rbx
  PKSPIN_LOCK v9; // r14
  ULONG_PTR v10; // r15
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
  _LIST_ENTRY *v22; // [rsp+48h] [rbp-28h]
  ULONG_PTR *p_Signature; // [rsp+50h] [rbp-20h]
  __int16 v24; // [rsp+58h] [rbp-18h]
  __int16 v25; // [rsp+5Ah] [rbp-16h]
  int v26; // [rsp+5Ch] [rbp-14h]
  int Blink_high; // [rsp+60h] [rbp-10h]
  int v28; // [rsp+64h] [rbp-Ch]
  char v29; // [rsp+A0h] [rbp+30h] BYREF

  Blink = Entry[3].Linkage.Blink;
  Flink = Entry[2].Linkage.Flink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v21 = 1LL;
  Argument2[1] = 0;
  Argument2[0] = Flink[1].Blink;
  v4 = Blink[1].Flink;
  v20 = 11;
  v22 = v4->Flink;
  p_Signature = &Entry[3].Signature;
  v24 = WORD1(Entry[3].Linkage.Flink);
  v25 = WORD2(Entry[3].Linkage.Flink);
  v26 = (int)v4->Blink;
  Blink_high = HIDWORD(Entry[4].Linkage.Blink);
  v28 = (int)Blink->Blink->Blink;
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  Signature = Entry[1].Signature;
  v6 = PartitionCount;
  v7 = Signature % (unsigned __int16)PartitionCount;
  BYTE5(Entry[2].Signature) = 0;
  v8 = (char *)PartitionTable + 192 * v7;
  v9 = *(PKSPIN_LOCK *)v8;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v8, &LockHandle);
  while ( *((_DWORD *)v9 + 2) )
    ;
  while ( v6 != PartitionCount )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v6 = PartitionCount;
    v8 = (char *)PartitionTable + 192 * (Signature % (unsigned __int16)PartitionCount);
    v15 = *(PKSPIN_LOCK *)v8;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v8, &LockHandle);
    while ( *((_DWORD *)v15 + 2) )
      ;
  }
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 2) + 40LL), Entry + 1, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v10 = Entry->Signature;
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
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v12 + 1) + 40LL), Entry, 0LL);
  if ( (Entry[2].Signature & 0x200000000LL) != 0 )
    v14 = TcpRemoveTimewaitTcbTuple(Entry, v12);
  LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
  v29 = 0;
  --HIDWORD(Entry[2].Linkage.Flink[8].Flink[12 * v14 + 4].Flink);
  RtlCleanupTimerWheelEntry(*((_QWORD *)v12 + 8) + 1592LL, &Entry[5].Linkage.Blink, &v29);
  if ( v29 )
  {
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v12 + 8) + 1592LL);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v12 + 8) + 1592LL) )
      RtlSuspendTimerWheel(*((_QWORD *)v12 + 8) + 1592LL);
    TcpPartitionUpdateNextExpirationTick((__int64)v12, NextExpirationTimerWheelTick);
  }
  if ( !LODWORD(Entry[2].Signature) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Entry[2].Signature, 0xFFFFFFFF) == 1 )
    TcpCleanupTimeWaitTcb(Entry);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
