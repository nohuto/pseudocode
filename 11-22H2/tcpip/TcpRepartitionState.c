/*
 * XREFs of TcpRepartitionState @ 0x1C00C8548
 * Callers:
 *     TcpUpdateMaxPartitionCount @ 0x1C00C6ABC (TcpUpdateMaxPartitionCount.c)
 *     TcpipPowerSettingCallback @ 0x1C00C84A0 (TcpipPowerSettingCallback.c)
 *     TcpProcessorAddHandler @ 0x1C0141480 (TcpProcessorAddHandler.c)
 * Callees:
 *     TcpComputeSynRcvdLimit @ 0x1C00C6EC4 (TcpComputeSynRcvdLimit.c)
 *     TcpCurrentPartitionCount @ 0x1C00C8424 (TcpCurrentPartitionCount.c)
 *     TcpPartitionsToAllocate @ 0x1C00C8460 (TcpPartitionsToAllocate.c)
 *     NetioGetNextActiveProcessor @ 0x1C00CCB20 (NetioGetNextActiveProcessor.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C01451A8 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     TcpRestartTimer @ 0x1C014C9B4 (TcpRestartTimer.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x1C014D700 (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C014D82C (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C014D984 (TcpRepartitionTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1C014DAFC (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTimerWheels @ 0x1C014DC28 (TcpRepartitionTimerWheels.c)
 *     TcpRepartitionTupleTable @ 0x1C014E164 (TcpRepartitionTupleTable.c)
 */

__int64 __fastcall TcpRepartitionState(_DWORD *a1)
{
  __int16 v2; // r15
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int16 v7; // r12
  _DWORD *v8; // rsi
  __int16 v9; // r14
  unsigned __int16 v10; // di
  __int64 v12; // r15
  int v13; // r15d
  int v14; // r12d
  int v15; // r13d
  __int64 v16; // r15
  unsigned __int16 j; // r15
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // eax
  int k; // r15d
  __int64 v24; // [rsp+50h] [rbp-B8h]
  int i; // [rsp+58h] [rbp-B0h] BYREF
  int v26; // [rsp+60h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle[64]; // [rsp+68h] [rbp-A0h] BYREF

  KeWaitForSingleObject(&TcpRepartitionSemaphore, Executive, 0, 0, 0LL);
  v2 = PartitionCount;
  v7 = TcpCurrentPartitionCount(v4, v3, v5, v6);
  v8 = a1 + 1;
  v9 = v7;
  v10 = v2;
  if ( (byte_1C0221743 & 0x10) != 0 )
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      *v8,
      *v8,
      v2,
      v7,
      8);
  if ( v7 == v2 )
    goto LABEL_4;
  v26 = TcpComputeSynRcvdLimit(0LL);
  if ( (byte_1C0221743 & 0x10) != 0 )
  {
    LODWORD(v24) = 0;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      *v8,
      *v8,
      v2,
      v7,
      v24);
  }
  for ( i = -1; (unsigned __int8)NetioGetNextActiveProcessor(&i); KeCancelTimer((PKTIMER)&TimerTable[51 * i + 31]) )
    ;
  KeFlushQueuedDpcs();
  if ( (byte_1C0221743 & 0x10) != 0 )
  {
    LODWORD(v24) = 1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      *v8,
      *v8,
      v2,
      v7,
      v24);
    if ( (byte_1C0221743 & 0x10) != 0 )
    {
      LODWORD(v24) = 2;
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        *v8,
        *v8,
        v2,
        v7,
        v24);
    }
  }
  v12 = *(_QWORD *)PartitionTable;
  KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)PartitionTable, LockHandle);
  while ( *(_DWORD *)(v12 + 8) )
    ;
  i = 1;
  v13 = 1;
  v14 = 1;
  v15 = 1;
  while ( v13 < (unsigned __int16)TcpPartitionsToAllocate() )
  {
    v16 = *((_QWORD *)PartitionTable + 24 * v14);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16, &LockHandle[v15]);
    while ( *(_DWORD *)(v16 + 8) )
      ;
    v13 = i + 1;
    i = v13;
    v14 = v13;
    v15 = v13;
  }
  if ( (byte_1C0221743 & 0x10) != 0 )
  {
    LODWORD(v24) = 3;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      *v8,
      *v8,
      v10,
      v9,
      v24);
  }
  PartitionCount = v9;
  for ( j = 0; j < v10; ++j )
  {
    TcpRepartitionTcbHashTable(j, 0LL);
    LOBYTE(v18) = 1;
    TcpRepartitionTcbHashTable(j, v18);
    TcpRepartitionTupleTable(j);
    TcpRepartitionSynTcbHashTable(j, 0LL);
    LOBYTE(v19) = 1;
    TcpRepartitionSynTcbHashTable(j, v19);
    TcpRepartitionStandbyTcbHashTable(j, 0LL);
    LOBYTE(v20) = 1;
    TcpRepartitionStandbyTcbHashTable(j, v20);
    TcpRepartitionTimeWaitTcbHashTable(j, 0LL);
    LOBYTE(v21) = 1;
    TcpRepartitionTimeWaitTcbHashTable(j, v21);
  }
  TcpRepartitionTimerWheels(v10);
  SynRcvdLimit = v26;
  if ( (byte_1C0221743 & 0x10) != 0 )
  {
    LODWORD(v24) = 4;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      *v8,
      *v8,
      v10,
      v9,
      v24);
  }
  v22 = (unsigned __int16)TcpPartitionsToAllocate() - 1;
  if ( v22 > 0 )
  {
    for ( k = v22; k > 0; v22 = k )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle[v22]);
      --k;
    }
    i = k;
  }
  KeReleaseInStackQueuedSpinLock(LockHandle);
  if ( (byte_1C0221743 & 0x10) != 0 )
  {
    LODWORD(v24) = 5;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      *v8,
      *v8,
      v10,
      v9,
      v24);
    if ( (byte_1C0221743 & 0x10) != 0 )
    {
      LODWORD(v24) = 6;
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        *v8,
        *v8,
        v10,
        v9,
        v24);
    }
  }
  for ( i = -1; (unsigned __int8)NetioGetNextActiveProcessor(&i); TcpRestartTimer(&TimerTable[51 * i]) )
    ;
  if ( (byte_1C0221743 & 0x10) != 0 )
  {
    LODWORD(v24) = 7;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      *v8,
      *v8,
      v10,
      v9,
      v24);
LABEL_4:
    if ( (byte_1C0221743 & 0x10) != 0 )
    {
      LODWORD(v24) = 9;
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        *v8,
        *v8,
        v10,
        v9,
        v24);
    }
  }
  KeReleaseSemaphore(&TcpRepartitionSemaphore, 0, 1, 0);
  return 0LL;
}
