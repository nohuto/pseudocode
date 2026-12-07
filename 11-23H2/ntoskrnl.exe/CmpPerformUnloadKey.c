/*
 * XREFs of CmpPerformUnloadKey
 * Callers:
 *     CmUnloadKey
 * Callees:
 *     __security_check_cookie
 *     CmCloseRmHandle
 *     CmCloseTmHandle
 *     CmObliterateRMTxArray
 *     CmpAbortRollbackPacket
 *     CmpAttachToRegistryProcess
 *     CmpCleanupRollbackPacket
 *     CmpCompleteUnloadKey
 *     CmpDetachFromRegistryProcess
 *     CmpDoesKeyHaveOpenSubkeys
 *     CmpDrainDelayDerefContext
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFlushNotify
 *     CmpFreezeHive
 *     CmpInitializeDelayDerefContext
 *     CmpInvalidateSubtree
 *     CmpLockRegistryFreezeAware
 *     CmpLogTransactionAbortedWithChildName
 *     CmpLogUnsupportedOperation
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPrepareForSubtreeInvalidation
 *     CmpReportNotifyForKcbStack
 *     CmpRunDownCmRM
 *     CmpSignalDeferredPosts
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpStopRMLog
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnfreezeHive
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     CmSnapshotRMTxArray
 *     ExfUnblockPushLock
 *     ExWaitForRundownProtectionRelease
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 *     ZwClose
 */

__int64 __fastcall CmpPerformUnloadKey(__int64 a1, char a2, char a3, void *a4)
{
  ULONG_PTR v7; // rsi
  int v8; // edi
  __int64 v9; // r14
  int v10; // ebx
  int v11; // r15d
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  char v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // r9
  int v22; // eax
  __int64 v23; // r9
  void *v24; // rdi
  char v25; // dl
  void *v26; // rbx
  __int64 v27; // rbx
  signed __int32 v28[8]; // [rsp+0h] [rbp-A9h] BYREF
  char v29; // [rsp+30h] [rbp-79h]
  _BYTE v30[3]; // [rsp+31h] [rbp-78h] BYREF
  int v31; // [rsp+34h] [rbp-75h] BYREF
  __int128 v32; // [rsp+38h] [rbp-71h] BYREF
  __int128 v33; // [rsp+48h] [rbp-61h] BYREF
  __int128 v34; // [rsp+58h] [rbp-51h] BYREF
  void *v35; // [rsp+68h] [rbp-41h]
  __int128 v36; // [rsp+70h] [rbp-39h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+80h] [rbp-29h]
  _OWORD v38[3]; // [rsp+90h] [rbp-19h] BYREF

  v35 = a4;
  v30[0] = 0;
  *((_QWORD *)&v33 + 1) = &v33;
  v29 = 0;
  *(_QWORD *)&v33 = &v33;
  v36 = 0LL;
  WORD1(v36) = -1;
  memset(v38, 0, sizeof(v38));
  v34 = 0LL;
  v32 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  CmpInitializeDelayDerefContext(&v34);
  LOCK_HIVE_LOAD();
  CmpLockRegistryFreezeAware(1);
  v7 = *(_QWORD *)(a1 + 8);
  v8 = 6;
  v31 = 6;
  v9 = *(_QWORD *)(v7 + 32);
  if ( (*(_DWORD *)(v7 + 8) & 0x80u) != 0 )
  {
    goto LABEL_61;
  }
  v10 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
  if ( v10 < 0 )
  {
    goto LABEL_52;
  }
  if ( (*(_DWORD *)(v7 + 8) & 0x40000) != 0 )
  {
    v10 = -1073740763;
    goto LABEL_52;
  }
  v11 = a2 & 1;
  if ( *(_BYTE *)(v9 + 2944) && (!v11 || (*(_DWORD *)(v9 + 4112) & 0x20) == 0) )
  {
    v10 = -1073741431;
    goto LABEL_52;
  }
  if ( (int)CmpStartKcbStackForTopLayerKcb((__int64)&v36, v7) < 0 )
  {
    v10 = -1073741670;
    goto LABEL_52;
  }
  CmpReportNotifyForKcbStack((__int64)&v36, 0LL, 4, &v33);
  LOBYTE(v12) = 1;
  CmpFlushNotify(a1, v12, &v33);
  v14 = *(_QWORD *)(v7 + 32);
  if ( v14 == CmpMasterHive || (*(_DWORD *)(v7 + 184) & 0x40000) == 0 )
  {
    v10 = -1073741811;
    goto LABEL_52;
  }
  if ( (*(_DWORD *)(v14 + 4112) & 4) != 0 )
  {
LABEL_61:
    v10 = -1073741790;
    goto LABEL_52;
  }
  if ( !v11 )
  {
    if ( !CmpDoesKeyHaveOpenSubkeys(v7) && *(_QWORD *)v7 == 2LL )
    {
      goto LABEL_12;
    }
    if ( a3 )
    {
      v10 = CmpFreezeHive(v7, v35);
      if ( v10 >= 0 )
      {
        v10 = 259;
        goto LABEL_20;
      }
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v19 = *(_QWORD *)(v7 + 192);
  if ( v19 && *(_QWORD *)(v19 + 32) != v19 + 32 )
  {
    CmpLogUnsupportedOperation(3u);
LABEL_51:
    v10 = -1073741535;
    goto LABEL_52;
  }
  v20 = CmpTryAcquireKcbIXLocks(v7, 1, v13, (unsigned int *)&v32);
  v10 = v20;
  if ( v20 == -1073741267 )
  {
LABEL_68:
    CmpLogTransactionAbortedWithChildName(v7, 0LL, 10, v21, v32);
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    v8 = 0;
    v31 = 0;
    v10 = CmpAbortRollbackPacket((__int64)&v32, 0LL);
    if ( v10 >= 0 )
    {
      v10 = -1073741267;
    }
    v15 = 0;
    goto LABEL_53;
  }
  if ( v20 < 0 )
  {
LABEL_52:
    v15 = v29;
    goto LABEL_53;
  }
  v22 = CmpPrepareForSubtreeInvalidation(v7, 0, (__int64)&v32);
  v10 = v22;
  if ( v22 == -1073741267 )
  {
    goto LABEL_68;
  }
  if ( v22 < 0 )
  {
    goto LABEL_52;
  }
  CmpInvalidateSubtree(v7, 1u, 1u, (__int64)&v34, 0LL);
  CmpFlushNotifiesOnKeyBodyList(v7, 1LL, (__int64)&v34, 1);
LABEL_12:
  *(_DWORD *)(v7 + 8) |= 0x40000u;
  v15 = 1;
  if ( *(_BYTE *)(v9 + 2944) == 1 )
  {
    CmpUnfreezeHive(v9);
    ++CmpActiveAppHiveUnloadCount;
  }
  CmpDrainDelayDerefContext(&v34, 0);
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
  _InterlockedIncrement(&CmpActiveHiveRundownCount);
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v9 + 1640));
  _InterlockedExchange64((volatile __int64 *)(v9 + 1640), 1LL);
  LOCK_HIVE_LOAD();
  CmpLockRegistryFreezeAware(1);
  v16 = *(_QWORD *)(v9 + 4152);
  v31 = 6;
  if ( !v16 )
  {
    goto LABEL_15;
  }
  v10 = CmSnapshotRMTxArray(v16, (unsigned int *)&v32);
  if ( v10 >= 0 )
  {
    CmpLogTransactionAbortedWithChildName(v7, 0LL, 9, v23, v32);
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    v8 = 0;
    v31 = 0;
    v10 = CmpAbortRollbackPacket((__int64)&v32, v30);
    if ( v10 >= 0 )
    {
      CmpCleanupRollbackPacket((__int64)&v32);
      v32 = 0LL;
      if ( v30[0] )
      {
        CmObliterateRMTxArray(*(_QWORD *)(v9 + 4152));
      }
      LOCK_HIVE_LOAD();
      v24 = (void *)CmCloseRmHandle(*(_QWORD *)(v9 + 4152), 0);
      v26 = (void *)CmCloseTmHandle(*(_QWORD *)(v9 + 4152), v25);
      UNLOCK_HIVE_LOAD();
      if ( v24 )
      {
        ZwClose(v24);
      }
      if ( v26 )
      {
        ZwClose(v26);
      }
      LOCK_HIVE_LOAD();
      v27 = *(_QWORD *)(v9 + 4152);
      if ( v27 )
      {
        if ( *(_DWORD *)(v27 + 64) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v27 + 64));
          if ( !*(_DWORD *)(v27 + 64) )
          {
            CmpStopRMLog(v27);
          }
        }
      }
      CmpRunDownCmRM(v27, 1);
      CmpLockRegistryFreezeAware(1);
      v31 = 6;
LABEL_15:
      CmpAttachToRegistryProcess((__int64)v38);
      CmpCompleteUnloadKey(v7, v17, &v31);
      CmpDetachFromRegistryProcess((__int64 *)v38);
      v10 = 0;
      goto LABEL_16;
    }
  }
LABEL_53:
  if ( (v8 & 4) == 0 )
  {
    LOCK_HIVE_LOAD();
    v8 |= 4u;
    v31 = v8;
  }
  if ( (v8 & 2) == 0 )
  {
    CmpLockRegistryFreezeAware(1);
    v8 |= 2u;
    v31 = v8;
  }
  if ( v15 )
  {
    _InterlockedExchange64((volatile __int64 *)(v9 + 1640), 0LL);
    *(_DWORD *)(v7 + 8) &= ~0x40000u;
LABEL_16:
    if ( _InterlockedExchangeAdd(&CmpActiveHiveRundownCount, 0xFFFFFFFF) == 1 )
    {
      _InterlockedOr(v28, 0);
      if ( CmpActiveHiveRundownEvent )
      {
        ExfUnblockPushLock((__int64)&CmpActiveHiveRundownEvent, 0LL);
      }
    }
    LOBYTE(v8) = v31;
  }
LABEL_20:
  if ( (v8 & 2) != 0 )
  {
    CmpUnlockRegistry();
  }
  if ( (v8 & 4) != 0 )
  {
    UNLOCK_HIVE_LOAD();
  }
  if ( (__int128 *)v33 != &v33 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v33);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  CmpCleanupRollbackPacket((__int64)&v32);
  return (unsigned int)v10;
}
