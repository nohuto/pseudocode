/*
 * XREFs of TcpRepartitionState @ 0x1C00B73CC
 * Callers:
 *     TcpipPowerSettingCallback @ 0x1C00B6430 (TcpipPowerSettingCallback.c)
 *     TcpUpdateMaxPartitionCount @ 0x1C00B7300 (TcpUpdateMaxPartitionCount.c)
 *     TcpProcessorAddHandler @ 0x1C012F70C (TcpProcessorAddHandler.c)
 * Callees:
 *     TcpComputeSynRcvdLimit @ 0x1C00BA330 (TcpComputeSynRcvdLimit.c)
 *     TcpCurrentPartitionCount @ 0x1C00BA3A4 (TcpCurrentPartitionCount.c)
 *     TcpPartitionsToAllocate @ 0x1C00BA3E0 (TcpPartitionsToAllocate.c)
 *     NetioGetNextActiveProcessor @ 0x1C00C0010 (NetioGetNextActiveProcessor.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C012E094 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     TcpRestartTimer @ 0x1C013C188 (TcpRestartTimer.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x1C013E038 (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C013E164 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C013E2BC (TcpRepartitionTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1C013E434 (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTimerWheels @ 0x1C013E560 (TcpRepartitionTimerWheels.c)
 *     TcpRepartitionTupleTable @ 0x1C013EA9C (TcpRepartitionTupleTable.c)
 */

__int64 __fastcall TcpRepartitionState(_DWORD *a1)
{
  unsigned __int16 v2; // r15
  __int16 v3; // r12
  char v4; // di
  int Lock_high; // r13d
  __int64 v7; // rsi
  int i; // esi
  __int64 v9; // rdx
  __int64 v10; // rsi
  unsigned __int16 v11; // si
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  int v17; // esi
  struct _KLOCK_QUEUE_HANDLE *v18; // r15
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+50h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle[64]; // [rsp+68h] [rbp-A0h] BYREF

  KeWaitForSingleObject(&TcpRepartitionSemaphore, Executive, 0, 0, 0LL);
  v2 = PartitionCount;
  v3 = TcpCurrentPartitionCount();
  v4 = v2;
  if ( (byte_1C0219083 & 0x10) != 0 )
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v3,
      8);
  if ( v3 == v2 )
    goto LABEL_4;
  Lock_high = TcpComputeSynRcvdLimit(0LL);
  HIDWORD(v19.LockQueue.Lock) = Lock_high;
  if ( (byte_1C0219083 & 0x10) != 0 )
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v3,
      0);
  LODWORD(v19.LockQueue.Lock) = -1;
  while ( (unsigned __int8)NetioGetNextActiveProcessor(&v19.LockQueue.Lock) )
    KeCancelTimer((PKTIMER)&TimerTable[51 * SLODWORD(v19.LockQueue.Lock) + 31]);
  KeFlushQueuedDpcs();
  if ( (byte_1C0219083 & 0x10) != 0 )
  {
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v3,
      1);
    if ( (byte_1C0219083 & 0x10) != 0 )
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v2,
        v3,
        2);
  }
  v7 = *(_QWORD *)PartitionTable;
  KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)PartitionTable, LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
    ;
  LODWORD(v19.LockQueue.Lock) = 1;
  for ( i = 1; i < (unsigned __int16)TcpPartitionsToAllocate(); i = ++LODWORD(v19.LockQueue.Lock) )
  {
    v9 = i;
    v10 = *((_QWORD *)PartitionTable + 24 * i);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &LockHandle[v9]);
    while ( *(_DWORD *)(v10 + 8) )
      ;
  }
  if ( (byte_1C0219083 & 0x10) != 0 )
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v3,
      3);
  PartitionCount = v3;
  v11 = 0;
  if ( v2 )
  {
    do
    {
      TcpRepartitionTcbHashTable(v11, 0LL);
      LOBYTE(v12) = 1;
      TcpRepartitionTcbHashTable(v11, v12);
      TcpRepartitionTupleTable(v11);
      TcpRepartitionSynTcbHashTable(v11, 0LL);
      LOBYTE(v13) = 1;
      TcpRepartitionSynTcbHashTable(v11, v13);
      TcpRepartitionStandbyTcbHashTable(v11, 0LL);
      LOBYTE(v14) = 1;
      TcpRepartitionStandbyTcbHashTable(v11, v14);
      TcpRepartitionTimeWaitTcbHashTable(v11, 0LL);
      LOBYTE(v15) = 1;
      TcpRepartitionTimeWaitTcbHashTable(v11++, v15);
    }
    while ( v11 < v2 );
    Lock_high = HIDWORD(v19.LockQueue.Lock);
  }
  TcpRepartitionTimerWheels(v2);
  SynRcvdLimit = Lock_high;
  if ( (byte_1C0219083 & 0x10) != 0 )
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v3,
      4);
  v16 = TcpPartitionsToAllocate();
  v17 = v16 - 1;
  if ( v17 > 0 )
  {
    v18 = &v19 + v16;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(v18);
      --v17;
      --v18;
    }
    while ( v17 > 0 );
  }
  KeReleaseInStackQueuedSpinLock(LockHandle);
  if ( (byte_1C0219083 & 0x10) != 0 )
  {
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v4,
      v3,
      5);
    if ( (byte_1C0219083 & 0x10) != 0 )
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v4,
        v3,
        6);
  }
  LODWORD(v19.LockQueue.Lock) = -1;
  while ( (unsigned __int8)NetioGetNextActiveProcessor(&v19.LockQueue.Lock) )
    TcpRestartTimer(&TimerTable[51 * SLODWORD(v19.LockQueue.Lock)]);
  if ( (byte_1C0219083 & 0x10) != 0 )
  {
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v4,
      v3,
      7);
LABEL_4:
    if ( (byte_1C0219083 & 0x10) != 0 )
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v4,
        v3,
        9);
  }
  KeReleaseSemaphore(&TcpRepartitionSemaphore, 0, 1, 0);
  return 0LL;
}
