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
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  char v30; // [rsp+48h] [rbp-C0h]
  __int16 v31; // [rsp+4Ah] [rbp-BEh]
  char v32; // [rsp+4Ch] [rbp-BCh]
  __int64 v33; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-B0h] BYREF
  void **v35; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v36[3]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+80h] [rbp-88h] BYREF
  __int128 v38; // [rsp+88h] [rbp-80h] BYREF
  __int64 v39; // [rsp+98h] [rbp-70h] BYREF
  __int64 KeyNodeForKcb; // [rsp+A0h] [rbp-68h]
  __int128 v41; // [rsp+A8h] [rbp-60h] BYREF
  PPRIVILEGE_SET v42[2]; // [rsp+B8h] [rbp-50h]
  __int128 v43; // [rsp+C8h] [rbp-40h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+D8h] [rbp-30h]
  ULONG_PTR v45; // [rsp+E8h] [rbp-20h] BYREF
  int v46; // [rsp+F0h] [rbp-18h]
  int v47; // [rsp+F4h] [rbp-14h]
  _QWORD v48[3]; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v49[3]; // [rsp+110h] [rbp+8h] BYREF

  *((_QWORD *)&v38 + 1) = &v38;
  *(_QWORD *)&v38 = &v38;
  v2 = 0;
  memset(v36, 0, sizeof(v36));
  v34 = 0LL;
  v3 = 0;
  v47 = 0;
  UnitOfWork = 0LL;
  v35 = 0LL;
  v5 = 0LL;
  v33 = 0LL;
  v6 = 0LL;
  v32 = 0;
  v31 = 0;
  v30 = 0;
  v37 = 0LL;
  KeyNodeForKcb = 0LL;
  memset(v49, 0, sizeof(v49));
  v41 = 0LL;
  WORD1(v41) = -1;
  v43 = 0LL;
  WORD1(v43) = -1;
  *(_OWORD *)v42 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  HvpGetCellContextReinitialize((__int64)v36);
  HvpGetCellContextReinitialize((__int64)&v34);
  v46 = -1073741823;
  v45 = 0LL;
  v47 = 0;
  v48[1] = v48;
  v48[0] = v48;
  CmpInitializeDelayDerefContext(&v36[1]);
  CmpAttachToRegistryProcess((__int64)v49);
  if ( CmpIsShutdownRundownActive() )
  {
    goto LABEL_99;
  }
  v7 = v37;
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
      started = CmDeleteLayeredKey((__int64)a1, &v38, &v36[1]);
      goto LABEL_117;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v43, v6);
    if ( started < 0 )
    {
      goto LABEL_120;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v41, *(_QWORD *)(v6 + 72));
    if ( started < 0 )
    {
      goto LABEL_120;
    }
    v9 = v32;
    if ( !v32 )
    {
      CmpLockHashEntryExclusiveByKcb(v6);
      HIBYTE(v31) = 1;
      CmpLockKcbStackTopExclusiveRestShared((__int64)&v41);
      CmpLockKcbStackExclusive((__int64)&v43);
      v30 = 1;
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
      started = CmpTransSearchAddTransFromKeyBody((__int64)a1, &v37);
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
      v7 = v37;
      if ( CmpIsKeyDeletedForKeyBody((__int64)a1, v37) )
      {
        goto LABEL_100;
      }
      if ( v7 )
      {
        goto LABEL_16;
      }
      v9 = v32;
    }
    v10 = *(_QWORD *)(v6 + 192);
    if ( v10 && *(_QWORD *)(v10 + 32) != v10 + 32 && !v9 )
    {
      v2 = 1;
      v32 = 1;
      CmpUnlockKcbStack((__int64)&v43);
      CmpUnlockKcbStack((__int64)&v41);
      v30 = 0;
      CmpUnlockHashEntryByKcb(v6);
      HIBYTE(v31) = 0;
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
      v43 = 0LL;
      WORD1(v43) = -1;
      *(_OWORD *)Privileges = 0LL;
      if ( v42[1] )
      {
        CmSiFreeMemory(v42[1]);
      }
      v41 = 0LL;
      WORD1(v41) = -1;
      *(_OWORD *)v42 = 0LL;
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
        if ( !v32 )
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
          v7 = v37;
          LOBYTE(v31) = 1;
        }
        KeyNodeForKcb = CmpGetKeyNodeForKcb(v6, (unsigned int *)v36, 1);
        v15 = KeyNodeForKcb;
        if ( (unsigned int)CmGetVisibleSubkeyCount(v6, KeyNodeForKcb, v7) || (*(_BYTE *)(v15 + 2) & 8) != 0 )
        {
          started = -1073741535;
          goto LABEL_38;
        }
        v16 = *(_QWORD *)(v6 + 32);
        if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v16, (__int64)v36);
        }
        else
        {
          HvpReleaseCellPaged(v16, (unsigned int *)v36);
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
          started = CmAddLogForAction((__int64)v5, 1u, v25);
          if ( started >= 0 )
          {
            v5 = 0LL;
            UnitOfWork = 0LL;
            CmpReportNotifyForKcbStack((__int64)&v41, v37, 1, &v38);
            started = 0;
          }
        }
        else
        {
          v17 = *(_QWORD *)(v6 + 192);
          if ( !v17 || *(_QWORD *)(v17 + 32) == v17 + 32 )
          {
            CmpReportNotifyForKcbStack((__int64)&v41, 0LL, 1, &v38);
            started = CmpFreeKeyByCell(*(_QWORD *)(v6 + 32), *(unsigned int *)(v6 + 40), 1);
            if ( started < 0 )
            {
              goto LABEL_38;
            }
            CmpFlushNotifiesOnKeyBodyList(v6, 8LL, (__int64)&v36[1], 0);
            CmpCleanUpSubKeyInfo(*(_QWORD *)(v6 + 72), 1);
            v18 = CmpGetKeyNodeForKcb(*(_QWORD *)(v6 + 72), (unsigned int *)&v34, 1);
            *(_WORD *)(*(_QWORD *)(v6 + 72) + 176LL) = *(_WORD *)(v18 + 52);
            ++*(_QWORD *)(*(_QWORD *)(v6 + 72) + 304LL);
            *(_QWORD *)(v18 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_QWORD *)(*(_QWORD *)(v6 + 72) + 168LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v19 = *(_QWORD *)(*(_QWORD *)(v6 + 72) + 32LL);
            if ( (*(_BYTE *)(v19 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v19, (__int64)&v34);
            }
            else
            {
              HvpReleaseCellPaged(v19, (unsigned int *)&v34);
            }
            CmpMarkKeyUnbacked(v6, (__int64)&v36[1]);
            CmpDiscardKcb(v6);
            goto LABEL_37;
          }
          started = CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers(v6, (__int64)&v45);
          if ( started >= 0 )
          {
            CmpReportNotifyForKcbStack((__int64)&v41, 0LL, 1, &v38);
            started = CmpFreeKeyByCell(*(_QWORD *)(v6 + 32), *(unsigned int *)(v6 + 40), 1);
            if ( started >= 0 )
            {
              v39 = 0x10100000008LL;
              CmpEnumerateAllHigherLayerKcbs(
                v6,
                (unsigned int (__fastcall *)(ULONG_PTR, __int64))CmpFlushNotifiesPreCallback,
                (unsigned int (__fastcall *)(ULONG_PTR, __int64, __int64))CmpFlushNotifiesPostCallback,
                (__int64)&v36[1],
                (__int64)&v39,
                1,
                1);
              CmpFlushNotifiesOnKeyBodyList(v6, 8LL, (__int64)&v36[1], 0);
              CmpCleanUpSubKeyInfo(*(_QWORD *)(v6 + 72), 1);
              v27 = CmpGetKeyNodeForKcb(*(_QWORD *)(v6 + 72), (unsigned int *)&v34, 1);
              *(_WORD *)(*(_QWORD *)(v6 + 72) + 176LL) = *(_WORD *)(v27 + 52);
              ++*(_QWORD *)(*(_QWORD *)(v6 + 72) + 304LL);
              *(_QWORD *)(v27 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              *(_QWORD *)(*(_QWORD *)(v6 + 72) + 168LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              v28 = *(_QWORD *)(*(_QWORD *)(v6 + 72) + 32LL);
              if ( (*(_BYTE *)(v28 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v28, (__int64)&v34);
              }
              else
              {
                HvpReleaseCellPaged(v28, (unsigned int *)&v34);
              }
              CmpMarkKeyUnbacked(v6, (__int64)&v36[1]);
              CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers(v6, (__int64)&v45, (__int64)&v36[1]);
LABEL_37:
              started = 0;
            }
          }
LABEL_38:
          v20 = v31;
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
      v3 = v30;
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
    started = CmpSnapshotTxOwnerArray(v12, &v33, &v35);
    if ( started < 0 )
    {
      goto LABEL_120;
    }
    if ( v30 )
    {
      CmpUnlockKcbStack((__int64)&v43);
      CmpUnlockKcbStack((__int64)&v41);
      v30 = 0;
    }
    if ( HIBYTE(v31) )
    {
      CmpUnlockHashEntryByKcb(v6);
      HIBYTE(v31) = 0;
    }
    CmpDrainDelayDerefContext(&v36[1], 0);
    CmpUnlockRegistry();
    started = CmpRollbackTransactionArray(v33, v35, v26, (_DWORD *)&v33 + 1);
    if ( started < 0 )
    {
      v21 = 0;
      v20 = 0;
      goto LABEL_40;
    }
    v2 = v32;
  }
  while ( !CmpIsShutdownRundownActive() );
  v3 = v30;
LABEL_99:
  started = -1073741431;
  v21 = 0;
  v20 = 0;
LABEL_41:
  CmpCleanupDiscardReplaceContext(&v45, (__int64)&v36[1]);
  if ( KeyNodeForKcb )
  {
    v29 = *(_QWORD *)(v6 + 32);
    if ( (*(_BYTE *)(v29 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v29, (__int64)v36);
    }
    else
    {
      HvpReleaseCellPaged(v29, (unsigned int *)v36);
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
    CmpUnlockKcbStack((__int64)&v43);
    CmpUnlockKcbStack((__int64)&v41);
  }
  if ( HIBYTE(v31) )
  {
    CmpUnlockHashEntryByKcb(v6);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v42[1] )
  {
    CmSiFreeMemory(v42[1]);
  }
  CmpDrainDelayDerefContext(&v36[1], 0);
  if ( v21 )
  {
    CmpUnlockRegistry();
  }
  CmpDetachFromRegistryProcess((__int64 *)v49);
  if ( (__int128 *)v38 != &v38 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v38);
  }
  return (unsigned int)started;
}
