/*
 * XREFs of CmpCompleteUnloadKey
 * Callers:
 *     CmpLateUnloadHiveWorker
 *     CmpPerformUnloadKey
 * Callees:
 *     __security_check_cookie
 *     CmpCleanUpSubKeyInfo
 *     CmpCmdHiveClose
 *     CmpDecrementAppHiveUnloadCount
 *     CmpDestroySecurityCache
 *     CmpDiscardKcb
 *     CmpDoFileSetSizeEx
 *     CmpDrainDelayDerefContext
 *     CmpFlushHive
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpInitializeDelayDerefContext
 *     CmpMarkKeyUnbacked
 *     CmpRemoveHiveFromNamespace
 *     CmpRemoveLayerLinkForDiscardedKcb
 *     CmpUnJoinClassOfTrust
 *     CmpUnlockRegistry
 *     CmpVERemoveHiveFromSIDMappingTable
 *     CmpVolumeContextDecrementRefCount
 *     EtwEventEnabled
 *     EtwWrite
 *     ExFreePoolWithTag
 *     ExfUnblockPushLock
 *     HvHiveCleanup
 *     HvMarkBaseBlockDirty
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     ObfDereferenceObject
 *     UNLOCK_HIVE_LOAD
 *     ZwDeleteValueKey
 */

BOOLEAN __fastcall CmpCompleteUnloadKey(ULONG_PTR BugCheckParameter4, __int64 a2, _DWORD *a3)
{
  ULONG_PTR v3; // rdi
  int v6; // r12d
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // ecx
  unsigned int v10; // ecx
  REGHANDLE v11; // r15
  unsigned int v12; // r9d
  __int64 v13; // rax
  unsigned int v14; // r9d
  ULONGLONG v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  int v21; // r14d
  unsigned int v22; // ebx
  struct _PRIVILEGE_SET *v23; // rcx
  unsigned int v24; // esi
  unsigned int v25; // eax
  REGHANDLE v26; // rbx
  BOOLEAN result; // al
  signed __int32 v28[8]; // [rsp+0h] [rbp-A9h] BYREF
  __int16 v29; // [rsp+30h] [rbp-79h] BYREF
  int v30; // [rsp+38h] [rbp-71h] BYREF
  __int128 v31; // [rsp+40h] [rbp-69h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR v33; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v34; // [rsp+70h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[4]; // [rsp+80h] [rbp-29h] BYREF

  v3 = *(_QWORD *)(BugCheckParameter4 + 32);
  v31 = 0LL;
  CmpInitializeDelayDerefContext(&v31);
  v6 = *(_DWORD *)(v3 + 4112) & 0x20;
  *(_DWORD *)(v3 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4236), 1u) & 0x7F) + 4240) = 6;
  v7 = *(_QWORD *)(v3 + 4152);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v3 + 64);
    v9 = *(_DWORD *)(v8 + 144);
    if ( *(_QWORD *)(v7 + 16) == v7 + 16 )
    {
      v10 = v9 & 0xFFFFFFFE;
    }
    else
    {
      v10 = v9 | 1;
    }
    *(_DWORD *)(v8 + 144) = v10;
    HvMarkBaseBlockDirty(v3);
  }
  *(_DWORD *)(v3 + 160) |= 0x40u;
  v11 = EtwpRegTraceHandle;
  v29 = 0;
  EventDescriptor = (EVENT_DESCRIPTOR)REGISTRY_PERF_EVENT_HIVE_UNLOAD_START;
  if ( EtwEventEnabled(EtwpRegTraceHandle, &EventDescriptor) )
  {
    v12 = 0;
    if ( *(_QWORD *)(v3 + 1848) )
    {
      UserData[0].Ptr = *(_QWORD *)(v3 + 1848);
      v12 = 1;
      UserData[0].Size = *(unsigned __int16 *)(v3 + 1840);
      UserData[0].Reserved = 0;
    }
    v13 = v12;
    v14 = v12 + 1;
    UserData[v13].Ptr = (ULONGLONG)&v29;
    *(_QWORD *)&UserData[v13].Size = 2LL;
    v15 = *(_QWORD *)(v3 + 1864);
    if ( v15 )
    {
      v16 = v14++;
      UserData[v16].Ptr = v15;
      UserData[v16].Size = *(unsigned __int16 *)(v3 + 1856);
      *(&UserData[0].Reserved + 1 * v16) = 0;
    }
    v17 = v14;
    UserData[v17].Ptr = (ULONGLONG)&v29;
    *(_QWORD *)&UserData[v17].Size = 2LL;
    EtwWrite(v11, &EventDescriptor, 0LL, v14 + 1, UserData);
  }
  CmpRemoveHiveFromNamespace(v3, BugCheckParameter4, (__int64)&v31);
  *(_DWORD *)(v3 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4236), 1u) & 0x7F) + 4240) = 8;
  if ( v6 )
  {
    *(_DWORD *)(v3 + 4768) = 1;
    CmpDecrementAppHiveUnloadCount();
  }
  CmpFlushNotifiesOnKeyBodyList(BugCheckParameter4, 1LL, (__int64)&v31, 0);
  CmpMarkKeyUnbacked(BugCheckParameter4, (__int64)&v31);
  CmpDiscardKcb(BugCheckParameter4);
  CmpRemoveLayerLinkForDiscardedKcb(BugCheckParameter4, (__int64)&v31);
  CmpCleanUpSubKeyInfo(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 72) + 72LL), 1);
  CmpDrainDelayDerefContext(&v31, 0);
  CmpUnlockRegistry();
  *a3 &= ~2u;
  if ( (*a3 & 4) != 0 )
  {
    UNLOCK_HIVE_LOAD();
    *a3 &= ~4u;
  }
  ZwDeleteValueKey(CmpHiveFileListHandle, (PUNICODE_STRING)(v3 + 1856));
  CmpDestroySecurityCache(v3);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  CmpUnJoinClassOfTrust(v3);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( (*(_DWORD *)(v3 + 160) & 0x400) != 0 )
  {
    v19 = *(_QWORD *)(v3 + 1624);
    if ( *(_QWORD *)(v19 + 8) != v3 + 1624 || (v20 = *(_QWORD **)(v3 + 1632), *v20 != v3 + 1624) )
    {
      __fastfail(3u);
    }
    *v20 = v19;
    *(_QWORD *)(v19 + 8) = v20;
  }
  CmpVERemoveHiveFromSIDMappingTable(v3);
  v21 = CmpFlushHive(v3, 0x2Cu);
  if ( v21 == -1073741811 )
  {
    v21 = 0;
  }
  v22 = *(_DWORD *)(v3 + 280) + 4096;
  HvHiveCleanup(v3);
  if ( v21 >= 0 && (*(_DWORD *)(v3 + 160) & 0x8000) == 0 && (__int64)(*(_QWORD *)(v3 + 1800) - v22) > 0x100000 )
  {
    CmpDoFileSetSizeEx(v3, 0, v22, 0);
  }
  CmpCmdHiveClose(v3);
  v23 = *(struct _PRIVILEGE_SET **)(v3 + 4792);
  if ( v23 )
  {
    CmpVolumeContextDecrementRefCount(v23);
  }
  if ( v6 )
  {
    *(_DWORD *)(v3 + 4768) = 0;
    _InterlockedOr(v28, 0);
    if ( *(_QWORD *)(v3 + 4776) )
    {
      ExfUnblockPushLock(v3 + 4776, 0LL);
    }
  }
  v24 = 0;
  if ( *(_DWORD *)(v3 + 2920) )
  {
    do
    {
      KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(v3 + 2928) + 8LL * v24), 0, 0);
      ObfDereferenceObject(*(PVOID *)(*(_QWORD *)(v3 + 2928) + 8LL * v24));
      v25 = *(_DWORD *)(v3 + 2920);
      ++v24;
    }
    while ( v24 < v25 );
    if ( v25 )
    {
      ExFreePoolWithTag(*(PVOID *)(v3 + 2928), 0);
    }
  }
  v26 = EtwpRegTraceHandle;
  v30 = v21;
  v33 = (EVENT_DESCRIPTOR)REGISTRY_PERF_EVENT_HIVE_UNLOAD_STOP;
  result = EtwEventEnabled(EtwpRegTraceHandle, &v33);
  if ( result )
  {
    *(_QWORD *)&v34.Size = 4LL;
    v34.Ptr = (ULONGLONG)&v30;
    return EtwWrite(v26, &v33, 0LL, 1u, &v34);
  }
  return result;
}
