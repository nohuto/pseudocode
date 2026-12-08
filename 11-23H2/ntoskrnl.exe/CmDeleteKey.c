/*
 * XREFs of CmDeleteKey
 * Callers:
 *     NtDeleteKey
 * Callees:
 *     __security_check_cookie
 *     CmAddLogForAction
 *     CmDeleteLayeredKey
 *     CmEqualTrans
 *     CmGetVisibleSubkeyCount
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCleanupDiscardReplaceContext
 *     CmpCleanUpSubKeyInfo
 *     CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpDetachFromRegistryProcess
 *     CmpDiscardKcb
 *     CmpDrainDelayDerefContext
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeKeyByCell
 *     CmpGetKeyNodeForKcb
 *     CmpInitializeDelayDerefContext
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsShutdownRundownActive
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLockKcbStackExclusive
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpMarkKeyUnbacked
 *     CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpReportNotifyForKcbStack
 *     CmpRollbackTransactionArray
 *     CmpRundownUnitOfWork
 *     CmpSignalDeferredPosts
 *     CmpSnapshotTxOwnerArray
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     HvpGetCellContextReinitialize
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall CmDeleteKey(_QWORD *a1)
{
  char v2; // di
  char v3; // r14
  _QWORD *UnitOfWork; // r13
  _QWORD *v5; // r15
  ULONG_PTR v6; // rsi
  __int64 v7; // r14
  int started; // edi
  char v9; // di
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned int *v12; // rcx
  signed __int64 *v13; // rdi
  __int64 v14; // r14
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  char v20; // bl
  char v21; // r12
  __int64 v22; // rbx
  __int64 v24; // rbx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  char v29; // [rsp+48h] [rbp-C0h]
  __int16 v30; // [rsp+4Ah] [rbp-BEh]
  char v31; // [rsp+4Ch] [rbp-BCh]
  __int64 v32; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+58h] [rbp-B0h] BYREF
  void **v34; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v35[3]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+80h] [rbp-88h] BYREF
  __int128 v37; // [rsp+88h] [rbp-80h] BYREF
  __int64 v38; // [rsp+98h] [rbp-70h] BYREF
  __int64 KeyNodeForKcb; // [rsp+A0h] [rbp-68h]
  __int128 v40; // [rsp+A8h] [rbp-60h] BYREF
  PPRIVILEGE_SET v41[2]; // [rsp+B8h] [rbp-50h]
  __int128 v42; // [rsp+C8h] [rbp-40h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+D8h] [rbp-30h]
  ULONG_PTR v44; // [rsp+E8h] [rbp-20h] BYREF
  int v45; // [rsp+F0h] [rbp-18h]
  int v46; // [rsp+F4h] [rbp-14h]
  _QWORD v47[3]; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v48[3]; // [rsp+110h] [rbp+8h] BYREF

  *((_QWORD *)&v37 + 1) = &v37;
  *(_QWORD *)&v37 = &v37;
  v2 = 0;
  memset(v35, 0, sizeof(v35));
  v33 = 0LL;
  v3 = 0;
  v46 = 0;
  UnitOfWork = 0LL;
  v34 = 0LL;
  v5 = 0LL;
  v32 = 0LL;
  v6 = 0LL;
  v31 = 0;
  v30 = 0;
  v29 = 0;
  v36 = 0LL;
  KeyNodeForKcb = 0LL;
  memset(v48, 0, sizeof(v48));
  v40 = 0LL;
  WORD1(v40) = -1;
  v42 = 0LL;
  WORD1(v42) = -1;
  *(_OWORD *)v41 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  HvpGetCellContextReinitialize((__int64)v35);
  HvpGetCellContextReinitialize((__int64)&v33);
  v45 = -1073741823;
  v44 = 0LL;
  v46 = 0;
  v47[1] = v47;
  v47[0] = v47;
  CmpInitializeDelayDerefContext(&v35[1]);
  CmpAttachToRegistryProcess((__int64)v48);
  if ( CmpIsShutdownRundownActive() )
  {
    goto LABEL_99;
  }
  v7 = v36;
  do
  {
    if ( v2 )
    {
      CmpLockRegistryExclusive();
    }
    else
    {
      CmpLockRegistry();
    }
    v6 = a1[1];
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 32) + 160LL) & 0x100000) != 0 )
    {
      started = -1073741790;
      goto LABEL_117;
    }
    if ( !*(_QWORD *)(v6 + 72) )
    {
      started = -1073741535;
LABEL_120:
      v20 = 0;
      goto LABEL_39;
    }
    if ( *(_WORD *)(v6 + 66) )
    {
      started = CmDeleteLayeredKey((__int64)a1, &v37, &v35[1]);
      goto LABEL_117;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v42, v6);
    if ( started < 0 )
    {
      goto LABEL_120;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v40, *(_QWORD *)(v6 + 72));
    if ( started < 0 )
    {
      goto LABEL_120;
    }
    v9 = v31;
    if ( !v31 )
    {
      CmpLockHashEntryExclusiveByKcb(v6);
      HIBYTE(v30) = 1;
      CmpLockKcbStackTopExclusiveRestShared((__int64)&v40);
      CmpLockKcbStackExclusive((__int64)&v42);
      v29 = 1;
    }
    if ( CmpIsKeyDeletedForKeyBody((__int64)a1, 0LL) )
    {
LABEL_100:
      started = 0;
LABEL_101:
      v20 = 0;
      goto LABEL_39;
    }
    if ( a1[7] || a1[8] )
    {
      started = CmpTransSearchAddTransFromKeyBody((__int64)a1, &v36);
      if ( started < 0 )
      {
        goto LABEL_120;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 32) + 160LL) & 2) != 0 )
      {
        started = -1072103423;
LABEL_117:
        v20 = 0;
        goto LABEL_39;
      }
      v7 = v36;
      if ( CmpIsKeyDeletedForKeyBody((__int64)a1, v36) )
      {
        goto LABEL_100;
      }
      if ( v7 )
      {
        goto LABEL_16;
      }
      v9 = v31;
    }
    v10 = *(_QWORD *)(v6 + 192);
    if ( v10 && *(_QWORD *)(v10 + 32) != v10 + 32 && !v9 )
    {
      v2 = 1;
      v31 = 1;
      CmpUnlockKcbStack((__int64)&v42);
      CmpUnlockKcbStack((__int64)&v40);
      v29 = 0;
      CmpUnlockHashEntryByKcb(v6);
      HIBYTE(v30) = 0;
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
      v42 = 0LL;
      WORD1(v42) = -1;
      *(_OWORD *)Privileges = 0LL;
      if ( v41[1] )
      {
        CmSiFreeMemory(v41[1]);
      }
      v40 = 0LL;
      WORD1(v40) = -1;
      *(_OWORD *)v41 = 0LL;
      CmpUnlockRegistry();
      continue;
    }
LABEL_16:
    v11 = *(_QWORD *)(v6 + 240);
    if ( v11 && !CmEqualTrans(v7, v11) )
    {
      started = -1073741535;
      goto LABEL_101;
    }
    if ( v7 )
    {
      UnitOfWork = CmpAllocateUnitOfWork();
      if ( UnitOfWork )
      {
        v5 = CmpAllocateUnitOfWork();
        if ( !v5 )
        {
          started = -1073741670;
          goto LABEL_38;
        }
        CmpTransEnlistUowInKcb(UnitOfWork, *(_QWORD *)(v6 + 72));
        started = CmpTransEnlistUowInCmTrans(UnitOfWork, v7);
        if ( started < 0 )
        {
          goto LABEL_38;
        }
        CmpTransEnlistUowInKcb(v5, v6);
        started = CmpTransEnlistUowInCmTrans(v5, v7);
        if ( started < 0 )
        {
          goto LABEL_38;
        }
        if ( !CmpLockIXLockIntent((unsigned int *)(*(_QWORD *)(v6 + 72) + 248LL), (__int64)UnitOfWork)
          || !CmpLockIXLockExclusive(v6 + 248, v5, 0)
          || !CmpLockIXLockExclusive(v6 + 264, v5, 1) )
        {
          started = -1072103423;
          goto LABEL_38;
        }
LABEL_21:
        if ( !v31 )
        {
          v13 = (signed __int64 *)(*(_QWORD *)(v6 + 32) + 72LL);
          v14 = KeAbPreAcquire((__int64)v13, 0LL);
          if ( _InterlockedCompareExchange64(v13, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v13, 0, (__int64 *)v14, (__int64)v13);
          }
          if ( v14 )
          {
            *(_BYTE *)(v14 + 18) = 1;
          }
          v7 = v36;
          LOBYTE(v30) = 1;
        }
        KeyNodeForKcb = CmpGetKeyNodeForKcb(v6, (unsigned int *)v35, 1);
        v15 = KeyNodeForKcb;
        if ( (unsigned int)CmGetVisibleSubkeyCount(v6, KeyNodeForKcb, v7) || (*(_BYTE *)(v15 + 2) & 8) != 0 )
        {
          started = -1073741535;
          goto LABEL_38;
        }
        v16 = *(_QWORD *)(v6 + 32);
        if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v16, (__int64)v35);
        }
        else
        {
          HvpReleaseCellPaged(v16, (unsigned int *)v35);
        }
        KeyNodeForKcb = 0LL;
        if ( v7 )
        {
          *((_DWORD *)UnitOfWork + 17) = 3;
          UnitOfWork[11] = v6;
          *((_DWORD *)v5 + 17) = 2;
          v5[10] = UnitOfWork;
          v24 = *(_QWORD *)(v6 + 32);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v24 + 72), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(v24 + 72));
          }
          KeAbPostRelease(v24 + 72);
          v20 = 0;
          started = CmAddLogForAction((__int64)v5, 1u);
          if ( started >= 0 )
          {
            v5 = 0LL;
            UnitOfWork = 0LL;
            CmpReportNotifyForKcbStack((__int64)&v40, v36, 1, &v37);
            started = 0;
          }
        }
        else
        {
          v17 = *(_QWORD *)(v6 + 192);
          if ( !v17 || *(_QWORD *)(v17 + 32) == v17 + 32 )
          {
            CmpReportNotifyForKcbStack((__int64)&v40, 0LL, 1, &v37);
            started = CmpFreeKeyByCell(*(_QWORD *)(v6 + 32), *(unsigned int *)(v6 + 40), 1);
            if ( started < 0 )
            {
              goto LABEL_38;
            }
            CmpFlushNotifiesOnKeyBodyList(v6, 8LL, (__int64)&v35[1], 0);
            CmpCleanUpSubKeyInfo(*(_QWORD *)(v6 + 72), 1);
            v18 = CmpGetKeyNodeForKcb(*(_QWORD *)(v6 + 72), (unsigned int *)&v33, 1);
            *(_WORD *)(*(_QWORD *)(v6 + 72) + 176LL) = *(_WORD *)(v18 + 52);
            ++*(_QWORD *)(*(_QWORD *)(v6 + 72) + 304LL);
            *(_QWORD *)(v18 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_QWORD *)(*(_QWORD *)(v6 + 72) + 168LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v19 = *(_QWORD *)(*(_QWORD *)(v6 + 72) + 32LL);
            if ( (*(_BYTE *)(v19 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v19, (__int64)&v33);
            }
            else
            {
              HvpReleaseCellPaged(v19, (unsigned int *)&v33);
            }
            CmpMarkKeyUnbacked(v6, (__int64)&v35[1]);
            CmpDiscardKcb(v6);
            goto LABEL_37;
          }
          started = CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers(v6, (__int64)&v44);
          if ( started >= 0 )
          {
            CmpReportNotifyForKcbStack((__int64)&v40, 0LL, 1, &v37);
            started = CmpFreeKeyByCell(*(_QWORD *)(v6 + 32), *(unsigned int *)(v6 + 40), 1);
            if ( started >= 0 )
            {
              v38 = 0x10100000008LL;
              CmpEnumerateAllHigherLayerKcbs(
                v6,
                (unsigned int (__fastcall *)(ULONG_PTR, __int64))CmpFlushNotifiesPreCallback,
                (unsigned int (__fastcall *)(ULONG_PTR, __int64, __int64))CmpFlushNotifiesPostCallback,
                (__int64)&v35[1],
                (__int64)&v38,
                1,
                1);
              CmpFlushNotifiesOnKeyBodyList(v6, 8LL, (__int64)&v35[1], 0);
              CmpCleanUpSubKeyInfo(*(_QWORD *)(v6 + 72), 1);
              v26 = CmpGetKeyNodeForKcb(*(_QWORD *)(v6 + 72), (unsigned int *)&v33, 1);
              *(_WORD *)(*(_QWORD *)(v6 + 72) + 176LL) = *(_WORD *)(v26 + 52);
              ++*(_QWORD *)(*(_QWORD *)(v6 + 72) + 304LL);
              *(_QWORD *)(v26 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              *(_QWORD *)(*(_QWORD *)(v6 + 72) + 168LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              v27 = *(_QWORD *)(*(_QWORD *)(v6 + 72) + 32LL);
              if ( (*(_BYTE *)(v27 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v27, (__int64)&v33);
              }
              else
              {
                HvpReleaseCellPaged(v27, (unsigned int *)&v33);
              }
              CmpMarkKeyUnbacked(v6, (__int64)&v35[1]);
              CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers(v6, (__int64)&v44, (__int64)&v35[1]);
LABEL_37:
              started = 0;
            }
          }
LABEL_38:
          v20 = v30;
        }
      }
      else
      {
        started = -1073741670;
        v20 = 0;
      }
LABEL_39:
      v21 = 1;
LABEL_40:
      v3 = v29;
      goto LABEL_41;
    }
    v12 = (unsigned int *)(*(_QWORD *)(v6 + 72) + 248LL);
    if ( (*v12 & 0x80000000) == 0 )
    {
      v12 = (unsigned int *)(v6 + 248);
      if ( !*(_DWORD *)(v6 + 248) )
      {
        v12 = (unsigned int *)(v6 + 264);
        if ( !*(_DWORD *)(v6 + 264) )
        {
          goto LABEL_21;
        }
      }
    }
    started = CmpSnapshotTxOwnerArray(v12, &v32, &v34);
    if ( started < 0 )
    {
      goto LABEL_120;
    }
    if ( v29 )
    {
      CmpUnlockKcbStack((__int64)&v42);
      CmpUnlockKcbStack((__int64)&v40);
      v29 = 0;
    }
    if ( HIBYTE(v30) )
    {
      CmpUnlockHashEntryByKcb(v6);
      HIBYTE(v30) = 0;
    }
    CmpDrainDelayDerefContext(&v35[1], 0);
    CmpUnlockRegistry();
    started = CmpRollbackTransactionArray(v32, v34, v25, (_DWORD *)&v32 + 1);
    if ( started < 0 )
    {
      v21 = 0;
      v20 = 0;
      goto LABEL_40;
    }
    v2 = v31;
  }
  while ( !CmpIsShutdownRundownActive() );
  v3 = v29;
LABEL_99:
  started = -1073741431;
  v21 = 0;
  v20 = 0;
LABEL_41:
  CmpCleanupDiscardReplaceContext(&v44, (__int64)&v35[1]);
  if ( KeyNodeForKcb )
  {
    v28 = *(_QWORD *)(v6 + 32);
    if ( (*(_BYTE *)(v28 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v28, (__int64)v35);
    }
    else
    {
      HvpReleaseCellPaged(v28, (unsigned int *)v35);
    }
  }
  if ( v20 )
  {
    v22 = *(_QWORD *)(v6 + 32);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 72), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v22 + 72));
    }
    KeAbPostRelease(v22 + 72);
  }
  if ( v5 )
  {
    CmpRundownUnitOfWork(v5);
    ExFreePoolWithTag(v5, 'wUMC');
  }
  if ( UnitOfWork )
  {
    CmpRundownUnitOfWork(UnitOfWork);
    ExFreePoolWithTag(UnitOfWork, 'wUMC');
  }
  if ( v3 )
  {
    CmpUnlockKcbStack((__int64)&v42);
    CmpUnlockKcbStack((__int64)&v40);
  }
  if ( HIBYTE(v30) )
  {
    CmpUnlockHashEntryByKcb(v6);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v41[1] )
  {
    CmSiFreeMemory(v41[1]);
  }
  CmpDrainDelayDerefContext(&v35[1], 0);
  if ( v21 )
  {
    CmpUnlockRegistry();
  }
  CmpDetachFromRegistryProcess((__int64 *)v48);
  if ( (__int128 *)v37 != &v37 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v37);
  }
  return (unsigned int)started;
}
