/*
 * XREFs of CmSetLastWriteTimeKey
 * Callers:
 *     NtSetInformationKey
 * Callees:
 *     __security_check_cookie
 *     CmAddLogForAction
 *     CmpAbortRollbackPacket
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCleanupRollbackPacket
 *     CmpDetachFromRegistryProcess
 *     CmpGetKeyNodeForKcb
 *     CmpIsShutdownRundownActive
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLogTransactionAbortedWithChildName
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPromoteKey
 *     CmpRetryBackOff
 *     CmpRundownUnitOfWork
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     HvpGetCellContextReinitialize
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall CmSetLastWriteTimeKey(__int64 *a1, _QWORD *a2)
{
  ULONG_PTR v4; // rdi
  char v5; // r15
  int started; // ebx
  __int64 v7; // r8
  __int64 v8; // r14
  int v9; // eax
  __int64 v10; // r9
  signed __int64 *v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  _QWORD *UnitOfWork; // rax
  __int64 v18; // rsi
  __int64 v19; // r8
  __int64 v20; // [rsp+38h] [rbp-59h] BYREF
  __int128 v21; // [rsp+40h] [rbp-51h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+50h] [rbp-41h]
  int v23; // [rsp+60h] [rbp-31h] BYREF
  __int128 v24; // [rsp+68h] [rbp-29h] BYREF
  __int64 v25; // [rsp+78h] [rbp-19h] BYREF
  _OWORD v26[3]; // [rsp+88h] [rbp-9h] BYREF

  v20 = 0LL;
  v25 = 0LL;
  memset(v26, 0, sizeof(v26));
  v23 = 0;
  HvpGetCellContextReinitialize((__int64)&v20);
  v21 = 0LL;
  WORD1(v21) = -1;
  *(_OWORD *)Privileges = 0LL;
  v24 = 0LL;
  CmpAttachToRegistryProcess((__int64)v26);
  while ( 1 )
  {
    if ( CmpIsShutdownRundownActive() )
    {
      started = -1073741431;
      v5 = 0;
      goto LABEL_25;
    }
    CmpLockRegistry();
    v4 = a1[1];
    v5 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v4 + 32) + 160LL) & 0x100000) != 0 )
    {
      break;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v21, a1[1]);
    if ( started < 0 )
    {
      goto LABEL_25;
    }
    CmpLockKcbStackTopExclusiveRestShared((__int64)&v21);
    started = CmpPerformKeyBodyDeletionCheck((__int64)a1, 0LL);
    if ( started < 0 )
    {
      goto LABEL_53;
    }
    if ( *(_BYTE *)(v4 + 65) == 1 )
    {
      started = -1073741790;
      goto LABEL_53;
    }
    if ( a1[7] || a1[8] )
    {
      started = CmpTransSearchAddTransFromKeyBody((__int64)a1, &v25);
      if ( started < 0 )
      {
        goto LABEL_53;
      }
      v8 = v25;
      started = CmpPerformKeyBodyDeletionCheck((__int64)a1, v25);
      if ( started < 0 )
      {
        goto LABEL_53;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v4 + 32) + 160LL) & 2) != 0 )
      {
        started = -1072103423;
        goto LABEL_53;
      }
      if ( v8 )
      {
        UnitOfWork = CmpAllocateUnitOfWork();
        v18 = (__int64)UnitOfWork;
        if ( !UnitOfWork )
        {
          started = -1073741670;
LABEL_53:
          CmpUnlockKcbStack((__int64)&v21);
          goto LABEL_25;
        }
        CmpTransEnlistUowInKcb(UnitOfWork, v4);
        started = CmpTransEnlistUowInCmTrans((_QWORD *)v18, v8);
        if ( started >= 0 )
        {
          if ( CmpLockIXLockIntent((unsigned int *)(v4 + 248), v18)
            && CmpLockIXLockExclusive(v4 + 264, (_QWORD *)v18, 1) )
          {
            *(_DWORD *)(v18 + 68) = 8;
            *(_QWORD *)(v18 + 88) = *a2;
            started = CmAddLogForAction(v18, 1u, v19);
            if ( started >= 0 )
            {
              started = 0;
              goto LABEL_53;
            }
          }
          else
          {
            started = -1072103423;
          }
        }
        CmpRundownUnitOfWork((_QWORD *)v18);
        ExFreePoolWithTag((PVOID)v18, 'wUMC');
        goto LABEL_53;
      }
    }
    v9 = CmpTryAcquireKcbIXLocks(v4, 0, v7, (unsigned int *)&v24);
    started = v9;
    if ( v9 == -1073741267 )
    {
      CmpLogTransactionAbortedWithChildName(v4, 0LL, 2, v10, v24);
      CmpUnlockKcbStack((__int64)&v21);
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
      v21 = 0LL;
      WORD1(v21) = -1;
      *(_OWORD *)Privileges = 0LL;
      CmpUnlockRegistry();
      v5 = 0;
      started = CmpAbortRollbackPacket((__int64)&v24, 0LL);
      if ( started < 0 )
      {
        goto LABEL_25;
      }
      CmpRetryBackOff(&v23);
      CmpCleanupRollbackPacket((__int64)&v24);
      v24 = 0LL;
    }
    else
    {
      if ( v9 < 0 )
      {
        goto LABEL_53;
      }
      if ( *(_DWORD *)(v4 + 40) != -1 )
      {
        v12 = (signed __int64 *)(*(_QWORD *)(v4 + 32) + 72LL);
        v13 = KeAbPreAcquire((__int64)v12, 0LL);
        if ( _InterlockedCompareExchange64(v12, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v12, 0, (__int64 *)v13, (__int64)v12);
        }
        if ( v13 )
        {
          *(_BYTE *)(v13 + 18) = 1;
        }
        started = HvpMarkCellDirty(*(_QWORD *)(v4 + 32), *(unsigned int *)(v4 + 40), 0, 0);
        if ( started >= 0 )
        {
          *(_QWORD *)(CmpGetKeyNodeForKcb(v4, (unsigned int *)&v20, 1) + 4) = *a2;
          v14 = *a2;
          v15 = *(_QWORD *)(v4 + 32);
          ++*(_QWORD *)(v4 + 304);
          *(_QWORD *)(v4 + 168) = v14;
          if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v15, (__int64)&v20);
          }
          else
          {
            HvpReleaseCellPaged(v15, (unsigned int *)&v20);
          }
          started = 0;
        }
        v16 = *(_QWORD *)(v4 + 32);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 72), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v16 + 72));
        }
        KeAbPostRelease(v16 + 72);
        goto LABEL_53;
      }
      CmpUnlockKcbStack((__int64)&v21);
      started = CmpPromoteKey((__int64)&v21, 0, 0);
      if ( started < 0 )
      {
        goto LABEL_25;
      }
      CmpUnlockRegistry();
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
      v21 = 0LL;
      WORD1(v21) = -1;
      *(_OWORD *)Privileges = 0LL;
    }
  }
  started = -1073741790;
LABEL_25:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  CmpCleanupRollbackPacket((__int64)&v24);
  if ( v5 )
  {
    CmpUnlockRegistry();
  }
  CmpDetachFromRegistryProcess((__int64 *)v26);
  return (unsigned int)started;
}
