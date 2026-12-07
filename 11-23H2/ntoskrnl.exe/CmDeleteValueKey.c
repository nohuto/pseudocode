/*
 * XREFs of CmDeleteValueKey
 * Callers:
 *     NtDeleteValueKey
 * Callees:
 *     __security_check_cookie
 *     CmAddLogForAction
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpKcbCachedSymlink
 *     CmpCloneKCBValueListForTrans
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpFindNameInListWithStatus
 *     CmpFreeTransientPoolWithTag
 *     CmpFreeValue
 *     CmpFreeValueData
 *     CmpGetKcbAtLayerHeight
 *     CmpGetValueForAudit
 *     CmpInitializeDelayDerefContext
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsShutdownRundownActive
 *     CmpIsValueTombstone
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLogTransactionAbortedWithChildName
 *     CmpMarkValueDataDirty
 *     CmpPromoteKey
 *     CmpRemoveValueFromList
 *     CmpReportNotifyForKcbStack
 *     CmpRollbackTransactionArray
 *     CmpRundownUnitOfWork
 *     CmpSetValueKeyTombstone
 *     CmpSignalDeferredPosts
 *     CmpSnapshotKcbStackSecurity
 *     CmpSnapshotTxOwnerArray
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmpUpdateKeyNodeAccessBits
 *     CmSiFreeMemory
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     HvFreeCell
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     SeAdtRegistryValueChangedAuditAlarm
 */

__int64 __fastcall CmDeleteValueKey(char *a1, unsigned __int16 *a2, unsigned __int64 a3, char a4)
{
  char v4; // r14
  char *v5; // r15
  _QWORD *v6; // r13
  ULONG_PTR v7; // rsi
  char IsShutdownRundownActive; // al
  char v9; // r12
  int started; // edi
  __int64 v11; // rdi
  unsigned int *v12; // rcx
  __int64 v13; // r9
  unsigned int v14; // ebx
  __int64 v15; // r8
  _QWORD *UnitOfWork; // rax
  signed __int64 *v17; // rdi
  __int64 v18; // r14
  char v19; // r15
  __int64 v20; // rdi
  __int16 v21; // r12
  __int64 v22; // r8
  __int64 KcbAtLayerHeight; // r14
  int v24; // eax
  char v25; // al
  ULONG_PTR v26; // rdx
  ULONG_PTR v27; // rcx
  unsigned __int64 CellFlat; // rax
  int NameInListWithStatus; // eax
  __int64 v30; // rcx
  int v31; // edx
  __int64 v32; // r12
  ULONG_PTR v33; // rcx
  __int64 CellPaged; // rax
  __int64 v35; // r13
  __int64 v36; // rcx
  __int64 v37; // rdi
  signed __int64 *v38; // rdi
  __int64 v39; // r14
  ULONG_PTR v40; // rcx
  ULONG_PTR v41; // rdx
  __int64 v42; // rax
  unsigned int v43; // r8d
  ULONG_PTR v44; // rcx
  unsigned int v45; // r12d
  ULONG_PTR v46; // rcx
  ULONG_PTR v47; // rdx
  ULONG_PTR v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rdi
  _DWORD *v52; // r12
  int v53; // eax
  ULONG_PTR v54; // rcx
  __int64 v55; // rax
  unsigned __int16 *v56; // rcx
  unsigned int v57; // eax
  int v58; // ecx
  __int64 v59; // rbx
  __int64 v60; // rcx
  unsigned int v61; // eax
  __int64 v62; // r8
  signed __int64 *v63; // rbx
  __int64 v64; // rdi
  __int64 v65; // rbx
  __int64 v66; // rcx
  __int64 v67; // rcx
  ULONG_PTR v68; // rdx
  __int64 v69; // rbx
  char v71; // [rsp+41h] [rbp-BFh] BYREF
  char v72; // [rsp+42h] [rbp-BEh]
  unsigned int BugCheckParameter4[3]; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v74; // [rsp+50h] [rbp-B0h]
  unsigned int v75; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v76[3]; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v77; // [rsp+68h] [rbp-98h]
  _QWORD *v78; // [rsp+70h] [rbp-90h]
  __int64 v79; // [rsp+78h] [rbp-88h] BYREF
  char *v80; // [rsp+80h] [rbp-80h]
  int v81; // [rsp+90h] [rbp-70h] BYREF
  __int64 v82; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 *v83; // [rsp+A0h] [rbp-60h]
  __int128 v84; // [rsp+A8h] [rbp-58h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+B8h] [rbp-48h]
  void **v86; // [rsp+C8h] [rbp-38h] BYREF
  void *v87; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v88; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v89; // [rsp+E8h] [rbp-18h]
  __int128 v90; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v91[2]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v92[3]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0;
  v80 = a1;
  v72 = a4;
  v89 = a3;
  *((_QWORD *)&v88 + 1) = &v88;
  v5 = a1;
  v83 = a2;
  *(_QWORD *)&v88 = &v88;
  v75 = 0;
  v84 = 0LL;
  WORD1(v84) = -1;
  v6 = 0LL;
  v86 = 0LL;
  v7 = 0LL;
  v79 = 0LL;
  v82 = 0LL;
  *(_QWORD *)&BugCheckParameter4[1] = 0LL;
  memset(v92, 0, sizeof(v92));
  v78 = 0LL;
  v71 = 0;
  v81 = 0;
  v90 = 0LL;
  *(_QWORD *)&v76[1] = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v77 = 0LL;
  HvpGetCellContextReinitialize((__int64)&v79);
  HvpGetCellContextReinitialize((__int64)&v82);
  v74 = 0LL;
  HvpGetCellContextReinitialize((__int64)&BugCheckParameter4[1]);
  BugCheckParameter4[0] = -1;
  v76[0] = -1;
  CmpInitializeDelayDerefContext(&v90);
  v87 = 0LL;
  memset(v91, 0, sizeof(v91));
  CmpAttachToRegistryProcess((__int64)v92);
  IsShutdownRundownActive = CmpIsShutdownRundownActive();
  while ( 1 )
  {
    if ( IsShutdownRundownActive )
    {
      started = -1073741431;
      v9 = 0;
      goto LABEL_149;
    }
    CmpLockRegistry();
    v7 = *((_QWORD *)v5 + 1);
    v9 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 32) + 160LL) & 0x100000) != 0 )
    {
      started = -1073741790;
      goto LABEL_149;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v84, v7);
    if ( started < 0 )
    {
      goto LABEL_149;
    }
    CmpLockKcbStackTopExclusiveRestShared((__int64)&v84);
    v4 = 1;
    if ( *((_QWORD *)v5 + 7) || *((_QWORD *)v5 + 8) )
    {
      if ( CmpIsKeyDeletedForKeyBody((__int64)v5, 0LL) )
      {
        v19 = 0;
        started = (v80[48] & 1) != 0 ? -1073740763 : -1073741444;
        goto LABEL_150;
      }
      started = CmpTransSearchAddTransFromKeyBody((__int64)v5, &v76[1]);
      if ( started < 0 )
      {
        goto LABEL_149;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 32) + 160LL) & 2) != 0 )
      {
        started = -1072103423;
LABEL_149:
        v19 = 0;
LABEL_150:
        if ( !v6 )
        {
          goto LABEL_152;
        }
        goto LABEL_151;
      }
    }
    v9 = 0;
LABEL_11:
    v11 = *(_QWORD *)&v76[1];
    if ( CmpIsKeyDeletedForKeyBody((__int64)v5, *(__int64 *)&v76[1]) )
    {
      v4 = 1;
      started = (v80[48] & 1) != 0 ? -1073740763 : -1073741444;
      goto LABEL_143;
    }
    if ( v11 )
    {
      break;
    }
    v12 = (unsigned int *)(v7 + 248);
    if ( *(int *)(v7 + 248) >= 0 )
    {
      v12 = (unsigned int *)(v7 + 264);
      if ( !*(_DWORD *)(v7 + 264) )
      {
        goto LABEL_32;
      }
    }
    started = CmpSnapshotTxOwnerArray(v12, &v75, &v86);
    if ( started < 0 )
    {
      v4 = 1;
LABEL_143:
      v19 = 0;
LABEL_144:
      v9 = 1;
      goto LABEL_150;
    }
    v14 = v75;
    CmpLogTransactionAbortedWithChildName(v7, 0LL, 1, v13, v75);
    CmpUnlockKcbStack((__int64)&v84);
    v4 = 0;
    if ( Privileges[1] )
    {
      CmSiFreeMemory(Privileges[1]);
    }
    v84 = 0LL;
    WORD1(v84) = -1;
    *(_OWORD *)Privileges = 0LL;
    CmpUnlockRegistry();
    started = CmpRollbackTransactionArray(v14, v86, v15, &v81);
    if ( started < 0 )
    {
      goto LABEL_149;
    }
    IsShutdownRundownActive = CmpIsShutdownRundownActive();
    v4 = 0;
  }
  UnitOfWork = CmpAllocateUnitOfWork();
  v78 = UnitOfWork;
  v6 = UnitOfWork;
  if ( !UnitOfWork )
  {
    v4 = 1;
    v19 = 0;
    v9 = 1;
    started = -1073741670;
    goto LABEL_152;
  }
  CmpTransEnlistUowInKcb(UnitOfWork, v7);
  started = CmpTransEnlistUowInCmTrans(v6, v11);
  if ( started < 0 )
  {
    goto LABEL_139;
  }
  if ( !CmpLockIXLockIntent((unsigned int *)(v7 + 248), (__int64)v6) || !CmpLockIXLockExclusive(v7 + 264, v6, 1) )
  {
    started = -1072103423;
LABEL_139:
    v4 = 1;
    v19 = 0;
    goto LABEL_140;
  }
  v17 = (signed __int64 *)(*(_QWORD *)(v7 + 32) + 72LL);
  v18 = KeAbPreAcquire((__int64)v17, 0LL);
  if ( _InterlockedCompareExchange64(v17, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v17, 0, (__int64 *)v18, (__int64)v17);
  }
  if ( v18 )
  {
    *(_BYTE *)(v18 + 18) = 1;
  }
  v19 = 1;
  started = CmpCloneKCBValueListForTrans(v7, *(__int64 *)&v76[1], &v71);
  if ( started >= 0 )
  {
    v20 = *(_QWORD *)(v7 + 32);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 72), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v20 + 72));
    }
    KeAbPostRelease(v20 + 72);
    v11 = *(_QWORD *)&v76[1];
LABEL_32:
    v19 = 0;
    v21 = *(_WORD *)(v7 + 66);
    if ( v21 >= 0 )
    {
      while ( 1 )
      {
        KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)&v84, v21);
        v24 = *(__int16 *)(KcbAtLayerHeight + 66);
        if ( v24 == *(unsigned __int16 *)(v22 + 4) )
        {
          v25 = *(_BYTE *)(KcbAtLayerHeight + 65);
          if ( !v25 )
          {
            goto LABEL_39;
          }
        }
        else
        {
          if ( !(_WORD)v24 )
          {
            goto LABEL_39;
          }
          v25 = *(_BYTE *)(KcbAtLayerHeight + 65);
        }
        if ( v25 == 1 )
        {
          break;
        }
LABEL_39:
        v26 = *(unsigned int *)(KcbAtLayerHeight + 40);
        if ( (_DWORD)v26 != -1 )
        {
          if ( v11 && *(_QWORD *)(KcbAtLayerHeight + 288) == v11 )
          {
            started = CmpFindNameInListWithStatus(
                        *(_QWORD *)(KcbAtLayerHeight + 32),
                        (unsigned int *)(KcbAtLayerHeight + 280),
                        (__int64)v83,
                        0,
                        v76,
                        BugCheckParameter4);
          }
          else
          {
            v27 = *(_QWORD *)(KcbAtLayerHeight + 32);
            if ( (*(_BYTE *)(v27 + 140) & 1) != 0 )
            {
              CellFlat = HvpGetCellFlat(v27, v26, &v82);
            }
            else
            {
              CellFlat = HvpGetCellPaged(v27, v26, (__int64)&v82);
            }
            NameInListWithStatus = CmpFindNameInListWithStatus(
                                     *(_QWORD *)(KcbAtLayerHeight + 32),
                                     (unsigned int *)(CellFlat + 36),
                                     (__int64)v83,
                                     0,
                                     v76,
                                     BugCheckParameter4);
            v30 = *(_QWORD *)(KcbAtLayerHeight + 32);
            started = NameInListWithStatus;
            if ( (*(_BYTE *)(v30 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v30, (__int64)&v82);
            }
            else
            {
              HvpReleaseCellPaged(v30, (unsigned int *)&v82);
            }
          }
          if ( started >= 0 )
          {
            v74 = KcbAtLayerHeight;
            v32 = KcbAtLayerHeight;
            goto LABEL_58;
          }
          if ( started != -1073741772 )
          {
            goto LABEL_136;
          }
          v31 = *(__int16 *)(KcbAtLayerHeight + 66);
          if ( v31 == *((unsigned __int16 *)v80 + 2) || (_WORD)v31 && *(_BYTE *)(KcbAtLayerHeight + 65) )
          {
            break;
          }
        }
        if ( --v21 < 0 )
        {
          break;
        }
        v11 = *(_QWORD *)&v76[1];
      }
    }
    v32 = v74;
LABEL_58:
    if ( BugCheckParameter4[0] == -1 )
    {
      started = -1073741772;
LABEL_136:
      v4 = 1;
      goto LABEL_144;
    }
    v33 = *(_QWORD *)(v32 + 32);
    if ( (*(_BYTE *)(v33 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(v33, BugCheckParameter4[0], &BugCheckParameter4[1]);
    }
    else
    {
      CellPaged = HvpGetCellPaged(v33, BugCheckParameter4[0], (__int64)&BugCheckParameter4[1]);
    }
    v35 = CellPaged;
    if ( CmpIsValueTombstone(*(_QWORD *)(v32 + 32), CellPaged) )
    {
      started = -1073741772;
      goto LABEL_125;
    }
    if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v36, (__int64)&BugCheckParameter4[1]);
    }
    else
    {
      HvpReleaseCellPaged(v36, &BugCheckParameter4[1]);
    }
    v9 = 0;
    v35 = 0LL;
    if ( *(_DWORD *)(v7 + 40) != -1 )
    {
      v37 = *(_QWORD *)(v7 + 32);
      ++*(_QWORD *)(v7 + 304);
      v38 = (signed __int64 *)(v37 + 72);
      v39 = KeAbPreAcquire((__int64)v38, 0LL);
      if ( _InterlockedCompareExchange64(v38, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v38, 0, (__int64 *)v39, (__int64)v38);
      }
      if ( v39 )
      {
        *(_BYTE *)(v39 + 18) = 1;
      }
      v19 = 1;
      if ( !*(_QWORD *)&v76[1] )
      {
        started = HvpMarkCellDirty(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), 0, 0);
        v4 = 1;
        if ( started < 0 )
        {
          goto LABEL_133;
        }
      }
      v40 = *(_QWORD *)(v7 + 32);
      v41 = *(unsigned int *)(v7 + 40);
      if ( (*(_BYTE *)(v40 + 140) & 1) != 0 )
      {
        v42 = HvpGetCellFlat(v40, v41, &v79);
      }
      else
      {
        v42 = HvpGetCellPaged(v40, v41, (__int64)&v79);
      }
      v43 = *(_DWORD *)(v7 + 40);
      v44 = *(_QWORD *)(v7 + 32);
      v77 = v42;
      CmpUpdateKeyNodeAccessBits(v44, v42, v43);
      v45 = BugCheckParameter4[0];
      if ( v72 )
      {
        started = CmpSnapshotKcbStackSecurity((__int64)&v84, *(__int64 *)&v76[1], 0x32414D43u, &v87);
        v4 = 1;
        if ( started < 0 )
        {
          goto LABEL_130;
        }
        started = CmpGetValueForAudit(*(_QWORD *)(v74 + 32), v45, (__int64)v91, 0x31414D43u);
        if ( started < 0 )
        {
          goto LABEL_130;
        }
      }
      v46 = *(_QWORD *)(v7 + 32);
      if ( *(_QWORD *)&v76[1] )
      {
        if ( (*(_BYTE *)(v46 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v46, (__int64)&v79);
        }
        else
        {
          HvpReleaseCellPaged(v46, (unsigned int *)&v79);
        }
        v59 = *(_QWORD *)(v7 + 32);
        v77 = 0LL;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v59 + 72), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v59 + 72));
        }
        KeAbPostRelease(v59 + 72);
        v60 = (__int64)v78;
        v61 = BugCheckParameter4[0];
        v19 = 0;
        *((_DWORD *)v78 + 17) = 6;
        *(_DWORD *)(v60 + 88) = v61;
        started = CmAddLogForAction(v60, 1u, v62);
        v4 = 1;
        if ( started < 0 )
        {
          goto LABEL_133;
        }
        v63 = (signed __int64 *)(*(_QWORD *)(v7 + 32) + 72LL);
        v64 = KeAbPreAcquire((__int64)v63, 0LL);
        if ( _InterlockedCompareExchange64(v63, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v63, 0, (__int64 *)v64, (__int64)v63);
        }
        if ( v64 )
        {
          *(_BYTE *)(v64 + 18) = 1;
        }
        CmpRemoveValueFromList(*(_QWORD *)(v7 + 32), v76[0], (unsigned int *)(v7 + 280));
      }
      else
      {
        v47 = *(unsigned int *)(v7 + 40);
        if ( !*(_WORD *)(v7 + 66) )
        {
          started = HvpMarkCellDirty(v46, v47, 0, 0);
          v4 = 1;
          if ( started >= 0 )
          {
            started = HvpMarkCellDirty(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 100), 0, 0);
            if ( started >= 0 )
            {
              started = HvpMarkCellDirty(*(_QWORD *)(v7 + 32), v45, 0, 0);
              if ( started >= 0 )
              {
                v48 = *(_QWORD *)(v74 + 32);
                if ( (*(_BYTE *)(v48 + 140) & 1) != 0 )
                {
                  v49 = HvpGetCellFlat(v48, v45, &BugCheckParameter4[1]);
                }
                else
                {
                  v49 = HvpGetCellPaged(v48, v45, (__int64)&BugCheckParameter4[1]);
                }
                v32 = v74;
                v35 = v49;
                started = CmpMarkValueDataDirty(*(_QWORD *)(v74 + 32), v49);
                if ( started >= 0 )
                {
                  v50 = *(_QWORD *)(v32 + 32);
                  if ( (*(_BYTE *)(v50 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v50, (__int64)&BugCheckParameter4[1]);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v50, &BugCheckParameter4[1]);
                  }
                  v51 = v77;
                  v35 = 0LL;
                  v52 = (_DWORD *)(v77 + 36);
                  CmpRemoveValueFromList(*(_QWORD *)(v7 + 32), v76[0], (unsigned int *)(v77 + 36));
                  CmpFreeValue(*(_QWORD *)(v7 + 32), BugCheckParameter4[0]);
                  *(_QWORD *)(v51 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  *(_QWORD *)(v7 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  if ( !*v52 )
                  {
                    *(_DWORD *)(v51 + 60) = 0;
                    *(_WORD *)(v7 + 178) = 0;
                    *(_DWORD *)(v51 + 64) = 0;
                    *(_DWORD *)(v7 + 180) = 0;
                  }
                  goto LABEL_109;
                }
LABEL_126:
                if ( v35 )
                {
                  v66 = *(_QWORD *)(v32 + 32);
                  if ( (*(_BYTE *)(v66 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v66, (__int64)&BugCheckParameter4[1]);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v66, &BugCheckParameter4[1]);
                  }
                }
              }
            }
          }
          goto LABEL_130;
        }
        v53 = HvpMarkCellDirty(v46, v47, 0, 0);
        started = v53;
        v4 = 1;
        if ( v7 == v74 )
        {
          if ( v53 >= 0 )
          {
            started = HvpMarkCellDirty(*(_QWORD *)(v7 + 32), v45, 0, 0);
            if ( started >= 0 )
            {
              v54 = *(_QWORD *)(v7 + 32);
              if ( (*(_BYTE *)(v54 + 140) & 1) != 0 )
              {
                v55 = HvpGetCellFlat(v54, v45, &BugCheckParameter4[1]);
              }
              else
              {
                v55 = HvpGetCellPaged(v54, v45, (__int64)&BugCheckParameter4[1]);
              }
              v35 = v55;
              started = CmpMarkValueDataDirty(*(_QWORD *)(v7 + 32), v55);
              if ( started >= 0 )
              {
                CmpFreeValueData(*(_QWORD *)(v7 + 32), *(unsigned int *)(v35 + 8), *(_DWORD *)(v35 + 4));
                *(_DWORD *)(v35 + 8) = -1;
                v51 = v77;
                *(_WORD *)(v35 + 16) |= 2u;
                *(_DWORD *)(v35 + 12) = 0;
                *(_DWORD *)(v35 + 4) = 0;
                *(_QWORD *)(v51 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                v52 = (_DWORD *)(v51 + 36);
                *(_QWORD *)(v7 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                goto LABEL_109;
              }
              v32 = v74;
              goto LABEL_126;
            }
          }
LABEL_130:
          if ( v77 )
          {
            v67 = *(_QWORD *)(v7 + 32);
            if ( (*(_BYTE *)(v67 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v67, (__int64)&v79);
            }
            else
            {
              HvpReleaseCellPaged(v67, (unsigned int *)&v79);
            }
          }
LABEL_133:
          v6 = v78;
          v9 = 1;
          goto LABEL_150;
        }
        if ( v53 < 0 )
        {
          goto LABEL_130;
        }
        v52 = (_DWORD *)(v77 + 36);
        started = CmpSetValueKeyTombstone(
                    *(_QWORD *)(v7 + 32),
                    v77,
                    v83,
                    *(_DWORD *)(v77 + 36),
                    *(_DWORD *)(v7 + 40) >> 31);
        if ( started < 0 )
        {
          goto LABEL_130;
        }
        v51 = v77;
        v56 = v83;
        *(_QWORD *)(v77 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        *(_QWORD *)(v7 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v57 = *v56;
        if ( *(_DWORD *)(v51 + 60) < v57 )
        {
          *(_DWORD *)(v51 + 60) = v57;
          *(_WORD *)(v7 + 178) = *v56;
        }
LABEL_109:
        CmpCleanUpKcbCachedSymlink(v7, (__int64)&v90);
        v58 = *(_DWORD *)(v51 + 40);
        *(_DWORD *)(v7 + 96) = *v52;
        *(_DWORD *)(v7 + 100) = v58;
      }
      v65 = *(_QWORD *)(v7 + 32);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v65 + 72), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)(v65 + 72));
      }
      KeAbPostRelease(v65 + 72);
      v78 = 0LL;
      v71 = 0;
      v19 = 0;
      CmpReportNotifyForKcbStack((__int64)&v84, *(__int64 *)&v76[1], 4, &v88);
      started = 0;
      v32 = v74;
LABEL_125:
      v4 = 1;
      goto LABEL_126;
    }
    CmpUnlockKcbStack((__int64)&v84);
    v4 = 0;
    started = CmpPromoteKey((__int64)&v84, 0, 1);
    if ( started < 0 )
    {
      goto LABEL_133;
    }
    v6 = v78;
    v5 = v80;
    goto LABEL_11;
  }
  v4 = 1;
LABEL_140:
  v9 = 1;
LABEL_151:
  CmpRundownUnitOfWork(v6);
  ExFreePoolWithTag(v6, 'wUMC');
LABEL_152:
  if ( v71 )
  {
    v68 = *(unsigned int *)(v7 + 284);
    if ( (_DWORD)v68 != -1 )
    {
      HvFreeCell(*(_QWORD *)(v7 + 32), v68);
    }
    *(_DWORD *)(v7 + 284) = -1;
    *(_DWORD *)(v7 + 280) = 0;
    *(_QWORD *)(v7 + 288) = 0LL;
  }
  if ( v19 )
  {
    v69 = *(_QWORD *)(v7 + 32);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v69 + 72), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v69 + 72));
    }
    KeAbPostRelease(v69 + 72);
  }
  if ( v4 )
  {
    CmpUnlockKcbStack((__int64)&v84);
  }
  CmpDrainDelayDerefContext(&v90, 0);
  if ( v9 )
  {
    CmpUnlockRegistry();
  }
  if ( (__int128 *)v88 != &v88 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v88);
  }
  CmpDetachFromRegistryProcess((__int64 *)v92);
  if ( started >= 0 && v72 && v87 )
  {
    SeAdtRegistryValueChangedAuditAlarm(0LL, (__int64)v87, 0LL, v83, v80, v89, (__int64)v91, 2);
  }
  if ( *((_QWORD *)&v91[0] + 1) )
  {
    CmpFreeTransientPoolWithTag(*((void **)&v91[0] + 1), 0x34414D43u);
  }
  if ( v87 )
  {
    CmpFreeTransientPoolWithTag(v87, 0x33414D43u);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  return (unsigned int)started;
}
