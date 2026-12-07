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
  __int64 v57; // r8
  _DWORD *v58; // rcx
  int v59; // eax
  __int64 v60; // rcx
  signed __int64 *v61; // rbx
  __int64 v62; // r14
  ULONG_PTR v63; // rcx
  __int64 v64; // rbx
  char *v65; // r12
  ULONG_PTR *v66; // rbx
  ULONG_PTR v67; // rdx
  ULONG_PTR v68; // rbx
  void *v69; // rbx
  void *Src; // [rsp+28h] [rbp-E0h]
  size_t Size; // [rsp+30h] [rbp-D8h]
  size_t v73; // [rsp+38h] [rbp-D0h]
  char v74; // [rsp+48h] [rbp-C0h]
  char v75; // [rsp+49h] [rbp-BFh]
  char v76; // [rsp+4Ah] [rbp-BEh] BYREF
  char *v77; // [rsp+50h] [rbp-B8h]
  int v78; // [rsp+58h] [rbp-B0h]
  unsigned int v79; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v80; // [rsp+60h] [rbp-A8h]
  unsigned int BugCheckParameter3; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int BugCheckParameter3_4; // [rsp+68h] [rbp-A0h]
  unsigned int BugCheckParameter4; // [rsp+6Ch] [rbp-9Ch] BYREF
  BOOL BugCheckParameter4_4; // [rsp+70h] [rbp-98h]
  unsigned int v85; // [rsp+78h] [rbp-90h] BYREF
  int v86; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v87; // [rsp+80h] [rbp-88h] BYREF
  __int64 v88; // [rsp+88h] [rbp-80h] BYREF
  PCUNICODE_STRING String2; // [rsp+90h] [rbp-78h]
  __int64 v90; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v91; // [rsp+A0h] [rbp-68h]
  __int128 v92; // [rsp+A8h] [rbp-60h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+B8h] [rbp-50h]
  int v94; // [rsp+C8h] [rbp-40h] BYREF
  void *v95; // [rsp+D0h] [rbp-38h]
  int v96; // [rsp+D8h] [rbp-30h]
  void **v97; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v98; // [rsp+F0h] [rbp-18h] BYREF
  void *v99; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v100; // [rsp+108h] [rbp+0h]
  __int128 v101; // [rsp+110h] [rbp+8h] BYREF
  __int128 v102; // [rsp+120h] [rbp+18h] BYREF
  __int128 v103; // [rsp+130h] [rbp+28h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+140h] [rbp+38h] BYREF
  _OWORD v105[3]; // [rsp+160h] [rbp+58h] BYREF

  v100 = a6;
  *((_QWORD *)&v98 + 1) = &v98;
  *(_QWORD *)&v98 = &v98;
  v7 = a1;
  String2 = a2;
  v8 = 0LL;
  v77 = (char *)a1;
  v9 = 0LL;
  v92 = 0LL;
  WORD1(v92) = -1;
  v95 = a4;
  BugCheckParameter3_4 = a3;
  v87 = 0;
  v97 = 0LL;
  v79 = 0;
  memset(v105, 0, sizeof(v105));
  v91 = 0LL;
  v76 = 0;
  v94 = 0;
  v101 = 0LL;
  v90 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v88 = 0xFFFFFFFFLL;
  HvpGetBinContextInitialize((_WORD *)&v88 + 2);
  v86 = v10;
  v85 = -1;
  HvpGetBinContextInitialize(&v86);
  CmpInitializeDelayDerefContext(&v101);
  v102 = 0LL;
  BugCheckParameter4 = -1;
  v103 = 0LL;
  BugCheckParameter3 = -1;
  v99 = (void *)v11;
  BugCheckParameter4_4 = v11;
  LOBYTE(v78) = KeGetCurrentThread()->PreviousMode;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  CmpAttachToRegistryProcess((__int64)v105);
  IsShutdownRundownActive = CmpIsShutdownRundownActive();
  v80 = a5;
LABEL_2:
  if ( IsShutdownRundownActive )
  {
    v16 = 0;
    v75 = 0;
    v25 = 0;
    started = -1073741431;
    goto LABEL_137;
  }
  CmpLockRegistry();
  v9 = *(_QWORD *)(v7 + 8);
  v75 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 32) + 160LL) & 0x100000) != 0 )
  {
    started = -1073741790;
    goto LABEL_159;
  }
  started = CmpStartKcbStackForTopLayerKcb((__int64)&v92, v9);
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
    CmpLockKcbStackTopExclusiveRestShared((__int64)&v92);
    v16 = 1;
    v15 = 1;
  }
  else
  {
    CmpLockKcbStackShared((__int64)&v92);
    v15 = 0;
    v16 = 1;
  }
  v74 = 1;
  if ( !*(_QWORD *)(v7 + 56) && !*v14 )
  {
    goto LABEL_14;
  }
  if ( CmpIsKeyDeletedForKeyBody(v7, 0LL) )
  {
    v65 = v77;
    v25 = 0;
    started = -1073740763;
    if ( (v77[48] & 1) == 0 )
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
  started = CmpTransSearchAddTransFromKeyBody(v7, &v90);
  if ( started < 0 )
  {
LABEL_154:
    v25 = 0;
LABEL_137:
    v65 = v77;
    goto LABEL_138;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 32) + 160LL) & 2) != 0 )
  {
    started = -1072103423;
    goto LABEL_154;
  }
LABEL_14:
  v17 = v90;
  while ( 1 )
  {
    if ( CmpIsKeyDeletedForKeyBody(v7, v17) )
    {
      v65 = v77;
      v25 = 0;
      v16 = 1;
      started = -1073740763;
      if ( (v77[48] & 1) == 0 )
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
      started = CmpSnapshotTxOwnerArray(v18, &v87, &v97);
      if ( started >= 0 )
      {
        v20 = v87;
        CmpLogTransactionAbortedWithChildName(v9, 0LL, 1, v19, v87);
        CmpUnlockKcbStack((__int64)&v92);
        v16 = 0;
        if ( Privileges[1] )
        {
          CmSiFreeMemory(Privileges[1]);
        }
        v92 = 0LL;
        WORD1(v92) = -1;
        *(_OWORD *)Privileges = 0LL;
        CmpUnlockRegistry();
        v75 = 0;
        started = CmpRollbackTransactionArray(v20, v97, v21, &v94);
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
    if ( CmpIsKeyStackSymlink((__int64)&v92) )
    {
      if ( BugCheckParameter3_4 != 6
        || (v27 = v80, (v80 & 1) != 0)
        || v80 > 0xFFFF
        || !String2
        || !RtlEqualUnicodeString(&CmSymbolicLinkValueName, String2, 1u)
        || RtlIsSandboxedToken(&SubjectContext, v78) )
      {
        started = -1073741790;
        goto LABEL_136;
      }
    }
    else
    {
      v27 = v80;
    }
    if ( *(_DWORD *)(v9 + 40) == -1 )
    {
      CmpUnlockKcbStack((__int64)&v92);
      v74 = 0;
      started = CmpPromoteKey((__int64)&v92, 0, 1);
      if ( started < 0 )
      {
        goto LABEL_136;
      }
      v7 = (__int64)v77;
      v15 = 1;
      v74 = 1;
    }
    else
    {
      if ( v15 )
      {
        goto LABEL_57;
      }
      v28 = CmpCompareNewValueDataAgainstKCBCache(v9, (__int64)String2, BugCheckParameter3_4, v95, v27);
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
          CmpUnlockKcbStack((__int64)&v92);
          CmpLockKcbStackTopExclusiveRestShared((__int64)&v92);
          v7 = (__int64)v77;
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
        v32 = v90;
        v25 = 1;
        if ( !v90 )
        {
          started = HvpMarkCellDirty(*(_QWORD *)(v9 + 32), *(unsigned int *)(v9 + 40), 0, 0);
          if ( started < 0 )
          {
LABEL_136:
            v16 = v74;
            goto LABEL_137;
          }
        }
        v33 = *(_QWORD *)(v9 + 32);
        v34 = *(unsigned int *)(v9 + 40);
        if ( (*(_BYTE *)(v33 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v33, v34, &v88);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v33, v34, (__int64)&v88);
        }
        v36 = CellFlat;
        CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v9 + 32), CellFlat, *(_DWORD *)(v9 + 40));
        v37 = (unsigned int *)(v9 + 280);
        if ( !v32 )
        {
          v37 = (unsigned int *)(v36 + 36);
        }
        started = CmpFindNameInListWithStatus(*(_QWORD *)(v9 + 32), v37, (__int64)String2, 0, &v79, &BugCheckParameter4);
        if ( (int)(started + 0x80000000) >= 0 && started != -1073741772 )
        {
          goto LABEL_104;
        }
        v38 = BugCheckParameter4;
        if ( a7 )
        {
          started = CmpSnapshotKcbStackSecurity((__int64)&v92, v32, 0x33414D43u, &v99);
          if ( started < 0 )
          {
            goto LABEL_104;
          }
          if ( v38 != -1 )
          {
            v39 = *(_QWORD *)(v9 + 32);
            if ( (*(_BYTE *)(v39 + 140) & 1) != 0 )
            {
              CellPaged = HvpGetCellFlat(v39, v38, &v85);
            }
            else
            {
              CellPaged = HvpGetCellPaged(v39, v38, (__int64)&v85);
            }
            IsValueTombstone = CmpIsValueTombstone(*(_QWORD *)(v9 + 32), CellPaged);
            BugCheckParameter4_4 = !IsValueTombstone;
            if ( (*(_BYTE *)(v41 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v41, (__int64)&v85);
            }
            else
            {
              HvpReleaseCellPaged(v41, &v85);
            }
            if ( IsValueTombstone
              || (started = CmpGetValueForAudit(*(_QWORD *)(v9 + 32), v38, (__int64)&v102, 0x34414D43u), started >= 0) )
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
                HvpReleaseCellFlat(v54, (__int64)&v88);
              }
              else
              {
                HvpReleaseCellPaged(v54, (unsigned int *)&v88);
              }
            }
            if ( BugCheckParameter3 != -1 )
            {
              CmpFreeValue(*(_QWORD *)(v9 + 32), BugCheckParameter3);
            }
            v8 = v91;
            goto LABEL_136;
          }
          v43 = 0;
LABEL_83:
          BugCheckParameter4_4 = v43;
        }
        v44 = *(_DWORD *)(v9 + 40) >> 31;
        v96 = v44;
        if ( v32 )
        {
          LODWORD(Src) = v80;
          started = CmpAddValueKeyNew(
                      *(_QWORD *)(v9 + 32),
                      &String2->Length,
                      BugCheckParameter3_4,
                      v95,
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
            v79 = *(_DWORD *)(v9 + 280);
            started = CmpAddValueToListEx(v55, BugCheckParameter3, v79, 1, (unsigned int *)(v9 + 280), 1);
            if ( started < 0 )
            {
              goto LABEL_104;
            }
          }
          else
          {
            CmpSwapValueInList(v55, BugCheckParameter3, v79, v9 + 280);
          }
          v56 = *(_QWORD *)(v9 + 32);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v56 + 72), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(v56 + 72));
          }
          KeAbPostRelease(v56 + 72);
          v58 = v91;
          if ( BugCheckParameter4 == -1 )
          {
            v59 = 4;
          }
          else
          {
            *((_DWORD *)v91 + 22) = BugCheckParameter4;
            v59 = 5;
          }
          v58[17] = v59;
          v58[18] = v96;
          v58[23] = BugCheckParameter3;
          started = CmAddLogForAction((__int64)v58, 1u, v57);
          if ( started >= 0 )
          {
            goto LABEL_102;
          }
          if ( v36 )
          {
            v60 = *(_QWORD *)(v9 + 32);
            if ( (*(_BYTE *)(v60 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v60, (__int64)&v88);
            }
            else
            {
              HvpReleaseCellPaged(v60, (unsigned int *)&v88);
            }
            v36 = 0LL;
          }
          v61 = (signed __int64 *)(*(_QWORD *)(v9 + 32) + 72LL);
          v62 = KeAbPreAcquire((__int64)v61, 0LL);
          if ( _InterlockedCompareExchange64(v61, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v61, 0, (__int64 *)v62, (__int64)v61);
          }
          if ( v62 )
          {
            *(_BYTE *)(v62 + 18) = 1;
          }
          v63 = *(_QWORD *)(v9 + 32);
          if ( BugCheckParameter4 == -1 )
          {
            CmpRemoveValueFromList(v63, v79, (unsigned int *)(v9 + 280));
          }
          else
          {
            CmpSwapValueInList(v63, BugCheckParameter4, v79, v9 + 280);
          }
          v64 = *(_QWORD *)(v9 + 32);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v64 + 72), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(v64 + 72));
          }
          KeAbPostRelease(v64 + 72);
        }
        else
        {
          v45 = *(_QWORD *)(v9 + 32);
          if ( v38 == -1 )
          {
            v49 = v80;
            LODWORD(v73) = v80;
            started = CmpSetValueKeyNew(v45, v36, &String2->Length, v79, BugCheckParameter3_4, v95, v73, v44);
            if ( started < 0 )
            {
              goto LABEL_104;
            }
          }
          else
          {
            if ( (*(_BYTE *)(v45 + 140) & 1) != 0 )
            {
              v46 = HvpGetCellFlat(v45, v38, &v85);
            }
            else
            {
              v46 = HvpGetCellPaged(v45, v38, (__int64)&v85);
            }
            LODWORD(Size) = v80;
            v47 = CmpSetValueKeyExisting(*(_QWORD *)(v9 + 32), v38, v46, BugCheckParameter3_4, (char *)v95, Size, v44);
            v48 = *(_QWORD *)(v9 + 32);
            started = v47;
            if ( (*(_BYTE *)(v48 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v48, (__int64)&v85);
            }
            else
            {
              HvpReleaseCellPaged(v48, &v85);
            }
            if ( started < 0 )
            {
              goto LABEL_104;
            }
            v49 = v80;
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
          CmpCleanUpKcbCachedSymlink(v9, (__int64)&v101);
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
          v91 = 0LL;
          v76 = 0;
          CmpReportNotifyForKcbStack((__int64)&v92, v90, 4, &v98);
          started = 0;
        }
        v25 = 0;
        goto LABEL_104;
      }
      CmpUnlockKcbStack((__int64)&v92);
      CmpLockKcbStackTopExclusiveRestShared((__int64)&v92);
      v7 = (__int64)v77;
    }
  }
  UnitOfWork = CmpAllocateUnitOfWork();
  v91 = UnitOfWork;
  v8 = UnitOfWork;
  if ( !UnitOfWork )
  {
    v16 = 1;
    started = -1073741670;
    v65 = v77;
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
    started = CmpCloneKCBValueListForTrans(v9, v90, &v76);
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
    v17 = v90;
    goto LABEL_37;
  }
  started = -1072103423;
LABEL_145:
  v25 = 0;
LABEL_146:
  v16 = 1;
  v65 = v77;
LABEL_139:
  CmpRundownUnitOfWork(v8);
  ExFreePoolWithTag(v8, 'wUMC');
LABEL_140:
  v66 = (ULONG_PTR *)(v9 + 32);
  if ( v76 )
  {
    v67 = *(unsigned int *)(v9 + 284);
    if ( (_DWORD)v67 != -1 )
    {
      HvFreeCell(*v66, v67);
    }
    *(_DWORD *)(v9 + 284) = -1;
    *(_DWORD *)(v9 + 280) = 0;
    *(_QWORD *)(v9 + 288) = 0LL;
  }
  if ( v25 )
  {
    v68 = *v66;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v68 + 72), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v68 + 72));
    }
    KeAbPostRelease(v68 + 72);
  }
  if ( v16 )
  {
    CmpUnlockKcbStack((__int64)&v92);
  }
  CmpDrainDelayDerefContext(&v101, 0);
  if ( v75 )
  {
    CmpUnlockRegistry();
  }
  if ( (__int128 *)v98 != &v98 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v98);
  }
  CmpDetachFromRegistryProcess((__int64 *)v105);
  SeReleaseSubjectContext(&SubjectContext);
  v69 = v99;
  if ( started >= 0 && a7 && v99 )
  {
    *(_QWORD *)&v103 = __PAIR64__(v80, BugCheckParameter3_4);
    *((_QWORD *)&v103 + 1) = v95;
    SeAdtRegistryValueChangedAuditAlarm(
      0LL,
      (__int64)v99,
      0LL,
      &String2->Length,
      v65,
      v100,
      (__int64)&v102,
      BugCheckParameter4_4);
  }
  if ( *((_QWORD *)&v102 + 1) )
  {
    CmpFreeTransientPoolWithTag(*((void **)&v102 + 1), 0x34414D43u);
  }
  if ( v69 )
  {
    CmpFreeTransientPoolWithTag(v69, 0x33414D43u);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  return (unsigned int)started;
}
