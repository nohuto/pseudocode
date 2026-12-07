/*
 * XREFs of CmpTryToRundownHive
 * Callers:
 *     CmpLateUnloadHiveWorker
 * Callees:
 *     CmCloseRmHandle
 *     CmCloseTmHandle
 *     CmObliterateRMTxArray
 *     CmpAbortRollbackPacket
 *     CmpCleanupRollbackPacket
 *     CmpDoesKeyHaveOpenSubkeys
 *     CmpInitializeRollbackPacket
 *     CmpIsHiveLoadUnloadRundownActive
 *     CmpLockRegistryFreezeAware
 *     CmpLogTransactionAbortedForRollbackPacket
 *     CmpUnlockRegistry
 *     CmShutdownCmRM
 *     CmSnapshotRMTxArray
 *     ExpUnblockPushLock
 *     ExWaitForRundownProtectionRelease
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 *     ZwClose
 */

char __fastcall CmpTryToRundownHive(_EX_RUNDOWN_REF *a1, __int64 a2)
{
  char v4; // bp
  char v5; // r14
  __int64 Count; // rcx
  __int64 v8; // r9
  void *v9; // r14
  char v10; // dl
  void *v11; // rbx
  signed __int32 v12[8]; // [rsp+0h] [rbp-48h] BYREF
  _OWORD v13[2]; // [rsp+20h] [rbp-28h] BYREF
  char v14; // [rsp+60h] [rbp+18h] BYREF

  v13[0] = 0LL;
  v4 = 0;
  v5 = 0;
  CmpInitializeRollbackPacket(v13);
  if ( CmpIsHiveLoadUnloadRundownActive() )
  {
LABEL_27:
    CmpCleanupRollbackPacket((__int64)v13);
    return 0;
  }
  while ( 1 )
  {
    if ( *(_QWORD *)a2 != 2LL && (CmpDoesKeyHaveOpenSubkeys(a2) || *(_QWORD *)a2 != 2LL) )
    {
LABEL_23:
      if ( !v4 )
      {
        goto LABEL_27;
      }
      goto LABEL_24;
    }
    if ( !v4 )
    {
      *(_DWORD *)(a2 + 8) |= 0x40000u;
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      _InterlockedIncrement(&CmpActiveHiveRundownCount);
      ExWaitForRundownProtectionRelease(a1 + 205);
      v4 = 1;
      _InterlockedExchange64((volatile __int64 *)&a1[205], 1LL);
      goto LABEL_10;
    }
    Count = a1[519].Count;
    if ( !Count || v5 )
    {
      break;
    }
    if ( (int)CmSnapshotRMTxArray(Count, (unsigned int *)v13) < 0 )
    {
      goto LABEL_24;
    }
    CmpLogTransactionAbortedForRollbackPacket(a2, 11, (unsigned int *)v13, v8);
    CmpUnlockRegistry();
    if ( !LODWORD(v13[0]) )
    {
      v9 = (void *)CmCloseRmHandle(a1[519].Count, 0);
      v11 = (void *)CmCloseTmHandle(a1[519].Count, v10);
      UNLOCK_HIVE_LOAD();
      if ( v9 )
      {
        ZwClose(v9);
      }
      if ( v11 )
      {
        ZwClose(v11);
      }
      LOCK_HIVE_LOAD();
      CmShutdownCmRM(a1[519].Count, 1);
      v5 = 1;
      goto LABEL_11;
    }
    v14 = 0;
    UNLOCK_HIVE_LOAD();
    if ( (int)CmpAbortRollbackPacket((__int64)v13, &v14) < 0 )
    {
      LOCK_HIVE_LOAD();
      CmpLockRegistryFreezeAware(1);
LABEL_24:
      *(_DWORD *)(a2 + 8) &= ~0x40000u;
      _InterlockedExchange64((volatile __int64 *)&a1[205], 0LL);
      if ( _InterlockedExchangeAdd(&CmpActiveHiveRundownCount, 0xFFFFFFFF) == 1 )
      {
        _InterlockedOr(v12, 0);
        if ( CmpActiveHiveRundownEvent )
        {
          ExpUnblockPushLock(&CmpActiveHiveRundownEvent, 0LL, 0);
        }
      }
      goto LABEL_27;
    }
    if ( v14 == 1 )
    {
      CmObliterateRMTxArray(a1[519].Count);
    }
LABEL_10:
    LOCK_HIVE_LOAD();
LABEL_11:
    CmpLockRegistryFreezeAware(1);
    if ( CmpIsHiveLoadUnloadRundownActive() )
    {
      goto LABEL_23;
    }
  }
  if ( _InterlockedExchangeAdd(&CmpActiveHiveRundownCount, 0xFFFFFFFF) == 1 )
  {
    _InterlockedOr(v12, 0);
    if ( CmpActiveHiveRundownEvent )
    {
      ExpUnblockPushLock(&CmpActiveHiveRundownEvent, 0LL, 0);
    }
  }
  CmpCleanupRollbackPacket((__int64)v13);
  return 1;
}
