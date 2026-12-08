/*
 * XREFs of CmSetValueKey
 * Callers:
 *     NtSetValueKey
 * Callees:
 *     __security_check_cookie
 *     CmAddLogForAction
 *     CmpAddValueKeyNew
 *     CmpAddValueToListEx
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpKcbCachedSymlink
 *     CmpCloneKCBValueListForTrans
 *     CmpCompareNewValueDataAgainstKCBCache
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpFindNameInListWithStatus
 *     CmpFreeTransientPoolWithTag
 *     CmpFreeValue
 *     CmpGetValueForAudit
 *     CmpInitializeDelayDerefContext
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsKeyStackSymlink
 *     CmpIsShutdownRundownActive
 *     CmpIsValueTombstone
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLockKcbStackShared
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLogTransactionAbortedWithChildName
 *     CmpPromoteKey
 *     CmpRemoveValueFromList
 *     CmpReportNotifyForKcbStack
 *     CmpRollbackTransactionArray
 *     CmpRundownUnitOfWork
 *     CmpSetValueKeyExisting
 *     CmpSetValueKeyNew
 *     CmpSignalDeferredPosts
 *     CmpSnapshotKcbStackSecurity
 *     CmpSnapshotTxOwnerArray
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpSwapValueInList
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpTryConvertKcbLockSharedToExclusive
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmpUpdateKeyNodeAccessBits
 *     CmSiFreeMemory
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     HvFreeCell
 *     HvpGetBinContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     RtlEqualUnicodeString
 *     RtlIsSandboxedToken
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmSetValueKey(
        __int64 a1,
        const UNICODE_STRING *a2,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        unsigned __int64 a6,
        char a7)
{
  __int64 v7; // r14
  _QWORD *v8; // r13
  ULONG_PTR v9; // rsi
  int v10; // rdx^4
  __int64 v11; // rdx
  char IsShutdownRundownActive; // al
  int started; // edi
  _QWORD *v14; // rdi
  char v15; // r12
  char v16; // r15
  __int64 v17; // r15
  unsigned int *v18; // rcx
  __int64 v19; // r9
  unsigned int v20; // ebx
  __int64 v21; // r8
  _QWORD *UnitOfWork; // rax
  signed __int64 *v23; // rdi
  __int64 v24; // r14
  char v25; // r14
  __int64 v26; // rdi
  unsigned int v27; // edi
  int v28; // eax
  __int64 v29; // rdi
  signed __int64 *v30; // rdi
  __int64 v31; // r14
  __int64 v32; // r12
  ULONG_PTR v33; // rcx
  ULONG_PTR v34; // rdx
  __int64 CellFlat; // rax
  __int64 v36; // r13
  unsigned int *v37; // rdx
  unsigned int v38; // r15d
  ULONG_PTR v39; // rcx
  __int64 CellPaged; // rax
  __int64 v41; // rcx
  bool IsValueTombstone; // di
  BOOL v43; // eax
  int v44; // edi
  ULONG_PTR v45; // rcx
  __int64 v46; // rax
  int v47; // eax
  __int64 v48; // rcx
  unsigned int v49; // r15d
  PCUNICODE_STRING v50; // rcx
  unsigned int Length; // eax
  int v52; // ecx
  __int64 v53; // rbx
  __int64 v54; // rcx
  ULONG_PTR v55; // rcx
  __int64 v56; // rbx
  _DWORD *v57; // rcx
  int v58; // eax
  __int64 v59; // rcx
  signed __int64 *v60; // rbx
  __int64 v61; // r14
  ULONG_PTR v62; // rcx
  __int64 v63; // rbx
  char *v64; // r12
  ULONG_PTR *v65; // rbx
  ULONG_PTR v66; // rdx
  ULONG_PTR v67; // rbx
  void *v68; // rbx
  void *Src; // [rsp+28h] [rbp-E0h]
  size_t Size; // [rsp+30h] [rbp-D8h]
  size_t v72; // [rsp+38h] [rbp-D0h]
  char v73; // [rsp+48h] [rbp-C0h]
  char v74; // [rsp+49h] [rbp-BFh]
  char v75; // [rsp+4Ah] [rbp-BEh] BYREF
  char *v76; // [rsp+50h] [rbp-B8h]
  int v77; // [rsp+58h] [rbp-B0h]
  unsigned int v78; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v79; // [rsp+60h] [rbp-A8h]
  unsigned int BugCheckParameter3; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int BugCheckParameter3_4; // [rsp+68h] [rbp-A0h]
  unsigned int BugCheckParameter4; // [rsp+6Ch] [rbp-9Ch] BYREF
  BOOL BugCheckParameter4_4; // [rsp+70h] [rbp-98h]
  unsigned int v84; // [rsp+78h] [rbp-90h] BYREF
  int v85; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v86; // [rsp+80h] [rbp-88h] BYREF
  __int64 v87; // [rsp+88h] [rbp-80h] BYREF
  PCUNICODE_STRING String2; // [rsp+90h] [rbp-78h]
  __int64 v89; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v90; // [rsp+A0h] [rbp-68h]
  __int128 v91; // [rsp+A8h] [rbp-60h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+B8h] [rbp-50h]
  int v93; // [rsp+C8h] [rbp-40h] BYREF
  void *v94; // [rsp+D0h] [rbp-38h]
  int v95; // [rsp+D8h] [rbp-30h]
  void **v96; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v97; // [rsp+F0h] [rbp-18h] BYREF
  void *v98; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v99; // [rsp+108h] [rbp+0h]
  __int128 v100; // [rsp+110h] [rbp+8h] BYREF
  __int128 v101; // [rsp+120h] [rbp+18h] BYREF
  __int128 v102; // [rsp+130h] [rbp+28h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+140h] [rbp+38h] BYREF
  _OWORD v104[3]; // [rsp+160h] [rbp+58h] BYREF

  v99 = a6;
  *((_QWORD *)&v97 + 1) = &v97;
  *(_QWORD *)&v97 = &v97;
  v7 = a1;
  String2 = a2;
  v8 = 0LL;
  v76 = (char *)a1;
  v9 = 0LL;
  v91 = 0LL;
  WORD1(v91) = -1;
  v94 = a4;
  BugCheckParameter3_4 = a3;
  v86 = 0;
  v96 = 0LL;
  v78 = 0;
  memset(v104, 0, sizeof(v104));
  v90 = 0LL;
  v75 = 0;
  v93 = 0;
  v100 = 0LL;
  v89 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v87 = 0xFFFFFFFFLL;
  HvpGetBinContextInitialize((_WORD *)&v87 + 2);
  v85 = v10;
  v84 = -1;
  HvpGetBinContextInitialize(&v85);
  CmpInitializeDelayDerefContext(&v100);
  v101 = 0LL;
  BugCheckParameter4 = -1;
  v102 = 0LL;
  BugCheckParameter3 = -1;
  v98 = (void *)v11;
  BugCheckParameter4_4 = v11;
  LOBYTE(v77) = KeGetCurrentThread()->PreviousMode;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  CmpAttachToRegistryProcess((__int64)v104);
  IsShutdownRundownActive = CmpIsShutdownRundownActive();
  v79 = a5;
LABEL_2:
  if ( IsShutdownRundownActive )
  {
    v16 = 0;
    v74 = 0;
    v25 = 0;
    started = -1073741431;
    goto LABEL_137;
  }
  CmpLockRegistry();
  v9 = *(_QWORD *)(v7 + 8);
  v74 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 32) + 160LL) & 0x100000) != 0 )
  {
    started = -1073741790;
    goto LABEL_159;
  }
  started = CmpStartKcbStackForTopLayerKcb((__int64)&v91, v9);
  if ( started < 0 )
  {
LABEL_159:
    v16 = 0;
    v25 = 0;
    goto LABEL_137;
  }
  v14 = (_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v7 + 56) || *v14 )
  {
    CmpLockKcbStackTopExclusiveRestShared((__int64)&v91);
    v16 = 1;
    v15 = 1;
  }
  else
  {
    CmpLockKcbStackShared((__int64)&v91);
    v15 = 0;
    v16 = 1;
  }
  v73 = 1;
  if ( !*(_QWORD *)(v7 + 56) && !*v14 )
  {
    goto LABEL_14;
  }
  if ( CmpIsKeyDeletedForKeyBody(v7, 0LL) )
  {
    v64 = v76;
    v25 = 0;
    started = -1073740763;
    if ( (v76[48] & 1) == 0 )
    {
      started = -1073741444;
    }
LABEL_138:
    if ( v8 )
    {
      goto LABEL_139;
    }
    goto LABEL_140;
  }
  started = CmpTransSearchAddTransFromKeyBody(v7, &v89);
  if ( started < 0 )
  {
LABEL_154:
    v25 = 0;
LABEL_137:
    v64 = v76;
    goto LABEL_138;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 32) + 160LL) & 2) != 0 )
  {
    started = -1072103423;
    goto LABEL_154;
  }
LABEL_14:
  v17 = v89;
  while ( 1 )
  {
    if ( CmpIsKeyDeletedForKeyBody(v7, v17) )
    {
      v64 = v76;
      v25 = 0;
      v16 = 1;
      started = -1073740763;
      if ( (v76[48] & 1) == 0 )
      {
        started = -1073741444;
      }
      goto LABEL_138;
    }
    if ( *(_BYTE *)(v9 + 65) == 1 )
    {
      started = -1073741790;
      goto LABEL_149;
    }
    if ( v17 )
    {
      break;
    }
    v18 = (unsigned int *)(v9 + 248);
    if ( *(int *)(v9 + 248) < 0 || (v18 = (unsigned int *)(v9 + 264), *(_DWORD *)(v9 + 264)) )
    {
      started = CmpSnapshotTxOwnerArray(v18, &v86, &v96);
      if ( started >= 0 )
      {
        v20 = v86;
        CmpLogTransactionAbortedWithChildName(v9, 0LL, 1, v19, v86);
        CmpUnlockKcbStack((__int64)&v91);
        v16 = 0;
        if ( Privileges[1] )
        {
          CmSiFreeMemory(Privileges[1]);
        }
        v91 = 0LL;
        WORD1(v91) = -1;
        *(_OWORD *)Privileges = 0LL;
        CmpUnlockRegistry();
        v74 = 0;
        started = CmpRollbackTransactionArray(v20, v96, v21, &v93);
        if ( started >= 0 )
        {
          IsShutdownRundownActive = CmpIsShutdownRundownActive();
          goto LABEL_2;
        }
        goto LABEL_154;
      }
LABEL_149:
      v25 = 0;
      goto LABEL_136;
    }
LABEL_37:
    v25 = 0;
    if ( CmpIsKeyStackSymlink((__int64)&v91) )
    {
      if ( BugCheckParameter3_4 != 6
        || (v27 = v79, (v79 & 1) != 0)
        || v79 > 0xFFFF
        || !String2
        || !RtlEqualUnicodeString(&CmSymbolicLinkValueName, String2, 1u)
        || RtlIsSandboxedToken(&SubjectContext, v77) )
      {
        started = -1073741790;
        goto LABEL_136;
      }
    }
    else
    {
      v27 = v79;
    }
    if ( *(_DWORD *)(v9 + 40) == -1 )
    {
      CmpUnlockKcbStack((__int64)&v91);
      v73 = 0;
      started = CmpPromoteKey((__int64)&v91, 0, 1);
      if ( started < 0 )
      {
        goto LABEL_136;
      }
      v7 = (__int64)v76;
      v15 = 1;
      v73 = 1;
    }
    else
    {
      if ( v15 )
      {
        goto LABEL_57;
      }
      v28 = CmpCompareNewValueDataAgainstKCBCache(v9, (__int64)String2, BugCheckParameter3_4, v94, v27);
      if ( v28 != 1 )
      {
        if ( !v28 )
        {
          started = 0;
          goto LABEL_136;
        }
        v15 = 1;
        if ( *(struct _KTHREAD **)(v9 + 56) != KeGetCurrentThread() && !CmpTryConvertKcbLockSharedToExclusive(v9) )
        {
          CmpUnlockKcbStack((__int64)&v91);
          CmpLockKcbStackTopExclusiveRestShared((__int64)&v91);
          v7 = (__int64)v76;
          goto LABEL_14;
        }
LABEL_57:
        v29 = *(_QWORD *)(v9 + 32);
        ++*(_QWORD *)(v9 + 304);
        v30 = (signed __int64 *)(v29 + 72);
        v31 = KeAbPreAcquire((__int64)v30, 0LL);
        if ( _InterlockedCompareExchange64(v30, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v30, 0, (__int64 *)v31, (__int64)v30);
        }
        if ( v31 )
        {
          *(_BYTE *)(v31 + 18) = 1;
        }
        v32 = v89;
        v25 = 1;
        if ( !v89 )
        {
          started = HvpMarkCellDirty(*(_QWORD *)(v9 + 32), *(unsigned int *)(v9 + 40), 0, 0);
          if ( started < 0 )
          {
LABEL_136:
            v16 = v73;
            goto LABEL_137;
          }
        }
        v33 = *(_QWORD *)(v9 + 32);
        v34 = *(unsigned int *)(v9 + 40);
        if ( (*(_BYTE *)(v33 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v33, v34, &v87);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v33, v34, (__int64)&v87);
        }
        v36 = CellFlat;
        CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v9 + 32), CellFlat, *(_DWORD *)(v9 + 40));
        v37 = (unsigned int *)(v9 + 280);
        if ( !v32 )
        {
          v37 = (unsigned int *)(v36 + 36);
        }
        started = CmpFindNameInListWithStatus(*(_QWORD *)(v9 + 32), v37, (__int64)String2, 0, &v78, &BugCheckParameter4);
        if ( (int)(started + 0x80000000) >= 0 && started != -1073741772 )
        {
          goto LABEL_104;
        }
        v38 = BugCheckParameter4;
        if ( a7 )
        {
          started = CmpSnapshotKcbStackSecurity((__int64)&v91, v32, 0x33414D43u, &v98);
          if ( started < 0 )
          {
            goto LABEL_104;
          }
          if ( v38 != -1 )
          {
            v39 = *(_QWORD *)(v9 + 32);
            if ( (*(_BYTE *)(v39 + 140) & 1) != 0 )
            {
              CellPaged = HvpGetCellFlat(v39, v38, &v84);
            }
            else
            {
              CellPaged = HvpGetCellPaged(v39, v38, (__int64)&v84);
            }
            IsValueTombstone = CmpIsValueTombstone(*(_QWORD *)(v9 + 32), CellPaged);
            BugCheckParameter4_4 = !IsValueTombstone;
            if ( (*(_BYTE *)(v41 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v41, (__int64)&v84);
            }
            else
            {
              HvpReleaseCellPaged(v41, &v84);
            }
            if ( IsValueTombstone
              || (started = CmpGetValueForAudit(*(_QWORD *)(v9 + 32), v38, (__int64)&v101, 0x34414D43u), started >= 0) )
            {
              v43 = BugCheckParameter4_4;
              goto LABEL_83;
            }
LABEL_104:
            if ( v36 )
            {
              v54 = *(_QWORD *)(v9 + 32);
              if ( (*(_BYTE *)(v54 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v54, (__int64)&v87);
              }
              else
              {
                HvpReleaseCellPaged(v54, (unsigned int *)&v87);
              }
            }
            if ( BugCheckParameter3 != -1 )
            {
              CmpFreeValue(*(_QWORD *)(v9 + 32), BugCheckParameter3);
            }
            v8 = v90;
            goto LABEL_136;
          }
          v43 = 0;
LABEL_83:
          BugCheckParameter4_4 = v43;
        }
        v44 = *(_DWORD *)(v9 + 40) >> 31;
        v95 = v44;
        if ( v32 )
        {
          LODWORD(Src) = v79;
          started = CmpAddValueKeyNew(
                      *(_QWORD *)(v9 + 32),
                      &String2->Length,
                      BugCheckParameter3_4,
                      v94,
                      (size_t)Src,
                      1,
                      (int *)&BugCheckParameter3);
          if ( started < 0 )
          {
            goto LABEL_104;
          }
          v55 = *(_QWORD *)(v9 + 32);
          if ( v38 == -1 )
          {
            v78 = *(_DWORD *)(v9 + 280);
            started = CmpAddValueToListEx(v55, BugCheckParameter3, v78, 1, (unsigned int *)(v9 + 280), 1);
            if ( started < 0 )
            {
              goto LABEL_104;
            }
          }
          else
          {
            CmpSwapValueInList(v55, BugCheckParameter3, v78, v9 + 280);
          }
          v56 = *(_QWORD *)(v9 + 32);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v56 + 72), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(v56 + 72));
          }
          KeAbPostRelease(v56 + 72);
          v57 = v90;
          if ( BugCheckParameter4 == -1 )
          {
            v58 = 4;
          }
          else
          {
            *((_DWORD *)v90 + 22) = BugCheckParameter4;
            v58 = 5;
          }
          v57[17] = v58;
          v57[18] = v95;
          v57[23] = BugCheckParameter3;
          started = CmAddLogForAction((__int64)v57, 1u);
          if ( started >= 0 )
          {
            goto LABEL_102;
          }
          if ( v36 )
          {
            v59 = *(_QWORD *)(v9 + 32);
            if ( (*(_BYTE *)(v59 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v59, (__int64)&v87);
            }
            else
            {
              HvpReleaseCellPaged(v59, (unsigned int *)&v87);
            }
            v36 = 0LL;
          }
          v60 = (signed __int64 *)(*(_QWORD *)(v9 + 32) + 72LL);
          v61 = KeAbPreAcquire((__int64)v60, 0LL);
          if ( _InterlockedCompareExchange64(v60, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v60, 0, (__int64 *)v61, (__int64)v60);
          }
          if ( v61 )
          {
            *(_BYTE *)(v61 + 18) = 1;
          }
          v62 = *(_QWORD *)(v9 + 32);
          if ( BugCheckParameter4 == -1 )
          {
            CmpRemoveValueFromList(v62, v78, (unsigned int *)(v9 + 280));
          }
          else
          {
            CmpSwapValueInList(v62, BugCheckParameter4, v78, v9 + 280);
          }
          v63 = *(_QWORD *)(v9 + 32);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v63 + 72), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(v63 + 72));
          }
          KeAbPostRelease(v63 + 72);
        }
        else
        {
          v45 = *(_QWORD *)(v9 + 32);
          if ( v38 == -1 )
          {
            v49 = v79;
            LODWORD(v72) = v79;
            started = CmpSetValueKeyNew(v45, v36, &String2->Length, v78, BugCheckParameter3_4, v94, v72, v44);
            if ( started < 0 )
            {
              goto LABEL_104;
            }
          }
          else
          {
            if ( (*(_BYTE *)(v45 + 140) & 1) != 0 )
            {
              v46 = HvpGetCellFlat(v45, v38, &v84);
            }
            else
            {
              v46 = HvpGetCellPaged(v45, v38, (__int64)&v84);
            }
            LODWORD(Size) = v79;
            v47 = CmpSetValueKeyExisting(*(_QWORD *)(v9 + 32), v38, v46, BugCheckParameter3_4, (char *)v94, Size, v44);
            v48 = *(_QWORD *)(v9 + 32);
            started = v47;
            if ( (*(_BYTE *)(v48 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v48, (__int64)&v84);
            }
            else
            {
              HvpReleaseCellPaged(v48, &v84);
            }
            if ( started < 0 )
            {
              goto LABEL_104;
            }
            v49 = v79;
          }
          v50 = String2;
          Length = String2->Length;
          if ( *(_DWORD *)(v36 + 60) < Length )
          {
            *(_DWORD *)(v36 + 60) = Length;
            *(_WORD *)(v9 + 178) = v50->Length;
          }
          if ( *(_DWORD *)(v36 + 64) < v49 )
          {
            *(_DWORD *)(v36 + 64) = v49;
            *(_DWORD *)(v9 + 180) = v49;
          }
          *(_QWORD *)(v36 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *(_QWORD *)(v9 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          CmpCleanUpKcbCachedSymlink(v9, (__int64)&v100);
          v52 = *(_DWORD *)(v36 + 40);
          v53 = *(_QWORD *)(v9 + 32);
          *(_DWORD *)(v9 + 96) = *(_DWORD *)(v36 + 36);
          *(_DWORD *)(v9 + 100) = v52;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v53 + 72), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(v53 + 72));
          }
          KeAbPostRelease(v53 + 72);
LABEL_102:
          BugCheckParameter3 = -1;
          v90 = 0LL;
          v75 = 0;
          CmpReportNotifyForKcbStack((__int64)&v91, v89, 4, &v97);
          started = 0;
        }
        v25 = 0;
        goto LABEL_104;
      }
      CmpUnlockKcbStack((__int64)&v91);
      CmpLockKcbStackTopExclusiveRestShared((__int64)&v91);
      v7 = (__int64)v76;
    }
  }
  UnitOfWork = CmpAllocateUnitOfWork();
  v90 = UnitOfWork;
  v8 = UnitOfWork;
  if ( !UnitOfWork )
  {
    v16 = 1;
    started = -1073741670;
    v64 = v76;
    v25 = 0;
    goto LABEL_140;
  }
  CmpTransEnlistUowInKcb(UnitOfWork, v9);
  started = CmpTransEnlistUowInCmTrans(v8, v17);
  if ( started < 0 )
  {
    goto LABEL_145;
  }
  if ( CmpLockIXLockIntent((unsigned int *)(v9 + 248), (__int64)v8) && CmpLockIXLockExclusive(v9 + 264, v8, 1) )
  {
    v23 = (signed __int64 *)(*(_QWORD *)(v9 + 32) + 72LL);
    v24 = KeAbPreAcquire((__int64)v23, 0LL);
    if ( _InterlockedCompareExchange64(v23, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v23, 0, (__int64 *)v24, (__int64)v23);
    }
    if ( v24 )
    {
      *(_BYTE *)(v24 + 18) = 1;
    }
    v25 = 1;
    started = CmpCloneKCBValueListForTrans(v9, v89, &v75);
    if ( started < 0 )
    {
      goto LABEL_146;
    }
    v26 = *(_QWORD *)(v9 + 32);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v26 + 72), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v26 + 72));
    }
    KeAbPostRelease(v26 + 72);
    v17 = v89;
    goto LABEL_37;
  }
  started = -1072103423;
LABEL_145:
  v25 = 0;
LABEL_146:
  v16 = 1;
  v64 = v76;
LABEL_139:
  CmpRundownUnitOfWork(v8);
  ExFreePoolWithTag(v8, 'wUMC');
LABEL_140:
  v65 = (ULONG_PTR *)(v9 + 32);
  if ( v75 )
  {
    v66 = *(unsigned int *)(v9 + 284);
    if ( (_DWORD)v66 != -1 )
    {
      HvFreeCell(*v65, v66);
    }
    *(_DWORD *)(v9 + 284) = -1;
    *(_DWORD *)(v9 + 280) = 0;
    *(_QWORD *)(v9 + 288) = 0LL;
  }
  if ( v25 )
  {
    v67 = *v65;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v67 + 72), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v67 + 72));
    }
    KeAbPostRelease(v67 + 72);
  }
  if ( v16 )
  {
    CmpUnlockKcbStack((__int64)&v91);
  }
  CmpDrainDelayDerefContext(&v100, 0);
  if ( v74 )
  {
    CmpUnlockRegistry();
  }
  if ( (__int128 *)v97 != &v97 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v97);
  }
  CmpDetachFromRegistryProcess((__int64 *)v104);
  SeReleaseSubjectContext(&SubjectContext);
  v68 = v98;
  if ( started >= 0 && a7 && v98 )
  {
    *(_QWORD *)&v102 = __PAIR64__(v79, BugCheckParameter3_4);
    *((_QWORD *)&v102 + 1) = v94;
    SeAdtRegistryValueChangedAuditAlarm(
      0LL,
      (__int64)v98,
      0LL,
      &String2->Length,
      v64,
      v99,
      (__int64)&v101,
      BugCheckParameter4_4);
  }
  if ( *((_QWORD *)&v101 + 1) )
  {
    CmpFreeTransientPoolWithTag(*((void **)&v101 + 1), 0x34414D43u);
  }
  if ( v68 )
  {
    CmpFreeTransientPoolWithTag(v68, 0x33414D43u);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  return (unsigned int)started;
}
