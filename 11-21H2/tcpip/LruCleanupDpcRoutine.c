/*
 * XREFs of LruCleanupDpcRoutine @ 0x1C00695A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDeleteRemoteEndpointLru @ 0x1C006992C (WfpAleDeleteRemoteEndpointLru.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

void __fastcall LruCleanupDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // esi
  unsigned int v5; // r13d
  __int64 v6; // rdi
  int v7; // r12d
  unsigned int v8; // r15d
  unsigned __int64 v9; // r14
  bool v10; // bl
  __int64 v11; // rdi
  unsigned __int64 v12; // r14
  _QWORD *v13; // r12
  _QWORD *v14; // rbx
  _DWORD *v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // rdi
  int v18; // ebx
  unsigned __int64 v19; // rdi
  int v20; // r8d
  unsigned int v21; // r12d
  __int64 v22; // rbx
  _DWORD **v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rcx
  int v26; // ebx
  char StateEvent; // si
  char v28; // di
  char v29; // bl
  LONG v30; // eax
  char v31; // [rsp+40h] [rbp-40h]
  struct _LOCK_STATE_EX LockState; // [rsp+44h] [rbp-3Ch] BYREF
  PVOID v33; // [rsp+48h] [rbp-38h]
  unsigned __int64 v34; // [rsp+50h] [rbp-30h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+58h] [rbp-28h] BYREF

  v33 = SystemArgument1;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v4 = (unsigned int)SystemArgument2;
  v31 = 0;
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  if ( (_WORD)SystemArgument1 )
  {
    v5 = (_DWORD)SystemArgument2 + 1;
  }
  else
  {
    *(_DWORD *)(pRemoteEndpointTable + 12) &= -(*(_DWORD *)(pRemoteEndpointTable + 12) < *(_DWORD *)pRemoteEndpointTable);
    v4 = *(_DWORD *)(pRemoteEndpointTable + 12);
    v5 = *(_DWORD *)pRemoteEndpointTable;
  }
  v34 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  while ( 1 )
  {
    if ( v4 >= v5 )
    {
LABEL_13:
      v31 = 0;
      if ( !(_WORD)v33 )
        goto LABEL_14;
      goto LABEL_15;
    }
    v6 = pRemoteEndpointTable;
    v7 = *(_DWORD *)(pRemoteEndpointTable + 8);
    v8 = v4 & v7;
    v9 = (unsigned __int64)(v4 & v7) << 7;
    v10 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v9 + v6 + 64), &LockState, 0);
    if ( !v10 && gWfpPerProContext )
    {
      v25 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v25 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v25 = 4;
    }
    v11 = pRemoteEndpointTable;
    if ( v7 != *(_DWORD *)(pRemoteEndpointTable + 8) )
    {
      do
      {
        WfpReleaseFastWriteLock(v9 + v11 + 64, &LockState);
        v26 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v8 = v4 & v26;
        v9 = (unsigned __int64)(v4 & v26) << 7;
        WfpAcquireFastWriteLock(v9 + pRemoteEndpointTable + 64, &LockState);
        v11 = pRemoteEndpointTable;
      }
      while ( v26 != *(_DWORD *)(pRemoteEndpointTable + 8) );
    }
    v12 = (unsigned __int64)v8 << 7;
    v13 = (_QWORD *)(v12 + v11 + 112);
    v14 = (_QWORD *)*v13;
    if ( (_QWORD *)*v13 == v13 )
    {
      if ( gWfpPerProContext )
      {
        v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v15 == 4 )
          *v15 = 0;
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v12 + v11 + 64), &LockState);
      goto LABEL_12;
    }
    do
    {
      v16 = _InterlockedExchange64(v14 + 4, v14[4]);
      v17 = (_QWORD *)*v14;
      if ( (unsigned int)((v34 - v16) / 0x3E8) >= *((_DWORD *)v14 + 5)
                                                / (unsigned int)LifetimeFactor[CurrentLifeTimeThresholdIndex] )
      {
        v24 = (_QWORD *)v14[1];
        if ( (_QWORD *)v17[1] != v14 || (_QWORD *)*v24 != v14 )
          __fastfail(3u);
        *v24 = v17;
        v17[1] = v24;
        WfpAleDeleteRemoteEndpointLru(v14 - 1);
      }
      v14 = v17;
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
    }
    while ( (!WatchdogInformation.DpcTimeLimit
          || WatchdogInformation.DpcTimeCount >= 25 * WatchdogInformation.DpcTimeLimit / 0x64)
         && v17 != v13 );
    v18 = -1;
    *(_QWORD *)(v12 + pRemoteEndpointTable + 128) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    v19 = v12 + pRemoteEndpointTable;
    v20 = *(_DWORD *)(v12 + pRemoteEndpointTable + 80);
    v21 = *(_DWORD *)(v12 + pRemoteEndpointTable + 92);
    if ( v21 > 600 * v20 / 0x64u )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(v19 + 72)) )
          break;
        --v18;
        if ( v21 <= 600 * *(_DWORD *)(v19 + 80) / 0x64u )
          break;
      }
      while ( v18 );
    }
    else if ( v21 < 25 * v20 / 0x64u )
    {
      do
      {
        if ( !v20 )
          break;
        if ( !RtlContractHashTable((PRTL_DYNAMIC_HASH_TABLE)(v19 + 72)) )
          break;
        v20 = *(_DWORD *)(v19 + 80);
        --v18;
        if ( v21 >= 25 * v20 / 0x64u )
          break;
      }
      while ( v18 );
    }
    v22 = pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v23 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v23 == 4 )
        **v23 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v12 + v22 + 64), &LockState);
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    if ( WatchdogInformation.DpcWatchdogLimit
      && WatchdogInformation.DpcWatchdogCount < 25 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
    {
      goto LABEL_13;
    }
    if ( WatchdogInformation.DpcTimeLimit
      && WatchdogInformation.DpcTimeCount < 25 * WatchdogInformation.DpcTimeLimit / 0x64 )
    {
      break;
    }
LABEL_12:
    ++v4;
  }
  if ( (_WORD)v33 )
    goto LABEL_15;
  if ( v8 < v5 )
    v31 = 1;
LABEL_14:
  *(_DWORD *)(pRemoteEndpointTable + 12) = v4 + 1;
  if ( !v31 )
  {
LABEL_15:
    LruCleanupDpcQueued = 0;
    return;
  }
  if ( (byte_1C021908A & 4) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v28 = KeReadStateEvent(LowMemoryEvent);
    v29 = KeReadStateEvent(HighNonPagedPoolEvent);
    v30 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&DPC_CLEANUP,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v30,
      v29,
      v28,
      StateEvent);
  }
  KeInsertQueueDpc(&LruCleanupDpc, 0LL, 0LL);
}
