/*
 * XREFs of LruCleanupDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     WfpAcquireFastWriteLock
 *     WfpAleDecrementWaitRef
 *     WfpAlepDeleteEntryFromTable
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpStringCchCopyA
 */

void __fastcall LruCleanupDpcRoutine(_KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  unsigned int v4; // r14d
  unsigned int v5; // r8d
  __int64 v6; // rdi
  int v7; // r12d
  unsigned int v8; // r15d
  unsigned __int64 v9; // rsi
  bool v10; // bl
  __int64 v11; // rdi
  unsigned __int64 v12; // r12
  _QWORD *v13; // rsi
  _QWORD *v14; // rbx
  _DWORD *v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // r13
  int v18; // ebx
  unsigned __int64 v19; // rdi
  int v20; // r8d
  unsigned int v21; // esi
  __int64 v22; // rbx
  _DWORD **v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rdi
  __int64 v26; // rsi
  __int64 v27; // rbx
  bool v28; // zf
  _QWORD *v29; // rbx
  __int64 v30; // rcx
  _QWORD *v31; // rax
  void *v32; // rsi
  __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // ebx
  __int64 v36; // rax
  char StateEvent; // si
  char v38; // di
  char v39; // bl
  LONG v40; // eax
  char v41; // [rsp+48h] [rbp-39h]
  _LOCK_STATE_EX LockState; // [rsp+4Ch] [rbp-35h] BYREF
  unsigned int v43; // [rsp+50h] [rbp-31h]
  _BYTE *v44; // [rsp+58h] [rbp-29h] BYREF
  void *v45; // [rsp+60h] [rbp-21h] BYREF
  PVOID v46; // [rsp+68h] [rbp-19h]
  unsigned __int64 v47; // [rsp+70h] [rbp-11h]
  _QWORD *v48; // [rsp+78h] [rbp-9h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-1h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+98h] [rbp+17h] BYREF

  v46 = SystemArgument1;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v4 = (unsigned int)SystemArgument2;
  v41 = 0;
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
  v43 = v5;
  v47 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  if ( v4 >= v5 )
  {
LABEL_12:
    if ( !(_WORD)v46 )
    {
      goto LABEL_68;
    }
    goto LABEL_13;
  }
  while ( 1 )
  {
    v6 = pRemoteEndpointTable;
    v7 = *(_DWORD *)(pRemoteEndpointTable + 8);
    v8 = v4 & v7;
    v9 = (unsigned __int64)(v4 & v7) << 7;
    v10 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v9 + v6 + 64), &LockState, 0);
    if ( !v10 && gWfpPerProContext )
    {
      v34 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v34 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)v34 = 4;
    }
    v11 = pRemoteEndpointTable;
    if ( v7 != *(_DWORD *)(pRemoteEndpointTable + 8) )
    {
      do
      {
        WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v9 + v11 + 64), &LockState);
        v35 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v8 = v4 & v35;
        v9 = (unsigned __int64)(v4 & v35) << 7;
        WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(v9 + pRemoteEndpointTable + 64), &LockState);
        v11 = pRemoteEndpointTable;
      }
      while ( v35 != *(_DWORD *)(pRemoteEndpointTable + 8) );
    }
    v12 = (unsigned __int64)v8 << 7;
    v13 = (_QWORD *)(v12 + v11 + 112);
    v48 = v13;
    v14 = (_QWORD *)*v13;
    if ( (_QWORD *)*v13 == v13 )
    {
      if ( gWfpPerProContext )
      {
        v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v15 == 4 )
        {
          *v15 = 0;
        }
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v12 + v11 + 64), &LockState);
      goto LABEL_11;
    }
    do
    {
      v16 = _InterlockedExchange64(v14 + 4, v14[4]);
      v17 = (_QWORD *)*v14;
      if ( (unsigned int)((v47 - v16) / 0x3E8) >= *((_DWORD *)v14 + 5)
                                                / (unsigned int)LifetimeFactor[CurrentLifeTimeThresholdIndex] )
      {
        v24 = (_QWORD *)v14[1];
        if ( (_QWORD *)v17[1] != v14 || (_QWORD *)*v24 != v14 )
        {
          goto LABEL_64;
        }
        *v24 = v17;
        v25 = (__int64)(v14 - 64);
        v17[1] = v24;
        memset(&LockHandle, 0, sizeof(LockHandle));
        _InterlockedOr((volatile signed __int32 *)v14 - 116, 0x800u);
        v44 = 0LL;
        v26 = 0LL;
        v27 = *(v14 - 2);
        if ( gAleDebugEnabled )
        {
          v26 = WfpPoolAllocNonPaged(0x1EuLL, 'LelA', &v44);
          if ( !v26 )
          {
            WfpStringCchCopyA((__int64)"WfpAleDeleteRemoteEndpointLru", 0x1EuLL, v44);
          }
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v27, &LockHandle);
        while ( *(_DWORD *)(v27 + 8) )
        {
          ;
        }
        v28 = gAleDebugEnabled == 1;
        *(_QWORD *)(v27 + 16) = KeGetCurrentThread();
        if ( v28 && !v26 )
        {
          *(_QWORD *)(v27 + 24) = v44;
        }
        v29 = (_QWORD *)(v25 + 600);
        v30 = *(_QWORD *)(v25 + 600);
        v31 = *(_QWORD **)(v25 + 608);
        if ( *(_QWORD *)(v30 + 8) != v25 + 600 || (_QWORD *)*v31 != v29 )
        {
LABEL_64:
          __fastfail(3u);
        }
        *v31 = v30;
        *(_QWORD *)(v30 + 8) = v31;
        _InterlockedAnd((volatile signed __int32 *)(v25 + 48), 0xFFFDFFFF);
        v28 = gAleDebugEnabled == 1;
        v32 = 0LL;
        v33 = *(_QWORD *)(v25 + 496);
        v45 = 0LL;
        *(_QWORD *)(v33 + 16) = 0LL;
        if ( v28 )
        {
          v32 = *(void **)(v33 + 24);
          v45 = v32;
          *(_QWORD *)(v33 + 24) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( gAleDebugEnabled == 1 && v32 )
        {
          WfpPoolFree(&v45);
          v45 = 0LL;
        }
        *(_QWORD *)(v25 + 608) = v25 + 600;
        *v29 = v29;
        WfpAlepDeleteEntryFromTable(v25);
        if ( gAleDebugEnabled )
        {
          v36 = *(_QWORD *)(v25 + 152);
          if ( v36 != 0xBADBADFABADBADFAuLL )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v36 + 12));
          }
        }
        WfpAleDecrementWaitRef(v25 + 128);
        v13 = v48;
      }
      v14 = v17;
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
    }
    while ( (!WatchdogInformation.DpcTimeLimit
          || WatchdogInformation.DpcTimeCount >= 25 * WatchdogInformation.DpcTimeLimit / 0x64)
         && v17 != v13 );
    v18 = -1;
    *(_QWORD *)(v12 + pRemoteEndpointTable + 128) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
    v19 = v12 + pRemoteEndpointTable;
    v20 = *(_DWORD *)(v12 + pRemoteEndpointTable + 80);
    v21 = *(_DWORD *)(v12 + pRemoteEndpointTable + 92);
    if ( v21 > 600 * v20 / 0x64u )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(v19 + 72)) )
        {
          break;
        }
        --v18;
        if ( v21 <= 600 * *(_DWORD *)(v19 + 80) / 0x64u )
        {
          break;
        }
      }
      while ( v18 );
    }
    else if ( v21 < 25 * v20 / 0x64u )
    {
      do
      {
        if ( !v20 )
        {
          break;
        }
        if ( !RtlContractHashTable((PRTL_DYNAMIC_HASH_TABLE)(v19 + 72)) )
        {
          break;
        }
        v20 = *(_DWORD *)(v19 + 80);
        --v18;
        if ( v21 >= 25 * v20 / 0x64u )
        {
          break;
        }
      }
      while ( v18 );
    }
    v22 = pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v23 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v23 == 4 )
      {
        **v23 = 0;
      }
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v12 + v22 + 64), &LockState);
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    if ( WatchdogInformation.DpcWatchdogLimit
      && WatchdogInformation.DpcWatchdogCount < 25 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
    {
      goto LABEL_12;
    }
    if ( WatchdogInformation.DpcTimeLimit
      && WatchdogInformation.DpcTimeCount < 25 * WatchdogInformation.DpcTimeLimit / 0x64 )
    {
      break;
    }
LABEL_11:
    if ( ++v4 >= v43 )
    {
      goto LABEL_12;
    }
  }
  if ( (_WORD)v46 )
  {
    goto LABEL_14;
  }
  if ( v8 < v43 )
  {
    v41 = 1;
  }
LABEL_68:
  *(_DWORD *)(pRemoteEndpointTable + 12) = v4 + 1;
LABEL_13:
  if ( v41 )
  {
    if ( (unk_1C022270A & 4) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v38 = KeReadStateEvent(LowMemoryEvent);
      v39 = KeReadStateEvent(HighNonPagedPoolEvent);
      v40 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &DPC_CLEANUP,
        &MICROSOFT_TCPIP_PROVIDER,
        v40,
        v39,
        v38,
        StateEvent);
    }
    KeInsertQueueDpc(&LruCleanupDpc, 0LL, 0LL);
  }
  else
  {
LABEL_14:
    LruCleanupDpcQueued = 0;
  }
}
