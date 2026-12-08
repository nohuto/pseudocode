/*
 * XREFs of CmpCreateChild
 * Callers:
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 * Callees:
 *     CmAddLogForAction
 *     CmpAddSubKeyEx
 *     CmpAllocateUnitOfWork
 *     CmpAssignSecurityToKcb
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpSubKeyInfo
 *     CmpCopyName
 *     CmpFreeKeyByCell
 *     CmpFreeSecurityDescriptor
 *     CmpGetEffectiveCellType
 *     CmpGetKcbAtLayerHeight
 *     CmpGetSecurityCacheEntryForKcbStack
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpIsKeyStackDeleted
 *     CmpIsSystemEntity
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLogTransactionAbortedWithChildName
 *     CmpLogUnsupportedOperation
 *     CmpMarkKeyDirty
 *     CmpNameSize
 *     CmpRebuildKcbCacheFromNode
 *     CmpRecordParseFailure
 *     CmpReportNotifyForKcbStack
 *     CmpRundownUnitOfWork
 *     CmpSnapshotTxOwnerArray
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpUndoDeleteKeyForTransEx
 *     CmpUpdateKeyNodeAccessBits
 *     CmUnlockHiveSecurity
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetBinContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     memset
 *     SeAssignSecurity
 *     SeDeassignSecurity
 */

__int64 __fastcall CmpCreateChild(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        UNICODE_STRING *a4,
        __int64 a5,
        __int16 a6,
        int a7,
        char a8,
        __int64 a9)
{
  __int64 v9; // rbx
  char v10; // di
  __int64 v11; // r14
  __int64 v12; // r8
  __int64 KcbAtLayerHeight; // r13
  char v14; // r9
  ULONG_PTR v15; // r15
  ULONG_PTR v16; // rsi
  int v17; // ebx
  _DWORD *v18; // rdi
  char v19; // al
  int v20; // edx
  _DWORD *v21; // r8
  int v22; // edx
  __int16 v23; // cx
  __int16 v24; // dx
  __int64 v25; // r11
  void *v26; // rbx
  __int64 SecurityCacheEntryForKcbStack; // rax
  NTSTATUS v28; // eax
  int v29; // ecx
  unsigned int v30; // eax
  int v31; // r12d
  __int64 v32; // r14
  ULONG_PTR v33; // rdx
  unsigned __int64 CellFlat; // rax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int Cell; // eax
  __int64 *v39; // rax
  __int64 *v40; // r12
  int SecurityDescriptorNode; // eax
  ULONG_PTR v42; // rdx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v44; // rcx
  unsigned int v45; // eax
  __int64 v46; // r14
  _QWORD *UnitOfWork; // rax
  int v48; // eax
  _QWORD *v49; // rax
  _QWORD *v50; // r12
  int v51; // eax
  int v52; // eax
  __int64 v53; // r9
  int v54; // eax
  __int64 v55; // r9
  int v56; // eax
  __int64 v57; // r9
  int v58; // eax
  __int64 v59; // r9
  int v60; // eax
  int v61; // eax
  int v62; // eax
  __int64 v63; // rbx
  __int16 v64; // ax
  unsigned __int16 v65; // ax
  __int16 v66; // cx
  __int64 *v67; // rax
  __int64 *v68; // r14
  int v69; // eax
  char v70; // al
  PVOID v71; // r15
  PVOID v72; // r15
  PSECURITY_DESCRIPTOR v73; // r15
  int v74; // eax
  __int64 v75; // rbx
  int v76; // eax
  _DWORD *v77; // rcx
  _DWORD *v78; // rdx
  int v79; // eax
  ULONG_PTR v80; // rdx
  ULONG_PTR v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rbx
  unsigned int Length; // edx
  unsigned int v85; // eax
  __int64 v86; // rdi
  void *v87; // rcx
  __int64 v88; // rcx
  char v90; // [rsp+40h] [rbp-E8h]
  char v91; // [rsp+41h] [rbp-E7h]
  char v92; // [rsp+43h] [rbp-E5h]
  char v93; // [rsp+44h] [rbp-E4h]
  __int16 v94; // [rsp+48h] [rbp-E0h]
  unsigned int BugCheckParameter4; // [rsp+4Ch] [rbp-DCh] BYREF
  __int16 BugCheckParameter4_4; // [rsp+50h] [rbp-D8h]
  _DWORD BugCheckParameter3[3]; // [rsp+54h] [rbp-D4h] BYREF
  __int64 v98; // [rsp+60h] [rbp-C8h] BYREF
  PVOID v99; // [rsp+68h] [rbp-C0h]
  __int64 v100; // [rsp+70h] [rbp-B8h] BYREF
  int v101; // [rsp+78h] [rbp-B0h]
  PVOID P; // [rsp+80h] [rbp-A8h]
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v104; // [rsp+90h] [rbp-98h]
  void *v105; // [rsp+98h] [rbp-90h] BYREF
  __int64 v106; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v107; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v108; // [rsp+B0h] [rbp-78h]
  _DWORD *v109; // [rsp+B8h] [rbp-70h]
  _QWORD *v110; // [rsp+C0h] [rbp-68h]
  _QWORD *v111; // [rsp+C8h] [rbp-60h]
  size_t Size; // [rsp+D0h] [rbp-58h]
  __int64 v113; // [rsp+D8h] [rbp-50h]
  ULONG_PTR v114; // [rsp+E0h] [rbp-48h]
  _DWORD *v115; // [rsp+E8h] [rbp-40h]
  int v118; // [rsp+138h] [rbp+10h]
  char v119; // [rsp+138h] [rbp+10h]

  v9 = a2;
  v92 = 0;
  v90 = 0;
  v10 = 0;
  v93 = 0;
  v11 = 0LL;
  *(_QWORD *)&BugCheckParameter3[1] = 0LL;
  BugCheckParameter4 = -1;
  v106 = 0xFFFFFFFFLL;
  HvpGetBinContextInitialize((_WORD *)&v106 + 2);
  v105 = 0LL;
  BugCheckParameter3[0] = -1;
  v98 = 0xFFFFFFFFLL;
  HvpGetBinContextInitialize((_WORD *)&v98 + 2);
  v104 = 0LL;
  v100 = 0xFFFFFFFFLL;
  HvpGetBinContextInitialize((_WORD *)&v100 + 2);
  NewDescriptor = 0LL;
  LODWORD(v107) = -1;
  v99 = 0LL;
  v110 = 0LL;
  P = 0LL;
  v111 = 0LL;
  v91 = 0;
  KcbAtLayerHeight = CmpGetKcbAtLayerHeight(v12, *(_WORD *)(v12 + 2));
  v113 = KcbAtLayerHeight;
  v15 = CmpGetKcbAtLayerHeight(v9, *(_WORD *)(v9 + 2));
  v114 = v15;
  v16 = *(_QWORD *)(v15 + 32);
  v109 = (_DWORD *)v16;
  if ( a9 && (*(_DWORD *)(v16 + 160) & 2) != 0 )
  {
    v17 = -1072103423;
    v18 = (_DWORD *)a5;
    CmpRecordParseFailure(a5, 262400, -1072103423);
    v19 = 0;
    goto LABEL_166;
  }
  if ( (a7 & 0xFFFFFFFC) != 0 )
  {
    v17 = -1073741811;
    v20 = 262528;
LABEL_6:
    v18 = (_DWORD *)a5;
    goto LABEL_7;
  }
  if ( (a7 & 1) != 0 || (*(_DWORD *)(v16 + 4112) & 0x20) != 0 )
  {
    v10 = 1;
    v93 = 1;
  }
  if ( (*(_DWORD *)(KcbAtLayerHeight + 8) & 0x80u) != 0 )
  {
    v17 = -1073741790;
    v20 = 262656;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(KcbAtLayerHeight + 32) + 160LL) & 0x100000) != 0 )
  {
    v17 = -1073741790;
    v20 = 262912;
    goto LABEL_6;
  }
  if ( *(_BYTE *)(KcbAtLayerHeight + 65) == 1 )
  {
    v17 = -1073741790;
    v20 = 263168;
    goto LABEL_6;
  }
  v21 = (_DWORD *)(KcbAtLayerHeight + 184);
  if ( CmpVEEnabled == v14 || (v115 = (_DWORD *)(KcbAtLayerHeight + 184), (*v21 & 0x1000000) == 0) )
  {
    v22 = 0;
    v115 = (_DWORD *)(KcbAtLayerHeight + 184);
  }
  else
  {
    v22 = 1;
  }
  v23 = a6 | 0x100;
  if ( !v22 )
  {
    v23 = a6;
  }
  v24 = v23 | 0x200;
  if ( (*v21 & 0x2000000) == 0 )
  {
    v24 = v23;
  }
  v94 = v24;
  if ( v10 && *(_QWORD *)(a3 + 64) )
  {
    v17 = -1073741790;
    v20 = 263424;
    goto LABEL_6;
  }
  v18 = (_DWORD *)a5;
  v101 = *(_DWORD *)(a5 + 24) & 1;
  if ( (unsigned int)CmpGetEffectiveCellType(KcbAtLayerHeight, a9) == 1 && !v101 )
  {
    v17 = -1073741439;
    v20 = 263680;
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(a5 + 160) & 1) == 0 )
  {
    CmpAttachToRegistryProcess(a5 + 168);
    *(_DWORD *)(a5 + 160) |= 1u;
    v25 = a9;
  }
  BugCheckParameter4_4 = v94 & 2;
  if ( (v94 & 2) == 0 )
  {
    if ( v93 )
    {
      NewDescriptor = (PSECURITY_DESCRIPTOR)(CmpGetSecurityCacheEntryForKcbStack(a1, v25, 0LL) + 32);
    }
    else
    {
      if ( (*(_DWORD *)(v15 + 184) & 0x2000000) == 0
        || (v11 = *(_QWORD *)&BugCheckParameter3[1],
            CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, 0LL, (int *)(a5 + 16))) )
      {
        v26 = *(void **)(a3 + 64);
      }
      else
      {
        v26 = 0LL;
      }
      SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack(a1, a9, 0LL);
      v28 = SeAssignSecurity(
              (PSECURITY_DESCRIPTOR)(SecurityCacheEntryForKcbStack + 32),
              v26,
              &NewDescriptor,
              1u,
              (PSECURITY_SUBJECT_CONTEXT)(a3 + 32),
              (PGENERIC_MAPPING)((char *)CmKeyObjectType + 76),
              *((POOL_TYPE *)CmKeyObjectType + 25));
      v17 = v28;
      if ( v28 < 0 )
      {
        CmpRecordParseFailure(a5, 264192, v28);
        v19 = 0;
        goto LABEL_166;
      }
      v9 = a2;
    }
  }
  if ( a9 && !CmpIsKeyStackDeleted(v9, 0LL) )
  {
    v17 = CmpUndoDeleteKeyForTransEx(v15, a9, NewDescriptor);
    if ( v17 >= 0 )
    {
      goto LABEL_8;
    }
    v17 = -1073741772;
    v20 = 263936;
LABEL_7:
    CmpRecordParseFailure((__int64)v18, v20, v17);
LABEL_8:
    v19 = 0;
    goto LABEL_166;
  }
  v29 = v101;
  if ( a9 )
  {
    v29 = 1;
  }
  v118 = v29;
  v30 = *(_DWORD *)(v15 + 40);
  if ( v30 != -1 )
  {
    if ( v29 != v30 >> 31 )
    {
      CmpLogUnsupportedOperation(2u);
    }
    v31 = *(_DWORD *)(v15 + 40) >> 31;
    if ( !a8 )
    {
      v32 = KeAbPreAcquire(v16 + 72, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 72), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)(v16 + 72), 0, (__int64 *)v32, v16 + 72);
      }
      if ( v32 )
      {
        *(_BYTE *)(v32 + 18) = 1;
      }
      v90 = 1;
    }
    v33 = *(unsigned int *)(v15 + 40);
    if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v16, v33, &v106);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v16, v33, (__int64)&v106);
    }
    v11 = CellFlat;
    *(_QWORD *)&BugCheckParameter3[1] = CellFlat;
    if ( (unsigned __int16)CmpNameSize(&a4->Length) != *(_WORD *)(CellFlat + 72) )
    {
      CmpLogUnsupportedOperation(1u);
      v17 = -1073741822;
      v20 = 264448;
      goto LABEL_7;
    }
    v35 = CmpMarkKeyDirty(v16, *(unsigned int *)(v15 + 40), 0);
    v17 = v35;
    if ( v35 < 0 )
    {
      CmpRecordParseFailure(a5, 264704, v35);
      v19 = 0;
      goto LABEL_166;
    }
    v36 = HvpMarkCellDirty(v16, *(unsigned int *)(KcbAtLayerHeight + 40), 0, 0);
    v17 = v36;
    if ( v36 < 0 )
    {
      CmpRecordParseFailure(a5, 264960, v36);
      v19 = 0;
      goto LABEL_166;
    }
    v37 = *(unsigned __int16 *)(a5 + 4);
    if ( (_WORD)v37 )
    {
      Cell = HvAllocateCell(v16, v37, v31, BugCheckParameter3, (__int64 *)&v105, (__int64)&v98);
      v17 = Cell;
      if ( Cell < 0 )
      {
        CmpRecordParseFailure(a5, 265216, Cell);
        v19 = 0;
        goto LABEL_166;
      }
      memmove(v105, *(const void **)(a5 + 8), *(unsigned __int16 *)(a5 + 4));
      if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v16, (__int64)&v98);
      }
      else
      {
        HvpReleaseCellPaged(v16, (unsigned int *)&v98);
      }
      v105 = 0LL;
    }
    v39 = (__int64 *)KeAbPreAcquire(v16 + 1784, 0LL);
    v40 = v39;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 1784), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v16 + 1784), v39, v16 + 1784);
    }
    if ( v40 )
    {
      *((_BYTE *)v40 + 18) = 1;
    }
    v119 = 1;
    SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(
                               v16,
                               *(_DWORD *)(v15 + 40),
                               v11,
                               *(_DWORD *)(v15 + 40) >> 31,
                               NewDescriptor,
                               1,
                               (unsigned int *)&v107);
    v17 = SecurityDescriptorNode;
    if ( SecurityDescriptorNode >= 0 )
    {
      CmpFreeSecurityDescriptor(v16, *(unsigned int *)(v15 + 40));
      *(_DWORD *)(v11 + 44) = v107;
      CmUnlockHiveSecurity(v16);
      v119 = 0;
      *(_DWORD *)(v11 + 48) = BugCheckParameter3[0];
      *(_WORD *)(v11 + 74) = *(_WORD *)(a5 + 4);
      BugCheckParameter3[0] = -1;
      CmpCopyName((_BYTE *)(v11 + 76), a4);
      *(_BYTE *)(v11 + 13) |= 3u;
      *(_WORD *)(v11 + 2) = v94;
      if ( *(_WORD *)(v11 + 72) < a4->Length )
      {
        *(_WORD *)(v11 + 2) = v94 | 0x20;
      }
      *(_QWORD *)(v11 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ++*(_QWORD *)(v15 + 304);
      CmpRebuildKcbCacheFromNode(v15, v11, 0LL, 0);
      v42 = *(unsigned int *)(KcbAtLayerHeight + 40);
      if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(v16, v42, &v100);
      }
      else
      {
        CellPaged = HvpGetCellPaged(v16, v42, (__int64)&v100);
      }
      v44 = CellPaged;
      v104 = CellPaged;
      *(_QWORD *)(CellPaged + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *(_QWORD *)(KcbAtLayerHeight + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ++*(_QWORD *)(KcbAtLayerHeight + 304);
      v45 = *(unsigned __int16 *)(v11 + 74);
      if ( *(_DWORD *)(v44 + 56) < v45 )
      {
        *(_DWORD *)(v44 + 56) = v45;
      }
      if ( v90 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 72), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v16 + 72));
        }
        KeAbPostRelease(v16 + 72);
        v90 = 0;
      }
      CmpReportNotifyForKcbStack(a1, 0LL, 1, 0LL);
      v17 = 0;
      v11 = *(_QWORD *)&BugCheckParameter3[1];
    }
    else
    {
      CmpRecordParseFailure(a5, 265728, SecurityDescriptorNode);
      v11 = *(_QWORD *)&BugCheckParameter3[1];
    }
    goto LABEL_165;
  }
  if ( !a8 )
  {
    v46 = KeAbPreAcquire(v16 + 72, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 72), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)(v16 + 72), 0, (__int64 *)v46, v16 + 72);
    }
    if ( v46 )
    {
      *(_BYTE *)(v46 + 18) = 1;
    }
    v90 = 1;
    v11 = *(_QWORD *)&BugCheckParameter3[1];
  }
  if ( !a9 )
  {
    if ( *(_QWORD *)(KcbAtLayerHeight + 240) )
    {
      if ( (a7 & 2) != 0 )
      {
        v17 = -1072103423;
        v20 = 267648;
        goto LABEL_7;
      }
      v52 = CmpSnapshotTxOwnerArray(
              (unsigned int *)(KcbAtLayerHeight + 248),
              (_DWORD *)(a5 + 120),
              (void ***)(a5 + 128));
      v17 = v52;
      if ( v52 >= 0 )
      {
        CmpLogTransactionAbortedWithChildName(KcbAtLayerHeight, a4, 6, v53, *(_DWORD *)(a5 + 120));
        *(_DWORD *)(a5 + 100) |= 4u;
        v17 = -1073741267;
        v20 = 268032;
        goto LABEL_7;
      }
      CmpRecordParseFailure(a5, 267776, v52);
      v19 = 0;
    }
    else if ( *(int *)(KcbAtLayerHeight + 248) >= 0 )
    {
      if ( *(_DWORD *)(v15 + 248) )
      {
        if ( (a7 & 2) != 0 )
        {
          v17 = -1072103423;
          v20 = 268672;
          goto LABEL_7;
        }
        v56 = CmpSnapshotTxOwnerArray((unsigned int *)(v15 + 248), (_DWORD *)(a5 + 120), (void ***)(a5 + 128));
        v17 = v56;
        if ( v56 >= 0 )
        {
          CmpLogTransactionAbortedWithChildName(KcbAtLayerHeight, a4, 6, v57, *(_DWORD *)(a5 + 120));
          *(_DWORD *)(a5 + 100) |= 4u;
          v17 = -1073741267;
          v20 = 269056;
          goto LABEL_7;
        }
        CmpRecordParseFailure(a5, 268800, v56);
        v19 = 0;
      }
      else
      {
        if ( !*(_DWORD *)(v15 + 264) )
        {
          goto LABEL_138;
        }
        if ( (a7 & 2) != 0 )
        {
          v17 = -1072103423;
          v20 = 269184;
          goto LABEL_7;
        }
        v58 = CmpSnapshotTxOwnerArray((unsigned int *)(v15 + 264), (_DWORD *)(a5 + 120), (void ***)(a5 + 128));
        v17 = v58;
        if ( v58 >= 0 )
        {
          CmpLogTransactionAbortedWithChildName(KcbAtLayerHeight, a4, 6, v59, *(_DWORD *)(a5 + 120));
          *(_DWORD *)(a5 + 100) |= 4u;
          v17 = -1073741267;
          v20 = 269568;
          goto LABEL_7;
        }
        CmpRecordParseFailure(a5, 269312, v58);
        v19 = 0;
      }
    }
    else
    {
      if ( (a7 & 2) != 0 )
      {
        v17 = -1072103423;
        v20 = 268160;
        goto LABEL_7;
      }
      v54 = CmpSnapshotTxOwnerArray(
              (unsigned int *)(KcbAtLayerHeight + 248),
              (_DWORD *)(a5 + 120),
              (void ***)(a5 + 128));
      v17 = v54;
      if ( v54 >= 0 )
      {
        CmpLogTransactionAbortedWithChildName(KcbAtLayerHeight, a4, 6, v55, *(_DWORD *)(a5 + 120));
        *(_DWORD *)(a5 + 100) |= 4u;
        v17 = -1073741267;
        v20 = 268544;
        goto LABEL_7;
      }
      CmpRecordParseFailure(a5, 268288, v54);
      v19 = 0;
    }
LABEL_166:
    if ( v19 )
    {
      CmUnlockHiveSecurity(v16);
    }
    goto LABEL_168;
  }
  UnitOfWork = CmpAllocateUnitOfWork();
  v99 = UnitOfWork;
  v110 = UnitOfWork;
  if ( !UnitOfWork )
  {
    v17 = -1073741670;
    v20 = 265984;
    goto LABEL_7;
  }
  CmpTransEnlistUowInKcb(UnitOfWork, KcbAtLayerHeight);
  v48 = CmpTransEnlistUowInCmTrans(v99, a9);
  v17 = v48;
  if ( v48 < 0 )
  {
    CmpRecordParseFailure(a5, 266240, v48);
    v19 = 0;
    goto LABEL_166;
  }
  v49 = CmpAllocateUnitOfWork();
  P = v49;
  v111 = v49;
  if ( !v49 )
  {
    v17 = -1073741670;
    v20 = 266496;
    goto LABEL_7;
  }
  CmpTransEnlistUowInKcb(v49, v15);
  v50 = P;
  v51 = CmpTransEnlistUowInCmTrans(P, a9);
  v17 = v51;
  if ( v51 < 0 )
  {
    CmpRecordParseFailure(a5, 266752, v51);
    v19 = 0;
    goto LABEL_166;
  }
  if ( !CmpLockIXLockIntent((unsigned int *)(KcbAtLayerHeight + 248), (__int64)v99) )
  {
    v17 = -1072103423;
    v20 = 267008;
    goto LABEL_7;
  }
  if ( !CmpLockIXLockExclusive(v15 + 248, v50, 0) )
  {
    v17 = -1072103423;
    v20 = 267264;
    goto LABEL_7;
  }
  if ( !CmpLockIXLockExclusive(v15 + 264, v50, 1) )
  {
    v17 = -1072103423;
    v20 = 267520;
    goto LABEL_7;
  }
LABEL_138:
  LODWORD(Size) = (unsigned __int16)CmpNameSize(&a4->Length) + 76;
  v60 = HvAllocateCell(v16, Size, v118, &BugCheckParameter4, (__int64 *)&BugCheckParameter3[1], (__int64)&v106);
  v17 = v60;
  if ( v60 < 0 )
  {
    CmpRecordParseFailure(a5, 269824, v60);
    v11 = *(_QWORD *)&BugCheckParameter3[1];
    v19 = 0;
    goto LABEL_166;
  }
  v61 = *(unsigned __int16 *)(a5 + 4);
  if ( (_WORD)v61 )
  {
    v62 = HvAllocateCell(v16, v61, v118, BugCheckParameter3, (__int64 *)&v105, (__int64)&v98);
    v17 = v62;
    if ( v62 < 0 )
    {
      CmpRecordParseFailure(a5, 270080, v62);
      v11 = *(_QWORD *)&BugCheckParameter3[1];
      v19 = 0;
      goto LABEL_166;
    }
    memmove(v105, *(const void **)(a5 + 8), *(unsigned __int16 *)(a5 + 4));
    if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v16, (__int64)&v98);
    }
    else
    {
      HvpReleaseCellPaged(v16, (unsigned int *)&v98);
    }
    v105 = 0LL;
  }
  v63 = *(_QWORD *)&BugCheckParameter3[1];
  memset(*(void **)&BugCheckParameter3[1], 0, (unsigned int)Size);
  v64 = 27500;
  if ( !BugCheckParameter4_4 )
  {
    v64 = 27502;
  }
  *(_WORD *)v63 = v64;
  *(_BYTE *)(v63 + 12) = CmpAccessBitForPhase;
  if ( *(_BYTE *)(KcbAtLayerHeight + 65) == 3 )
  {
    *(_BYTE *)(v63 + 13) |= 3u;
  }
  else
  {
    *(_BYTE *)(v63 + 13) &= 0xFCu;
  }
  *(_WORD *)(v63 + 2) = v94;
  v11 = *(_QWORD *)&BugCheckParameter3[1];
  *(_QWORD *)(*(_QWORD *)&BugCheckParameter3[1] + 4LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_DWORD *)(v11 + 16) = *(_DWORD *)(KcbAtLayerHeight + 40);
  *(_QWORD *)(v11 + 28) = -1LL;
  v109 = (_DWORD *)(v11 + 40);
  *(_DWORD *)(v11 + 40) = -1;
  v108 = v11 + 44;
  *(_DWORD *)(v11 + 44) = -1;
  *(_DWORD *)(v11 + 48) = BugCheckParameter3[0];
  *(_WORD *)(v11 + 74) = *(_WORD *)(a5 + 4);
  BugCheckParameter3[0] = -1;
  if ( (*v115 & 0x80u) != 0 )
  {
    *(_DWORD *)(v11 + 52) ^= (*(_DWORD *)(v11 + 52) ^ (*v115 << 16)) & 0xF00000;
  }
  v65 = CmpCopyName((_BYTE *)(v11 + 76), a4);
  *(_WORD *)(v11 + 72) = v65;
  if ( v65 < a4->Length )
  {
    *(_WORD *)(v11 + 2) |= 0x20u;
  }
  v66 = BugCheckParameter4_4;
  if ( BugCheckParameter4_4 )
  {
    *(_QWORD *)(v11 + 36) = *(_QWORD *)(a5 + 48);
    *(_DWORD *)(v11 + 28) = *(_DWORD *)(a5 + 40);
  }
  v92 = 1;
  if ( !v66 )
  {
    v67 = (__int64 *)KeAbPreAcquire(v16 + 1784, 0LL);
    v68 = v67;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 1784), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v16 + 1784), v67, v16 + 1784);
    }
    if ( v68 )
    {
      *((_BYTE *)v68 + 18) = 1;
    }
    v119 = 1;
    v11 = *(_QWORD *)&BugCheckParameter3[1];
    v69 = CmpGetSecurityDescriptorNodeEx(
            v16,
            BugCheckParameter4,
            *(__int64 *)&BugCheckParameter3[1],
            BugCheckParameter4 >> 31,
            NewDescriptor,
            0,
            (unsigned int *)v108);
    v17 = v69;
    if ( v69 < 0 )
    {
      CmpRecordParseFailure(a5, 270592, v69);
LABEL_165:
      v19 = v119;
      goto LABEL_166;
    }
    CmUnlockHiveSecurity(v16);
  }
  v74 = HvpMarkCellDirty(v16, *(unsigned int *)(KcbAtLayerHeight + 40), 0, 0);
  v17 = v74;
  if ( v74 < 0 )
  {
    CmpRecordParseFailure(a5, 270848, v74);
    v70 = 0;
    goto LABEL_169;
  }
  v75 = a9;
  if ( !a9 )
  {
    v76 = CmpAddSubKeyEx(v16, *(unsigned int *)(KcbAtLayerHeight + 40), BugCheckParameter4, 0);
    v17 = v76;
    if ( v76 < 0 )
    {
      CmpRecordParseFailure(a5, 271104, v76);
      v70 = 0;
      goto LABEL_169;
    }
    v75 = 0LL;
  }
  v91 = 1;
  *(_DWORD *)(v15 + 40) = BugCheckParameter4;
  BugCheckParameter4 = -1;
  *(_QWORD *)(v15 + 240) = v75;
  if ( (v94 & 0x40) == 0 )
  {
    *(_DWORD *)(v15 + 96) = *(_DWORD *)(v11 + 36);
    *(_DWORD *)(v15 + 100) = *v109;
  }
  ++*(_QWORD *)(v15 + 304);
  CmpRebuildKcbCacheFromNode(v15, v11, 0LL, 0);
  if ( !BugCheckParameter4_4 )
  {
    CmpAssignSecurityToKcb(v15, *(unsigned int *)v108, 0LL, 0, 0);
  }
  if ( v75 )
  {
    v77 = P;
    *((_DWORD *)P + 17) = 0;
    v77[18] = v101;
    v78 = v99;
    *((_QWORD *)v77 + 10) = v99;
    v78[17] = 1;
    *((_QWORD *)v78 + 11) = v15;
    v79 = CmAddLogForAction((__int64)v77, 1u);
    v17 = v79;
    if ( v79 < 0 )
    {
      CmpRecordParseFailure(a5, 271360, v79);
LABEL_168:
      v70 = v91;
      goto LABEL_169;
    }
    P = 0LL;
    v99 = 0LL;
  }
  v80 = *(unsigned int *)(KcbAtLayerHeight + 40);
  v81 = *(_QWORD *)(KcbAtLayerHeight + 32);
  if ( (*(_BYTE *)(v81 + 140) & 1) != 0 )
  {
    v82 = HvpGetCellFlat(v81, v80, &v100);
  }
  else
  {
    v82 = HvpGetCellPaged(v81, v80, (__int64)&v100);
  }
  v83 = v82;
  v104 = v82;
  CmpUpdateKeyNodeAccessBits(*(_QWORD *)(KcbAtLayerHeight + 32), v82, *(_DWORD *)(KcbAtLayerHeight + 40));
  *(_QWORD *)(v83 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  Length = a4->Length;
  if ( (unsigned __int16)*(_DWORD *)(v83 + 52) < Length )
  {
    *(_WORD *)(v83 + 52) = Length;
  }
  v85 = *(unsigned __int16 *)(a5 + 4);
  if ( *(_DWORD *)(v83 + 56) < v85 )
  {
    *(_DWORD *)(v83 + 56) = v85;
  }
  ++*(_QWORD *)(KcbAtLayerHeight + 304);
  *(_WORD *)(KcbAtLayerHeight + 176) = *(_WORD *)(v83 + 52);
  *(_QWORD *)(KcbAtLayerHeight + 168) = *(_QWORD *)(v83 + 4);
  CmpCleanUpSubKeyInfo(KcbAtLayerHeight, 1);
  if ( v90 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 72), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v16 + 72));
    }
    KeAbPostRelease(v16 + 72);
    v90 = 0;
  }
  CmpReportNotifyForKcbStack(a1, a9, 1, 0LL);
  v17 = 0;
  v70 = 0;
  v11 = *(_QWORD *)&BugCheckParameter3[1];
LABEL_169:
  if ( v70 )
  {
    BugCheckParameter4 = *(_DWORD *)(v15 + 40);
    *(_DWORD *)(v15 + 40) = -1;
    *(_DWORD *)(v15 + 96) = 0;
    *(_DWORD *)(v15 + 100) = -1;
    *(_WORD *)(v15 + 186) = 0;
    *(_DWORD *)(v15 + 112) = 0;
    *(_QWORD *)(v15 + 168) = 0LL;
    *(_QWORD *)(v15 + 176) = 0LL;
    *(_DWORD *)(v15 + 184) &= 0xFFFFFF00;
    *(_BYTE *)(v15 + 185) = 0;
    *(_QWORD *)(v15 + 240) = 0LL;
    *(_QWORD *)(v15 + 88) = 0LL;
  }
  v71 = P;
  if ( P )
  {
    CmpRundownUnitOfWork(P);
    ExFreePoolWithTag(v71, 'wUMC');
  }
  v72 = v99;
  if ( v99 )
  {
    CmpRundownUnitOfWork(v99);
    ExFreePoolWithTag(v72, 'wUMC');
  }
  v73 = NewDescriptor;
  if ( NewDescriptor && !v93 )
  {
    if ( (*v18 & 1) != 0 && (v18[6] & 4) != 0 )
    {
      SeDeassignSecurity(&NewDescriptor);
    }
    else
    {
      v86 = *(_QWORD *)(a3 + 72);
      v87 = *(void **)(v86 + 48);
      if ( v87 )
      {
        ExFreePoolWithTag(v87, 0);
      }
      *(_QWORD *)(v86 + 48) = v73;
    }
  }
  if ( v104 )
  {
    v88 = *(_QWORD *)(KcbAtLayerHeight + 32);
    if ( (*(_BYTE *)(v88 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v88, (__int64)&v100);
    }
    else
    {
      HvpReleaseCellPaged(v88, (unsigned int *)&v100);
    }
  }
  if ( v105 )
  {
    if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v16, (__int64)&v98);
    }
    else
    {
      HvpReleaseCellPaged(v16, (unsigned int *)&v98);
    }
  }
  if ( BugCheckParameter3[0] != -1 )
  {
    HvFreeCell(v16, BugCheckParameter3[0]);
  }
  if ( v11 )
  {
    if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v16, (__int64)&v106);
    }
    else
    {
      HvpReleaseCellPaged(v16, (unsigned int *)&v106);
    }
  }
  if ( BugCheckParameter4 != -1 )
  {
    if ( v92 )
    {
      CmpFreeKeyByCell(v16, BugCheckParameter4, 0);
    }
    else
    {
      HvFreeCell(v16, BugCheckParameter4);
    }
  }
  if ( v90 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 72), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v16 + 72));
    }
    KeAbPostRelease(v16 + 72);
  }
  return (unsigned int)v17;
}
