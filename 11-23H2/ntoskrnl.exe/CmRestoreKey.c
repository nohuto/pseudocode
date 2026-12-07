/*
 * XREFs of CmRestoreKey
 * Callers:
 *     NtRestoreKey
 * Callees:
 *     __security_check_cookie
 *     CmpAbortRollbackPacket
 *     CmpAssignSecurityToKcb
 *     CmpCheckKeyAccess
 *     CmpCleanUpKcbCachedSymlink
 *     CmpCleanupRollbackPacket
 *     CmpCleanUpSubKeyInfo
 *     CmpCopyKeyPartial
 *     CmpCopySyncTree
 *     CmpCreateHive
 *     CmpDeleteTree
 *     CmpDestroyHive
 *     CmpDoAccessCheckOnSubtree
 *     CmpDoesKeyHaveOpenSubkeys
 *     CmpDrainDelayDerefContext
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpFreeKeyByCell
 *     CmpInitializeDelayDerefContext
 *     CmpInvalidateSubtree
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsShutdownRundownActive
 *     CmpLoadHiveVolatile
 *     CmpLockKcbShared
 *     CmpLockRegistryFreezeAware
 *     CmpLogTransactionAbortedWithChildName
 *     CmpLogUnsupportedOperation
 *     CmpPrepareForSubtreeInvalidation
 *     CmpPrepareToInvalidateAllHigherLayerKcbs
 *     CmpRefreshHive
 *     CmpReportNotify
 *     CmpRetryBackOff
 *     CmpSignalDeferredPosts
 *     CmpTraceHiveRestoreStart
 *     CmpTraceHiveRestoreStop
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvReallocateCell
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     memset
 */

__int64 __fastcall CmRestoreKey(_QWORD *a1, void *a2, int a3, KPROCESSOR_MODE a4)
{
  unsigned __int64 v7; // r15
  char v8; // si
  ULONG_PTR v9; // r14
  ULONG_PTR v10; // rdi
  int v11; // ebx
  __int64 v12; // r13
  int HiveVolatile; // eax
  char v14; // r15
  __int64 v15; // rbx
  unsigned __int64 CellFlat; // rax
  unsigned int v17; // edx
  __int64 v18; // rax
  unsigned __int64 v19; // r15
  ULONG v20; // ebx
  size_t v21; // r8
  bool v22; // zf
  unsigned int v23; // r15d
  __int64 v24; // r8
  __int64 v25; // r9
  char v26; // si
  int v27; // eax
  __int64 v28; // r9
  unsigned int v29; // r12d
  unsigned int v30; // r13d
  __int64 CellPaged; // rax
  unsigned int v32; // r15d
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  unsigned int v36; // esi
  _WORD *v37; // rax
  unsigned int *v38; // r15
  ULONG_PTR v39; // rdx
  unsigned __int64 v40; // rax
  _WORD *v41; // rsi
  unsigned int v42; // edx
  __int64 v43; // rax
  _DWORD *v44; // rcx
  _DWORD *v45; // rcx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rsi
  unsigned __int64 v48; // rax
  unsigned int v49; // eax
  ULONG_PTR v50; // rcx
  ULONG_PTR v51; // rdx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rsi
  int v54; // ecx
  int v55; // eax
  int v56; // ecx
  int v57; // eax
  __int64 v58; // rcx
  ULONG_PTR v60; // [rsp+28h] [rbp-D8h]
  __int64 v61; // [rsp+60h] [rbp-A0h]
  char v62; // [rsp+68h] [rbp-98h]
  unsigned int BugCheckParameter4; // [rsp+6Ch] [rbp-94h]
  ULONG_PTR BugCheckParameter4_4; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v66[2]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int BugCheckParameter3; // [rsp+80h] [rbp-80h] BYREF
  unsigned int BugCheckParameter3_4; // [rsp+84h] [rbp-7Ch]
  unsigned int v69[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v70; // [rsp+90h] [rbp-70h]
  __int64 v71; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR v72; // [rsp+A0h] [rbp-60h] BYREF
  ULONG_PTR v73; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v74; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR v75; // [rsp+B8h] [rbp-48h]
  unsigned int v76[2]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v77[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v78; // [rsp+D0h] [rbp-30h] BYREF
  int v79; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v80; // [rsp+E4h] [rbp-1Ch]
  unsigned int v81; // [rsp+E8h] [rbp-18h] BYREF
  _WORD *v82; // [rsp+F0h] [rbp-10h]
  __int64 v83; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v84; // [rsp+100h] [rbp+0h] BYREF
  __int128 v85; // [rsp+110h] [rbp+10h] BYREF
  ULONG_PTR v86[4]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v87[432]; // [rsp+140h] [rbp+40h] BYREF

  v77[1] = 0;
  v77[0] = -1;
  v82 = 0LL;
  v61 = 0LL;
  v74 = 0LL;
  v71 = 0xFFFFFFFFLL;
  v70 = 0LL;
  LODWORD(BugCheckParameter4_4) = -1;
  v7 = 0LL;
  HIDWORD(BugCheckParameter4_4) = 0;
  v66[0] = -1;
  v66[1] = 0;
  v73 = 0LL;
  v69[0] = -1;
  v69[1] = 0;
  memset(v86, 0, sizeof(v86));
  v85 = 0LL;
  memset(v87, 0, sizeof(v87));
  v79 = 0;
  v84 = 0LL;
  v78 = 0LL;
  CmpInitializeDelayDerefContext(&v84);
  LODWORD(v72) = -1;
  v8 = 0;
  BugCheckParameter3 = -1;
  v9 = a1[1];
  v10 = *(_QWORD *)(v9 + 32);
  if ( (*(_DWORD *)(v10 + 160) & 0x100000) != 0 )
  {
    v11 = -1073741790;
    goto LABEL_3;
  }
  CmpTraceHiveRestoreStart(a2, a3);
  if ( (a3 & 0xFFFFFFFD) != 0 && (a3 & 2) != 0 || a1[7] || a1[8] )
  {
    v11 = -1073741811;
    goto LABEL_3;
  }
  if ( (a3 & 1) != 0 )
  {
    HiveVolatile = CmpLoadHiveVolatile((__int64)a1, (__int64)a2);
LABEL_17:
    v11 = HiveVolatile;
    goto LABEL_3;
  }
  if ( (a3 & 2) != 0 )
  {
    HiveVolatile = CmpRefreshHive((__int64)a1);
    goto LABEL_17;
  }
  *((_QWORD *)&v85 + 1) = &v85;
  v86[0] = (ULONG_PTR)a2;
  *(_QWORD *)&v85 = &v85;
  memset(&v86[1], 0, 24);
  v11 = CmpCreateHive(&v73, 2u, 0x8000LL, 0, 0LL, (__int64)v86, 0LL, 18415617, 0LL, 0LL, 0LL, (__int64)v87);
  if ( v11 < 0 )
  {
    goto LABEL_3;
  }
  CmpLockRegistryFreezeAware(0);
  v8 = 1;
  CmpLockKcbShared(v9);
  v14 = 1;
  BugCheckParameter4 = *(_DWORD *)(v9 + 40);
  if ( *(_WORD *)(v9 + 66) )
  {
    CmpLogUnsupportedOperation(0x11u);
    v11 = -1073741822;
LABEL_23:
    v12 = 0LL;
    goto LABEL_78;
  }
  if ( CmpIsKeyDeletedForKeyBody((__int64)a1, 0LL) )
  {
    v11 = -1073741535;
    goto LABEL_23;
  }
  if ( *(_BYTE *)(v9 + 65) == 1 || v10 == CmpMasterHive )
  {
    v11 = -1073741790;
    goto LABEL_23;
  }
  if ( *(_BYTE *)(v10 + 2944) == 1 )
  {
    v11 = -1073741431;
    goto LABEL_23;
  }
  v15 = KeAbPreAcquire(v10 + 72, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 72), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)(v10 + 72), 0, (__int64 *)v15, v10 + 72);
  }
  if ( v15 )
  {
    *(_BYTE *)(v15 + 18) = 1;
  }
  v62 = 1;
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v10, BugCheckParameter4, &BugCheckParameter4_4);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v10, BugCheckParameter4, (__int64)&BugCheckParameter4_4);
  }
  v70 = CellFlat;
  if ( !CellFlat )
  {
    v11 = -1073741670;
    goto LABEL_74;
  }
  if ( (*(_BYTE *)(CellFlat + 2) & 4) != 0 )
  {
    v17 = -1;
  }
  else
  {
    v17 = *(_DWORD *)(CellFlat + 16);
  }
  v18 = *(_QWORD *)(v73 + 64);
  BugCheckParameter3_4 = v17;
  v80 = BugCheckParameter4 >> 31;
  v11 = CmpCopyKeyPartial(
          v73,
          *(unsigned int *)(v18 + 36),
          v10,
          v17,
          6,
          v60,
          BugCheckParameter4 >> 31,
          &BugCheckParameter3);
  if ( v11 < 0 )
  {
    goto LABEL_74;
  }
  v19 = v70;
  v11 = HvReallocateCell(
          v10,
          BugCheckParameter3,
          (unsigned int)*(unsigned __int16 *)(v70 + 72) + 76,
          1,
          (unsigned int *)&v72,
          (unsigned __int64 *)&v74,
          (__int64)&v71);
  if ( v11 < 0 )
  {
    v12 = v74;
LABEL_71:
    v14 = v62;
    if ( CmpDeleteTree(v10, BugCheckParameter3) )
    {
      CmpFreeKeyByCell(v10, BugCheckParameter3, 0);
    }
    if ( !v62 )
    {
LABEL_77:
      if ( !v14 )
      {
LABEL_79:
        v7 = v70;
        goto LABEL_4;
      }
LABEL_78:
      CmpUnlockKcb(v9);
      goto LABEL_79;
    }
LABEL_74:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 72), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v10 + 72));
    }
    KeAbPostRelease(v10 + 72);
    v12 = v74;
    goto LABEL_77;
  }
  v20 = v72;
  v21 = *(unsigned __int16 *)(v19 + 72);
  BugCheckParameter3 = v72;
  v61 = v74;
  memmove((void *)(v74 + 76), (const void *)(v19 + 76), v21);
  *(_WORD *)(v61 + 72) = *(_WORD *)(v19 + 72);
  if ( (*(_BYTE *)(v19 + 2) & 0x20) != 0 )
  {
    *(_WORD *)(v61 + 2) |= 0x20u;
  }
  else
  {
    *(_WORD *)(v61 + 2) &= ~0x20u;
  }
  v11 = CmpCopySyncTree(v73, *(_DWORD *)(*(_QWORD *)(v73 + 64) + 36LL), v10, v20, 2, 0);
  if ( v11 < 0 )
  {
LABEL_70:
    v12 = v61;
    goto LABEL_71;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 72), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(v10 + 72));
  }
  KeAbPostRelease(v10 + 72);
  v62 = 0;
  CmpUnlockKcb(v9);
  CmpUnlockRegistry();
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v10, (__int64)&BugCheckParameter4_4);
  }
  else
  {
    HvpReleaseCellPaged(v10, (unsigned int *)&BugCheckParameter4_4);
  }
  v22 = (*(_BYTE *)(v10 + 140) & 1) == 0;
  v70 = 0LL;
  if ( v22 )
  {
    HvpReleaseCellPaged(v10, (unsigned int *)&v71);
  }
  else
  {
    HvpReleaseCellFlat(v10, (__int64)&v71);
  }
  v61 = 0LL;
  v74 = 0LL;
  CmpLockRegistryFreezeAware(1);
  if ( CmpIsShutdownRundownActive() )
  {
LABEL_91:
    v11 = -1073741431;
LABEL_69:
    v8 = 1;
    goto LABEL_70;
  }
  v23 = BugCheckParameter3_4;
  while ( 1 )
  {
    if ( CmpIsKeyDeletedForKeyBody((__int64)a1, 0LL) )
    {
      goto LABEL_95;
    }
    if ( BugCheckParameter4 != *(_DWORD *)(v9 + 40) )
    {
      v11 = -1073741444;
      goto LABEL_69;
    }
    if ( (*(_DWORD *)(v9 + 8) & 0x40000) != 0 )
    {
      v11 = -1073740763;
      goto LABEL_69;
    }
    if ( *(_BYTE *)(v10 + 2944) == 1 )
    {
      goto LABEL_91;
    }
    if ( v23 != -1 )
    {
      v11 = CmpCheckKeyAccess(v10, v23, a4, 4u, 1);
      if ( v11 < 0 )
      {
        goto LABEL_69;
      }
    }
    v11 = CmpCheckKeyAccess(v10, BugCheckParameter4, a4, 0x10000u, 1);
    if ( v11 < 0 )
    {
      goto LABEL_69;
    }
    v11 = CmpTryAcquireKcbIXLocks(v9, 1, v24, (unsigned int *)&v78);
    if ( v11 == -1073741267 )
    {
      CmpLogTransactionAbortedWithChildName(v9, 0LL, 7, v25, v78);
      CmpUnlockRegistry();
      v11 = CmpAbortRollbackPacket((__int64)&v78, 0LL);
      if ( v11 < 0 )
      {
        CmpLockRegistryFreezeAware(1);
        goto LABEL_69;
      }
      goto LABEL_90;
    }
    if ( v11 < 0 )
    {
      goto LABEL_69;
    }
    v11 = CmpDoAccessCheckOnSubtree(v10, BugCheckParameter4, a4, 0x10000u, 2);
    if ( v11 < 0 )
    {
      goto LABEL_69;
    }
    if ( (a3 & 8) == 0 )
    {
      break;
    }
    v11 = CmpPrepareToInvalidateAllHigherLayerKcbs(v9, 0, (__int64)&v78);
    if ( v11 == -1073741267 )
    {
      v26 = 1;
    }
    else
    {
      v26 = 0;
      if ( v11 < 0 )
      {
        goto LABEL_69;
      }
    }
    v27 = CmpPrepareForSubtreeInvalidation(v9, 0, (__int64)&v78);
    v11 = v27;
    if ( v27 != -1073741267 )
    {
      if ( v27 < 0 )
      {
        goto LABEL_69;
      }
      if ( !v26 )
      {
        v83 = 1LL;
        v29 = 0;
        CmpEnumerateAllHigherLayerKcbs(
          v9,
          (unsigned int (__fastcall *)(ULONG_PTR, __int64))CmpCleanUpHigherLayerKcbCachesPreCallback,
          (unsigned int (__fastcall *)(ULONG_PTR, __int64, __int64))CmpInvalidateAllHigherLayerKcbsPostCallback,
          (__int64)&v84,
          (__int64)&v83,
          1,
          1);
        CmpInvalidateSubtree(v9, 1u, 0, (__int64)&v84, 0LL);
        CmpDrainDelayDerefContext(&v84, 0);
        goto LABEL_97;
      }
    }
    CmpLogTransactionAbortedWithChildName(v9, 0LL, 7, v28, v78);
    CmpUnlockRegistry();
    v8 = 0;
    v11 = CmpAbortRollbackPacket((__int64)&v78, 0LL);
    if ( v11 < 0 )
    {
      CmpLockRegistryFreezeAware(1);
      goto LABEL_70;
    }
LABEL_90:
    CmpCleanupRollbackPacket((__int64)&v78);
    v78 = 0LL;
    CmpRetryBackOff(&v79);
    CmpLockRegistryFreezeAware(1);
    if ( CmpIsShutdownRundownActive() )
    {
      goto LABEL_91;
    }
  }
  v29 = 0;
  CmpEnumerateAllHigherLayerKcbs(
    v9,
    (unsigned int (__fastcall *)(ULONG_PTR, __int64))CmpCleanUpHigherLayerKcbCachesPreCallback,
    (unsigned int (__fastcall *)(ULONG_PTR, __int64, __int64))CmpCleanUpHigherLayerKcbCachesPostCallback,
    0LL,
    0LL,
    1,
    1);
  if ( CmpDoesKeyHaveOpenSubkeys(v9) || *(_QWORD *)v9 != 1LL )
  {
LABEL_95:
    v11 = -1073741535;
    goto LABEL_69;
  }
LABEL_97:
  v30 = v72;
  v11 = HvpMarkCellDirty(v10, (unsigned int)v72, 0, 0);
  v8 = 1;
  if ( v11 < 0 )
  {
    goto LABEL_70;
  }
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(v10, BugCheckParameter4, &v71);
  }
  else
  {
    CellPaged = HvpGetCellPaged(v10, BugCheckParameter4, (__int64)&v71);
  }
  v61 = CellPaged;
  v74 = CellPaged;
  if ( !CellPaged )
  {
LABEL_102:
    v11 = -1073741670;
    goto LABEL_70;
  }
  v22 = (*(_BYTE *)(CellPaged + 2) & 4) == 0;
  v32 = *(_DWORD *)(CellPaged + 16);
  LODWORD(v75) = v32;
  if ( v22 )
  {
    v11 = HvpMarkCellDirty(v10, v32, 0, 0);
    if ( v11 < 0 )
    {
      goto LABEL_70;
    }
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      v35 = HvpGetCellFlat(v10, v32, v66);
    }
    else
    {
      v35 = HvpGetCellPaged(v10, v32, (__int64)v66);
    }
    if ( !v35 )
    {
      goto LABEL_102;
    }
    v22 = (*(_BYTE *)(v10 + 140) & 1) == 0;
    v36 = *(_DWORD *)(v35 + 4LL * v80 + 28);
    v81 = v36;
    if ( v22 )
    {
      HvpReleaseCellPaged(v10, v66);
    }
    else
    {
      HvpReleaseCellFlat(v10, (__int64)v66);
    }
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      v37 = (_WORD *)HvpGetCellFlat(v10, v36, v77);
    }
    else
    {
      v37 = (_WORD *)HvpGetCellPaged(v10, v36, (__int64)v77);
    }
    v82 = v37;
    if ( !v37 )
    {
      goto LABEL_115;
    }
    if ( *v37 != 26994 )
    {
      BugCheckParameter3_4 = 1;
      v38 = &v81;
      goto LABEL_136;
    }
    v38 = (unsigned int *)(v37 + 2);
    BugCheckParameter3_4 = (unsigned __int16)v37[1];
    if ( !BugCheckParameter3_4 )
    {
LABEL_161:
      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        v46 = HvpGetCellFlat(v10, (unsigned int)v75, v66);
      }
      else
      {
        v46 = HvpGetCellPaged(v10, v75, (__int64)v66);
      }
      v47 = v46;
      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        v48 = HvpGetCellFlat(v10, v30, &BugCheckParameter4_4);
      }
      else
      {
        v48 = HvpGetCellPaged(v10, v30, (__int64)&BugCheckParameter4_4);
      }
      v49 = *(unsigned __int16 *)(v48 + 74);
      if ( *(_DWORD *)(v47 + 56) < v49 )
      {
        *(_DWORD *)(v47 + 56) = v49;
      }
      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v10, (__int64)&BugCheckParameter4_4);
      }
      else
      {
        HvpReleaseCellPaged(v10, (unsigned int *)&BugCheckParameter4_4);
      }
      v22 = (*(_BYTE *)(v10 + 140) & 1) == 0;
      v7 = 0LL;
      v70 = 0LL;
      if ( v22 )
      {
        HvpReleaseCellPaged(v10, v66);
      }
      else
      {
        HvpReleaseCellFlat(v10, (__int64)v66);
      }
      goto LABEL_175;
    }
    while ( 1 )
    {
LABEL_136:
      v39 = *v38;
      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        v40 = HvpGetCellFlat(v10, v39, v69);
      }
      else
      {
        v40 = HvpGetCellPaged(v10, v39, (__int64)v69);
      }
      v41 = (_WORD *)v40;
      if ( !v40 )
      {
        goto LABEL_115;
      }
      v11 = HvpMarkCellDirty(v10, *v38, 0, 0);
      if ( v11 < 0 )
      {
        break;
      }
      v42 = (unsigned __int16)v41[1];
      v43 = 0LL;
      if ( ((*v41 - 26220) & 0xFDFF) != 0 )
      {
        if ( v41[1] )
        {
          v44 = v41 + 2;
          while ( *v44 != BugCheckParameter4 )
          {
            v43 = (unsigned int)(v43 + 1);
            ++v44;
            if ( (unsigned int)v43 >= v42 )
            {
              goto LABEL_151;
            }
          }
          *(_DWORD *)&v41[2 * v43 + 2] = v30;
LABEL_158:
          if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v10, (__int64)v69);
          }
          else
          {
            HvpReleaseCellPaged(v10, v69);
          }
          goto LABEL_161;
        }
      }
      else if ( v41[1] )
      {
        v45 = v41 + 2;
        while ( *v45 != BugCheckParameter4 )
        {
          v43 = (unsigned int)(v43 + 1);
          v45 += 2;
          if ( (unsigned int)v43 >= v42 )
          {
            goto LABEL_151;
          }
        }
        *(_DWORD *)&v41[4 * v43 + 2] = v30;
        goto LABEL_158;
      }
LABEL_151:
      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v10, (__int64)v69);
      }
      else
      {
        HvpReleaseCellPaged(v10, v69);
      }
      ++v29;
      ++v38;
      if ( v29 >= BugCheckParameter3_4 )
      {
        goto LABEL_161;
      }
    }
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v69);
    }
    else
    {
      HvpReleaseCellPaged(v10, v69);
    }
    goto LABEL_69;
  }
  if ( (*(_BYTE *)(CmpMasterHive + 140) & 1) != 0 )
  {
    v33 = HvpGetCellFlat(CmpMasterHive, v32, v66);
  }
  else
  {
    v33 = HvpGetCellPaged(CmpMasterHive, v32, (__int64)v66);
  }
  if ( !v33 )
  {
    goto LABEL_102;
  }
  *(_DWORD *)(v33 + 28) = v30;
  if ( (*(_BYTE *)(CmpMasterHive + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(CmpMasterHive, (__int64)v66);
  }
  else
  {
    HvpReleaseCellPaged(CmpMasterHive, v66);
  }
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    v34 = HvpGetCellFlat(v10, v30, &BugCheckParameter4_4);
  }
  else
  {
    v34 = HvpGetCellPaged(v10, v30, (__int64)&BugCheckParameter4_4);
  }
  v70 = v34;
  if ( !v34 )
  {
    goto LABEL_115;
  }
  *(_DWORD *)(v34 + 16) = v32;
  *(_DWORD *)(*(_QWORD *)(v10 + 64) + 36LL) = v30;
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v10, (__int64)&BugCheckParameter4_4);
  }
  else
  {
    HvpReleaseCellPaged(v10, (unsigned int *)&BugCheckParameter4_4);
  }
  v7 = 0LL;
  v70 = 0LL;
LABEL_175:
  *(_DWORD *)(v9 + 40) = v30;
  CmpCleanUpKcbCachedSymlink(v9, (__int64)&v84);
  v50 = *(_QWORD *)(v9 + 32);
  v76[0] = -1;
  v51 = *(unsigned int *)(v9 + 40);
  v76[1] = 0;
  if ( (*(_BYTE *)(v50 + 140) & 1) != 0 )
  {
    v52 = HvpGetCellFlat(v50, v51, v76);
  }
  else
  {
    v52 = HvpGetCellPaged(v50, v51, (__int64)v76);
  }
  v53 = v52;
  if ( !v52 )
  {
LABEL_115:
    v11 = -1073741670;
    goto LABEL_69;
  }
  v54 = *(_DWORD *)(v52 + 40);
  v55 = *(_DWORD *)(v52 + 36);
  *(_DWORD *)(v9 + 100) = v54;
  *(_DWORD *)(v9 + 96) = v55;
  *(_WORD *)(v9 + 186) = *(_WORD *)(v53 + 2);
  CmpAssignSecurityToKcb(v9, *(unsigned int *)(v53 + 44), 0LL, 0, 0);
  CmpCleanUpSubKeyInfo(v9, 1);
  ++*(_QWORD *)(v9 + 304);
  *(_QWORD *)(v9 + 168) = *(_QWORD *)(v53 + 4);
  *(_WORD *)(v9 + 176) = *(_WORD *)(v53 + 52);
  *(_WORD *)(v9 + 178) = *(_WORD *)(v53 + 60);
  *(_DWORD *)(v9 + 180) = *(_DWORD *)(v53 + 64);
  v56 = *(_DWORD *)(v9 + 184) ^ (*(_DWORD *)(v9 + 184) ^ *(unsigned __int16 *)(v53 + 54)) & 0xF;
  *(_DWORD *)(v9 + 184) = v56;
  v57 = v56 ^ ((unsigned __int8)v56 ^ (unsigned __int8)*(_WORD *)(v53 + 54)) & 0xF0;
  v58 = *(_QWORD *)(v9 + 32);
  *(_DWORD *)(v9 + 184) = v57;
  *(_BYTE *)(v9 + 185) = *(_BYTE *)(v53 + 55);
  if ( (*(_BYTE *)(v58 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v58, (__int64)v76);
  }
  else
  {
    HvpReleaseCellPaged(v58, v76);
  }
  *(_WORD *)(v9 + 8) = 64;
  if ( CmpDeleteTree(v10, BugCheckParameter4) )
  {
    CmpFreeKeyByCell(v10, BugCheckParameter4, 0);
  }
  CmpReportNotify(v9, 0LL, 1, &v85);
  if ( !CmpProfileLoaded )
  {
    CmpGlobalQuotaAllowed = CmpGlobalQuota;
    CmpProfileLoaded = 1;
  }
  CmpDrainDelayDerefContext(&v84, 0);
  CmpUnlockRegistry();
  v8 = 0;
  CmpDestroyHive((volatile signed __int32 *)v73);
  v73 = 0LL;
  CmpSignalDeferredPosts((_QWORD **)&v85);
LABEL_3:
  v12 = v61;
LABEL_4:
  CmpDrainDelayDerefContext(&v84, 0);
  if ( v8 )
  {
    CmpUnlockRegistry();
  }
  if ( v73 )
  {
    CmpDestroyHive((volatile signed __int32 *)v73);
    v73 = 0LL;
  }
  if ( v82 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v77);
    }
    else
    {
      HvpReleaseCellPaged(v10, v77);
    }
  }
  if ( v7 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)&BugCheckParameter4_4);
    }
    else
    {
      HvpReleaseCellPaged(v10, (unsigned int *)&BugCheckParameter4_4);
    }
  }
  if ( v12 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)&v71);
    }
    else
    {
      HvpReleaseCellPaged(v10, (unsigned int *)&v71);
    }
  }
  CmpCleanupRollbackPacket((__int64)&v78);
  CmpTraceHiveRestoreStop(v11);
  return (unsigned int)v11;
}
