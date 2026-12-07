/*
 * XREFs of StorRemoveIoGatewayItem
 * Callers:
 *     RaidUnitCompleteRequest
 *     RaidUnitProcessBusyRequest
 *     RaUnitStartIo
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RaFreeIoResource
 *     RaidGetQosEntryForDeviceEntry
 *     RaidZeroXrb
 *     StorGetOutstandingIoCount
 *     StorIsIoGatewayPaused
 *     StorSetAllIoGatewayNotBusy
 *     StorSetIoGatewayNotBusy
 */

__int64 __fastcall StorRemoveIoGatewayItem(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  unsigned __int8 v3; // bp
  char v4; // r14
  _KEVENT *v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rcx
  _SLIST_HEADER *v10; // rcx
  _SLIST_ENTRY *v11; // rdx
  __int64 v12; // rdx
  KSPIN_LOCK *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // ecx
  unsigned int v19; // eax
  _QWORD *QosEntryForDeviceEntry; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  unsigned int OutstandingIoCount; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // rsi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  v4 = 0;
  v7 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = *(_QWORD *)(v2 - 16);
  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 192)) <= *(_DWORD *)(v8 + 32)
    && *(int *)(v8 + 40) > 0
    && !*(_DWORD *)(*(_QWORD *)(v8 + 48) + 928LL) )
  {
    StorSetIoGatewayNotBusy(v8, 0);
LABEL_42:
    v3 = 1;
    goto LABEL_6;
  }
  v9 = *(_QWORD *)(v8 + 48);
  if ( *(_DWORD *)(v9 + 928) == 2 )
  {
    OutstandingIoCount = StorGetOutstandingIoCount(v9);
    v24 = *(_QWORD *)(v8 + 48);
    if ( OutstandingIoCount <= *(_DWORD *)(v24 + 920) )
    {
      StorSetAllIoGatewayNotBusy(v24);
      goto LABEL_42;
    }
  }
LABEL_6:
  if ( !*(_DWORD *)(v8 + 192) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &LockHandle);
    if ( (*(_QWORD *)(v8 + 200) || *(_BYTE *)(v8 + 208)) && !*(_DWORD *)(v8 + 192) )
    {
      v4 = *(_BYTE *)(v8 + 208);
      v7 = *(_KEVENT **)(v8 + 200);
      *(_BYTE *)(v8 + 208) = 0;
      *(_QWORD *)(v8 + 200) = 0LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( *(_DWORD *)(v8 + 24) && *(int *)(v8 + 40) <= 0 && !StorIsIoGatewayPaused(v8) && a2 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v14, &LockHandle);
    if ( *(int *)(v8 + 40) > 0 || StorIsIoGatewayPaused(v8) || !*(_DWORD *)(v8 + 24) )
    {
      RaFreeIoResource(v8 + 64, (_SLIST_ENTRY *)(*(_QWORD *)(a1 + 16) - 48LL));
    }
    else
    {
      v15 = *(_QWORD **)(v8 + 8);
      v16 = (_QWORD *)(v8 + 8);
      if ( v15[1] != v8 + 8 )
      {
        goto LABEL_37;
      }
      v17 = *v15;
      if ( *(_QWORD **)(*v15 + 8LL) != v15 )
      {
        goto LABEL_37;
      }
      *v16 = v17;
      *(_QWORD *)(v17 + 8) = v16;
      *a2 = (__int64)v15;
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 192));
      v18 = *(_DWORD *)(v8 + 192);
      v19 = *(_DWORD *)(v8 + 36);
      if ( v18 > v19 )
      {
        v19 = *(_DWORD *)(v8 + 192);
      }
      *(_DWORD *)(v8 + 36) = v19;
      if ( v18 == *(_DWORD *)(v8 + 28) )
      {
        *(_DWORD *)(v8 + 40) = 1;
        v3 = 0;
      }
      --*(_DWORD *)(v8 + 24);
      if ( (*(_BYTE *)(*a2 + 22) & 0x20) == 0 )
      {
        goto LABEL_35;
      }
      QosEntryForDeviceEntry = (_QWORD *)RaidGetQosEntryForDeviceEntry(*a2);
      v21 = *QosEntryForDeviceEntry;
      if ( *(_QWORD **)(*QosEntryForDeviceEntry + 8LL) != QosEntryForDeviceEntry
        || (v22 = (_QWORD *)QosEntryForDeviceEntry[1], (_QWORD *)*v22 != QosEntryForDeviceEntry) )
      {
LABEL_37:
        __fastfail(3u);
      }
      *v22 = v21;
      *(_QWORD *)(v21 + 8) = v22;
    }
LABEL_35:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_11:
    if ( *a2 )
    {
      RaidZeroXrb(
        *(_QWORD *)(a1 + 16),
        v12,
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 744LL),
        *(void **)(*(_QWORD *)(a1 + 16) + 760LL));
    }
    goto LABEL_13;
  }
  v10 = (_SLIST_HEADER *)(v8 + 64);
  v11 = (_SLIST_ENTRY *)(*(_QWORD *)(a1 + 16) - 48LL);
  if ( *(_DWORD *)(v8 + 128) )
  {
    v10 = *(_SLIST_HEADER **)(v10->Alignment + 8LL * LODWORD(v11->Next));
  }
  ExpInterlockedPushEntrySList(v10, v11);
  if ( a2 )
  {
    goto LABEL_11;
  }
LABEL_13:
  if ( v7 )
  {
    v25 = *(_QWORD *)(v8 + 48);
    v26 = (unsigned int)(*(_DWORD *)(v8 + 284) + 1);
    if ( (unsigned int)v26 < *(_DWORD *)(v25 + 904) )
    {
      while ( 1 )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(320 * v26 + *(_QWORD *)(v25 + 896)), &LockHandle);
        if ( _InterlockedCompareExchange(
               (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 896LL) + 320 * v26 + 192),
               0,
               0) )
        {
          break;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v25 = *(_QWORD *)(v8 + 48);
        v26 = (unsigned int)(v26 + 1);
        if ( (unsigned int)v26 >= *(_DWORD *)(v25 + 904) )
        {
          goto LABEL_50;
        }
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 896LL) + 320 * v26 + 200) = v7;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
LABEL_50:
    if ( (unsigned int)v26 >= *(_DWORD *)(*(_QWORD *)(v8 + 48) + 904LL) )
    {
      KeSetEvent(v7, 0, 0);
    }
  }
  if ( v4 )
  {
    v27 = *(_QWORD *)(v8 + 48);
    v28 = (unsigned int)(*(_DWORD *)(v8 + 284) + 1);
    if ( (unsigned int)v28 < *(_DWORD *)(v27 + 904) )
    {
      while ( 1 )
      {
        v29 = 320 * v28;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(320 * v28 + *(_QWORD *)(v27 + 896)), &LockHandle);
        if ( _InterlockedCompareExchange(
               (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 896LL) + 320 * v28 + 192),
               0,
               0) )
        {
          break;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v27 = *(_QWORD *)(v8 + 48);
        v28 = (unsigned int)(v28 + 1);
        if ( (unsigned int)v28 >= *(_DWORD *)(v27 + 904) )
        {
          goto LABEL_57;
        }
      }
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 896LL) + v29 + 208) = 1;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 896LL) + v29 + 224) = *(_QWORD *)(v8 + 224);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 896LL) + v29 + 216) = *(_QWORD *)(v8 + 216);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 896LL) + v29 + 232) = *(_QWORD *)(v8 + 232);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 896LL) + v29 + 240) = *(_QWORD *)(v8 + 240);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
LABEL_57:
    if ( (unsigned int)v28 >= *(_DWORD *)(*(_QWORD *)(v8 + 48) + 904LL) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v8 + 240))(
        *(_QWORD *)(v8 + 232),
        *(_QWORD *)(v8 + 216),
        *(_QWORD *)(v8 + 224));
    }
  }
  return v3;
}
