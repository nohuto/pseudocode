/*
 * XREFs of CmpRefreshHive
 * Callers:
 *     CmRestoreKey
 * Callees:
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAllocatePool
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpCleanUpKCBCacheTable
 *     CmpCreateHive
 *     CmpDestroyHive
 *     CmpDrainDelayDerefContext
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpInitializeDelayDerefContext
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpRebuildKcbCache
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpSwapHiveStorage
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     HvpGetBinContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall CmpRefreshHive(__int64 a1)
{
  struct _PRIVILEGE_SET *v1; // r14
  char v3; // si
  char v4; // r15
  ULONG_PTR v5; // r13
  ULONG_PTR v6; // rdi
  int Hive; // ebx
  __int64 v8; // rbx
  __int64 *v9; // rax
  __int64 *v10; // r15
  int v11; // eax
  unsigned int v12; // r9d
  __int64 v13; // r8
  ULONG_PTR v14; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v16; // r14
  ULONG_PTR v17; // rdx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v19; // r15
  int v20; // eax
  __int64 v22; // [rsp+60h] [rbp-39h] BYREF
  struct _PRIVILEGE_SET *Pool; // [rsp+68h] [rbp-31h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-29h] BYREF
  __int128 v25; // [rsp+80h] [rbp-19h] BYREF
  _OWORD v26[6]; // [rsp+90h] [rbp-9h] BYREF
  BOOLEAN v27; // [rsp+108h] [rbp+6Fh]
  BOOLEAN UnloadRundown; // [rsp+110h] [rbp+77h]
  __int64 v29; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = 0LL;
  v27 = 0;
  v29 = 0xFFFFFFFFLL;
  memset(v26, 0, 32);
  v3 = 0;
  v4 = 0;
  BugCheckParameter3[0] = 0LL;
  v25 = 0LL;
  Pool = 0LL;
  HvpGetBinContextInitialize((_WORD *)&v29 + 2);
  v22 = 0xFFFFFFFFLL;
  HvpGetBinContextInitialize((_WORD *)&v22 + 2);
  CmpInitializeDelayDerefContext(&v25);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(v5 + 32);
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( !UnloadRundown )
  {
    Hive = -1073741431;
    goto LABEL_66;
  }
  v27 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v6 + 1640));
  if ( !v27 )
  {
    Hive = -1073740763;
    goto LABEL_66;
  }
  CmpBecomeActiveFlusherAndReconciler(v6);
  v3 = 1;
  CmpLockRegistry();
  CmpLockKcbShared(v5);
  Hive = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
  if ( Hive < 0 )
  {
    goto LABEL_8;
  }
  if ( *(_BYTE *)(v6 + 2944) == 1 )
  {
    Hive = -1073741431;
LABEL_8:
    CmpUnlockKcb(v5);
    v1 = Pool;
    v4 = 1;
    goto LABEL_66;
  }
  if ( (*(_DWORD *)(v6 + 160) & 2) == 0 )
  {
    goto LABEL_29;
  }
  v8 = KeAbPreAcquire(v6 + 72, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 72), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)(v6 + 72), 0, (__int64 *)v8, v6 + 72);
  }
  if ( v8 )
  {
    *(_BYTE *)(v8 + 18) = 1;
  }
  v9 = (__int64 *)KeAbPreAcquire(v6 + 80, 0LL);
  v10 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 80), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v6 + 80), v9, v6 + 80);
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 18) = 1;
  }
  v4 = 0;
  if ( *(_DWORD *)(v6 + 912) )
  {
    Hive = -1073741823;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v6 + 80));
    }
    KeAbPostRelease(v6 + 80);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 72), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v6 + 72));
    }
    KeAbPostRelease(v6 + 72);
    Pool = 0LL;
    goto LABEL_8;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v6 + 80));
  }
  KeAbPostRelease(v6 + 80);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 72), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(v6 + 72));
  }
  KeAbPostRelease(v6 + 72);
  if ( (*(_DWORD *)(v5 + 184) & 0x40000) == 0 )
  {
LABEL_29:
    Hive = -1073741811;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(v6 + 2920) )
  {
    Hive = -1073741823;
    goto LABEL_8;
  }
  CmpUnlockKcb(v5);
  CmpUnlockRegistry();
  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 0x1B0uLL, 0x33394D43u);
  v1 = Pool;
  if ( !Pool )
  {
    Hive = -1073741670;
    goto LABEL_66;
  }
  memset((char *)v26 + 8, 0, 24);
  *(_QWORD *)&v26[0] = *(_QWORD *)(v6 + 1544);
  v11 = *(_DWORD *)(v6 + 168);
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v12 = 1;
      *((_QWORD *)&v26[0] + 1) = *(_QWORD *)(v6 + 1552);
    }
    else
    {
      v12 = 2;
      *(_OWORD *)((char *)v26 + 8) = *(_OWORD *)(v6 + 1576);
    }
  }
  else
  {
    v12 = 0;
  }
  v13 = *(unsigned int *)(v6 + 160);
  LODWORD(v13) = v13 & 0xFFFEFFFF;
  Hive = CmpCreateHive(
           BugCheckParameter3,
           2u,
           v13,
           v12,
           0LL,
           (__int64)v26,
           0LL,
           (*(_DWORD *)(v6 + 4112) & 0x10000) != 0 ? 18415650 : 18415682,
           0LL,
           0LL,
           0LL,
           (__int64)Pool);
  if ( Hive >= 0 )
  {
    CmpLockRegistryExclusive();
    Hive = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
    if ( Hive < 0 )
    {
LABEL_65:
      v4 = 1;
      goto LABEL_66;
    }
    if ( *(_BYTE *)(v6 + 2944) == 1 )
    {
      Hive = -1073741431;
      goto LABEL_65;
    }
    if ( (*(_DWORD *)(v6 + 160) & 2) == 0 )
    {
LABEL_44:
      Hive = -1073741811;
      goto LABEL_65;
    }
    if ( !*(_DWORD *)(v6 + 912) )
    {
      if ( (*(_DWORD *)(v5 + 184) & 0x40000) == 0 )
      {
        goto LABEL_44;
      }
      if ( !*(_DWORD *)(v6 + 2920) )
      {
        v14 = *(unsigned int *)(*(_QWORD *)(BugCheckParameter3[0] + 64) + 36LL);
        if ( (_DWORD)v14 == *(_DWORD *)(*(_QWORD *)(v6 + 64) + 36LL) )
        {
          if ( (*(_BYTE *)(BugCheckParameter3[0] + 140) & 1) != 0 )
          {
            CellFlat = HvpGetCellFlat(BugCheckParameter3[0], v14, &v22);
          }
          else
          {
            CellFlat = HvpGetCellPaged(BugCheckParameter3[0], v14, (__int64)&v22);
          }
          v16 = CellFlat;
          v17 = *(unsigned int *)(*(_QWORD *)(v6 + 64) + 36LL);
          if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
          {
            CellPaged = HvpGetCellFlat(v6, v17, &v29);
          }
          else
          {
            CellPaged = HvpGetCellPaged(v6, v17, (__int64)&v29);
          }
          v19 = CellPaged;
          Hive = HvpMarkCellDirty(
                   BugCheckParameter3[0],
                   *(unsigned int *)(*(_QWORD *)(BugCheckParameter3[0] + 64) + 36LL),
                   0,
                   0);
          if ( Hive < 0 )
          {
            if ( v19 )
            {
              if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v6, (__int64)&v29);
              }
              else
              {
                HvpReleaseCellPaged(v6, (unsigned int *)&v29);
              }
            }
            if ( v16 )
            {
              if ( (*(_BYTE *)(BugCheckParameter3[0] + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(BugCheckParameter3[0], (__int64)&v22);
              }
              else
              {
                HvpReleaseCellPaged(BugCheckParameter3[0], (unsigned int *)&v22);
              }
            }
          }
          else
          {
            v20 = *(_DWORD *)(v19 + 16);
            *(_WORD *)(v16 + 2) |= 0xCu;
            *(_DWORD *)(v16 + 16) = v20;
            if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v6, (__int64)&v29);
            }
            else
            {
              HvpReleaseCellPaged(v6, (unsigned int *)&v29);
            }
            if ( (*(_BYTE *)(BugCheckParameter3[0] + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(BugCheckParameter3[0], (__int64)&v22);
            }
            else
            {
              HvpReleaseCellPaged(BugCheckParameter3[0], (unsigned int *)&v22);
            }
            CmpCleanUpKCBCacheTable(v6);
            CmpSearchKeyControlBlockTreeEx(
              (__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR, __int64, __int64))CmpRefreshWorkerRoutine,
              v6,
              (__int64)&v25,
              0LL,
              1);
            CmpFlushNotifiesOnKeyBodyList(v5, 0LL, (__int64)&v25, 1);
            CmpSwapHiveStorage(v6, BugCheckParameter3[0]);
            CmpRebuildKcbCache(v5, (__int64)&v25);
            ++*(_DWORD *)(v6 + 212);
            Hive = 0;
          }
          v1 = Pool;
          goto LABEL_65;
        }
        goto LABEL_44;
      }
    }
    Hive = -1073741823;
    goto LABEL_65;
  }
LABEL_66:
  CmpDrainDelayDerefContext(&v25, 0);
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  if ( v3 )
  {
    CmpFinishBeingActiveFlusherAndReconciler(v6);
  }
  if ( v27 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v6 + 1640));
  }
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  if ( BugCheckParameter3[0] )
  {
    CmpDestroyHive((volatile signed __int32 *)BugCheckParameter3[0]);
  }
  if ( v1 )
  {
    CmSiFreeMemory(v1);
  }
  return (unsigned int)Hive;
}
