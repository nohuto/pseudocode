/*
 * XREFs of TcpRepartitionState
 * Callers:
 *     TcpipPowerSettingCallback
 *     TcpProcessorAddHandler
 *     TcpUpdateMaxPartitionCount
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     NetioGetNextActiveProcessor
 *     TcpComputeSynRcvdLimit
 *     TcpCurrentPartitionCount
 *     TcpPartitionsToAllocate
 *     TcpRepartitionStandbyTcbHashTable
 *     TcpRepartitionSynTcbHashTable
 *     TcpRepartitionTcbHashTable
 *     TcpRepartitionTimerWheels
 *     TcpRepartitionTimeWaitTcbHashTable
 *     TcpRepartitionTupleTable
 *     TcpRestartTimer
 */

__int64 __fastcall TcpRepartitionState(_DWORD *a1)
{
  int v2; // r15d
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // r12d
  _DWORD *v8; // rsi
  int v9; // r14d
  int v10; // edi
  __int64 v12; // r15
  int v13; // r15d
  int v14; // r12d
  int v15; // r13d
  __int64 v16; // r15
  unsigned __int16 j; // r15
  int v18; // eax
  int k; // r15d
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-E0h]
  __int64 v21; // [rsp+30h] [rbp-D8h]
  __int64 v22; // [rsp+38h] [rbp-D0h]
  __int64 v23; // [rsp+40h] [rbp-C8h]
  __int64 v24; // [rsp+48h] [rbp-C0h]
  __int64 v25; // [rsp+50h] [rbp-B8h]
  signed int i; // [rsp+58h] [rbp-B0h] BYREF
  int v27; // [rsp+60h] [rbp-A8h]
  _KLOCK_QUEUE_HANDLE LockHandle[64]; // [rsp+68h] [rbp-A0h] BYREF

  KeWaitForSingleObject(&TcpRepartitionSemaphore, Executive, 0, 0, 0LL);
  v2 = (unsigned __int16)PartitionCount;
  v7 = (unsigned __int16)TcpCurrentPartitionCount(v4, v3, v5, v6);
  v8 = a1 + 1;
  v9 = v7;
  v10 = v2;
  if ( (unk_1C0222703 & 0x10) != 0 )
  {
    LODWORD(Timeout) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      Timeout,
      *v8,
      *v8,
      v2,
      v7,
      8);
  }
  if ( (_WORD)v7 == (_WORD)v2 )
  {
    goto LABEL_4;
  }
  v27 = TcpComputeSynRcvdLimit(0LL);
  if ( (unk_1C0222703 & 0x10) != 0 )
  {
    LODWORD(v25) = 0;
    LODWORD(v24) = v7;
    LODWORD(v23) = v2;
    LODWORD(v22) = *v8;
    LODWORD(v21) = *v8;
    LODWORD(Timeout) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      Timeout,
      v21,
      v22,
      v23,
      v24,
      v25);
  }
  for ( i = -1; NetioGetNextActiveProcessor(&i); KeCancelTimer((PKTIMER)&TimerTable[51 * i + 31]) )
  {
    ;
  }
  KeFlushQueuedDpcs();
  if ( (unk_1C0222703 & 0x10) != 0 )
  {
    LODWORD(v25) = 1;
    LODWORD(v24) = v7;
    LODWORD(v23) = v2;
    LODWORD(v22) = *v8;
    LODWORD(v21) = *v8;
    LODWORD(Timeout) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      Timeout,
      v21,
      v22,
      v23,
      v24,
      v25);
    if ( (unk_1C0222703 & 0x10) != 0 )
    {
      LODWORD(v25) = 2;
      LODWORD(v24) = v7;
      LODWORD(v23) = v2;
      LODWORD(v22) = *v8;
      LODWORD(v21) = *v8;
      LODWORD(Timeout) = *a1;
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPARTITION,
        &MICROSOFT_TCPIP_PROVIDER,
        a1,
        Timeout,
        v21,
        v22,
        v23,
        v24,
        v25);
    }
  }
  v12 = *(_QWORD *)PartitionTable;
  KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)PartitionTable, LockHandle);
  while ( *(_DWORD *)(v12 + 8) )
  {
    ;
  }
  i = 1;
  v13 = 1;
  v14 = 1;
  v15 = 1;
  while ( v13 < (unsigned __int16)TcpPartitionsToAllocate() )
  {
    v16 = *((_QWORD *)PartitionTable + 24 * v14);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16, &LockHandle[v15]);
    while ( *(_DWORD *)(v16 + 8) )
    {
      ;
    }
    v13 = i + 1;
    i = v13;
    v14 = v13;
    v15 = v13;
  }
  if ( (unk_1C0222703 & 0x10) != 0 )
  {
    LODWORD(v25) = 3;
    LODWORD(v24) = v9;
    LODWORD(v23) = v10;
    LODWORD(v22) = *v8;
    LODWORD(v21) = *v8;
    LODWORD(Timeout) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      Timeout,
      v21,
      v22,
      v23,
      v24,
      v25);
  }
  PartitionCount = v9;
  for ( j = 0; j < (unsigned __int16)v10; ++j )
  {
    TcpRepartitionTcbHashTable(j, 0);
    TcpRepartitionTcbHashTable(j, 1);
    TcpRepartitionTupleTable(j);
    TcpRepartitionSynTcbHashTable(j, 0);
    TcpRepartitionSynTcbHashTable(j, 1);
    TcpRepartitionStandbyTcbHashTable(j, 0);
    TcpRepartitionStandbyTcbHashTable(j, 1);
    TcpRepartitionTimeWaitTcbHashTable(j, 0);
    TcpRepartitionTimeWaitTcbHashTable(j, 1);
  }
  TcpRepartitionTimerWheels(v10);
  SynRcvdLimit = v27;
  if ( (unk_1C0222703 & 0x10) != 0 )
  {
    LODWORD(v25) = 4;
    LODWORD(v24) = v9;
    LODWORD(v23) = v10;
    LODWORD(v22) = *v8;
    LODWORD(v21) = *v8;
    LODWORD(Timeout) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      Timeout,
      v21,
      v22,
      v23,
      v24,
      v25);
  }
  v18 = (unsigned __int16)TcpPartitionsToAllocate() - 1;
  if ( v18 > 0 )
  {
    for ( k = v18; k > 0; v18 = k )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle[v18]);
      --k;
    }
    i = k;
  }
  KeReleaseInStackQueuedSpinLock(LockHandle);
  if ( (unk_1C0222703 & 0x10) != 0 )
  {
    LODWORD(v25) = 5;
    LODWORD(v24) = v9;
    LODWORD(v23) = v10;
    LODWORD(v22) = *v8;
    LODWORD(v21) = *v8;
    LODWORD(Timeout) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      Timeout,
      v21,
      v22,
      v23,
      v24,
      v25);
    if ( (unk_1C0222703 & 0x10) != 0 )
    {
      LODWORD(v25) = 6;
      LODWORD(v24) = v9;
      LODWORD(v23) = v10;
      LODWORD(v22) = *v8;
      LODWORD(v21) = *v8;
      LODWORD(Timeout) = *a1;
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPARTITION,
        &MICROSOFT_TCPIP_PROVIDER,
        a1,
        Timeout,
        v21,
        v22,
        v23,
        v24,
        v25);
    }
  }
  for ( i = -1; NetioGetNextActiveProcessor(&i); TcpRestartTimer(&TimerTable[51 * i], i) )
  {
    ;
  }
  if ( (unk_1C0222703 & 0x10) != 0 )
  {
    LODWORD(v25) = 7;
    LODWORD(v24) = v9;
    LODWORD(v23) = v10;
    LODWORD(v22) = *v8;
    LODWORD(v21) = *v8;
    LODWORD(Timeout) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      Timeout,
      v21,
      v22,
      v23,
      v24,
      v25);
LABEL_4:
    if ( (unk_1C0222703 & 0x10) != 0 )
    {
      LODWORD(v25) = 9;
      LODWORD(v24) = v9;
      LODWORD(v23) = v10;
      LODWORD(v22) = *v8;
      LODWORD(v21) = *v8;
      LODWORD(Timeout) = *a1;
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPARTITION,
        &MICROSOFT_TCPIP_PROVIDER,
        a1,
        Timeout,
        v21,
        v22,
        v23,
        v24,
        v25);
    }
  }
  KeReleaseSemaphore(&TcpRepartitionSemaphore, 0, 1, 0);
  return 0LL;
}
