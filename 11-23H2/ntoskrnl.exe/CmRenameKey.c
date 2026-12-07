/*
 * XREFs of CmRenameKey
 * Callers:
 *     NtRenameKey
 * Callees:
 *     __security_check_cookie
 *     CmpAbortRollbackPacket
 *     CmpAddSubKeyToList
 *     CmpAllocateLayerInfoForKcb
 *     CmpCheckKeySecurityDescriptorAccess
 *     CmpCleanupRollbackPacket
 *     CmpCleanUpSubKeyInfo
 *     CmpCopyName
 *     CmpCreateKeyControlBlock
 *     CmpCreateLayerLink
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDereferenceSecurityNode
 *     CmpDiscardKcb
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpDrainDelayDerefContext
 *     CmpDuplicateIndex
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpFindKcbInHashEntryByName
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeIndexByCell
 *     CmpFreeKeyByCell
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpGetKcbAtLayerHeight
 *     CmpGetKeyNodeForKcb
 *     CmpGetNameControlBlock
 *     CmpGetSecurityCacheEntryForKcbStack
 *     CmpHashUnicodeComponent
 *     CmpInitializeDelayDerefContext
 *     CmpInitializeKeyNodeStack
 *     CmpInsertKeyHash
 *     CmpInvalidateSubtree
 *     CmpIsKeyStackDeleted
 *     CmpIsShutdownRundownActive
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpLockRegistryExclusive
 *     CmpLogTransactionAbortedWithChildName
 *     CmpLogUnsupportedOperation
 *     CmpMarkAllChildrenDirty
 *     CmpMarkEntireIndexDirty
 *     CmpMarkKeyDirty
 *     CmpMarkKeyUnbacked
 *     CmpNameSize
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPrepareForSubtreeInvalidation
 *     CmpPrepareToInvalidateAllHigherLayerKcbs
 *     CmpPromoteKey
 *     CmpPromoteSubtree
 *     CmpReferenceKeyControlBlock
 *     CmpReferenceSecurityNode
 *     CmpRemoveKeyHash
 *     CmpRemoveSubKeyFromList
 *     CmpReportNotify
 *     CmpSearchForOpenSubKeys
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpSubtreeEnumeratorAdvance
 *     CmpSubtreeEnumeratorBeginForKcbStack
 *     CmpSubtreeEnumeratorCleanup
 *     CmpSubtreeEnumeratorGetCurrentKeyStacks
 *     CmpSubtreeEnumeratorReset
 *     CmpSubtreeEnumeratorStartForKcbStack
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnlockRegistry
 *     CmpUpdateParentForEachSon
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     HvAllocateCell
 *     HvFreeCell
 *     HvMarkCellDirty
 *     HvpGetBinContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset
 */

__int64 __fastcall CmRenameKey(__int64 a1, __m128i *a2, KPROCESSOR_MODE a3)
{
  _QWORD *v3; // rdi
  __int64 v4; // r15
  __int64 v5; // rbx
  ULONG_PTR v6; // r14
  __int64 v7; // r12
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  __int64 v13; // rsi
  ULONG_PTR v14; // r13
  int started; // r14d
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 SecurityCacheEntryForKcbStack; // rax
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // r8
  char v22; // di
  int v23; // eax
  __int64 v24; // r9
  unsigned int v25; // ebx
  unsigned int v26; // edi
  ULONG_PTR KcbInHashEntryByName; // rax
  __int64 v28; // r12
  bool IsKeyStackDeleted; // al
  __int64 v30; // r8
  __int64 v31; // r10
  __int16 v32; // dx
  __int64 v33; // rax
  __int16 v34; // dx
  int v35; // r9d
  char v36; // al
  char v37; // al
  int v38; // eax
  __int64 v39; // r12
  __int64 v40; // r8
  __int64 KcbAtLayerHeight; // r13
  int v42; // eax
  char v43; // al
  __int64 KeyNodeForKcb; // rax
  int SubKeyByNameWithStatus; // eax
  __int64 v46; // rcx
  __int16 v47; // r14
  int v48; // edx
  __int64 CellFlat; // rax
  int v50; // eax
  __int64 v51; // r9
  char v52; // r13
  int v53; // eax
  char v54; // di
  unsigned int v55; // ecx
  __int64 v56; // rcx
  ULONG_PTR v57; // r14
  __int16 v58; // cx
  bool v59; // zf
  __int64 v60; // r13
  ULONG_PTR v61; // rax
  ULONG_PTR v62; // r14
  ULONG_PTR v63; // rax
  int v64; // edx
  ULONG_PTR *v65; // r13
  __int64 v66; // rax
  int v67; // eax
  __int64 v68; // rcx
  __int64 v69; // r13
  ULONG_PTR v70; // rdx
  ULONG_PTR v71; // rdx
  int i; // eax
  __int64 EntryAtLayerHeight; // rax
  unsigned __int16 v74; // ax
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rbx
  __m128i *v79; // r14
  unsigned __int16 v80; // ax
  unsigned int v81; // r13d
  __int64 v82; // rbx
  __int64 v83; // rbx
  __int64 v84; // rcx
  __int64 v85; // rax
  ULONG_PTR v86; // rdx
  ULONG_PTR v87; // rdx
  unsigned __int64 v88; // rbx
  __int64 v89; // rdx
  unsigned int v90; // ecx
  unsigned int v91; // ecx
  __int64 v92; // rax
  char v93; // cl
  __int64 v94; // rcx
  _QWORD *v95; // rax
  __int64 v96; // rdx
  _QWORD *v97; // rcx
  ULONG_PTR v98; // rcx
  __int64 v99; // rcx
  _WORD *v100; // rax
  void *v101; // rcx
  int j; // eax
  __int64 v103; // rax
  __int64 v104; // rcx
  __int64 v105; // rcx
  __int64 v107; // [rsp+30h] [rbp-D0h]
  __int64 v108; // [rsp+38h] [rbp-C8h]
  char v109; // [rsp+50h] [rbp-B0h]
  char v110; // [rsp+52h] [rbp-AEh]
  char v111; // [rsp+54h] [rbp-ACh]
  __int64 v112; // [rsp+58h] [rbp-A8h]
  ULONG_PTR BugCheckParameter3; // [rsp+60h] [rbp-A0h]
  __int16 v115; // [rsp+68h] [rbp-98h]
  unsigned int v116; // [rsp+6Ch] [rbp-94h]
  unsigned int v117; // [rsp+70h] [rbp-90h] BYREF
  unsigned int BugCheckParameter4; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int BugCheckParameter4_4; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v120; // [rsp+7Ch] [rbp-84h] BYREF
  int v121; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR v122; // [rsp+88h] [rbp-78h]
  __int64 v123; // [rsp+90h] [rbp-70h]
  __int64 v124; // [rsp+98h] [rbp-68h] BYREF
  __m128i *v125; // [rsp+A0h] [rbp-60h]
  __int64 v126; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v127; // [rsp+B0h] [rbp-50h]
  __int64 v128; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v129; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v130; // [rsp+C8h] [rbp-38h] BYREF
  ULONG_PTR v131; // [rsp+D8h] [rbp-28h]
  __int64 v132; // [rsp+E0h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+E8h] [rbp-18h]
  __int64 v134; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v135; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v136; // [rsp+108h] [rbp+8h] BYREF
  _WORD *NameControlBlock; // [rsp+110h] [rbp+10h]
  unsigned int v138; // [rsp+118h] [rbp+18h] BYREF
  __int64 v139; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v140[2]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD v141[2]; // [rsp+130h] [rbp+30h] BYREF
  ULONG_PTR v142; // [rsp+138h] [rbp+38h] BYREF
  __int128 v143; // [rsp+140h] [rbp+40h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+150h] [rbp+50h]
  __int128 v145; // [rsp+160h] [rbp+60h] BYREF
  PPRIVILEGE_SET v146[2]; // [rsp+170h] [rbp+70h]
  __int128 v147; // [rsp+180h] [rbp+80h] BYREF
  PPRIVILEGE_SET v148[2]; // [rsp+190h] [rbp+90h]
  __int16 v149[56]; // [rsp+1A0h] [rbp+A0h] BYREF

  v125 = a2;
  v123 = a1;
  v139 = 0LL;
  v3 = (_QWORD *)a1;
  v128 = 0xFFFFFFFFLL;
  v143 = 0LL;
  WORD1(v143) = -1;
  v145 = 0LL;
  WORD1(v145) = -1;
  v4 = 0LL;
  v147 = 0LL;
  WORD1(v147) = -1;
  v5 = 0LL;
  v135 = 0LL;
  v121 = 0;
  v6 = 0LL;
  v136 = 0LL;
  v7 = 0LL;
  v130 = 0LL;
  v122 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  BugCheckParameter2 = 0LL;
  *(_OWORD *)v146 = 0LL;
  BugCheckParameter3 = 0LL;
  *(_OWORD *)v148 = 0LL;
  HvpGetBinContextInitialize((_WORD *)&v128 + 2);
  v124 = v8;
  HvpGetBinContextInitialize((_WORD *)&v124 + 2);
  v132 = v9;
  v120 = v9;
  v129 = 0LL;
  HvpGetBinContextInitialize((_WORD *)&v132 + 2);
  v126 = v10;
  HvpGetBinContextInitialize((_WORD *)&v126 + 2);
  v134 = v11;
  LODWORD(v131) = v11;
  v127 = 0LL;
  HvpGetBinContextInitialize((_WORD *)&v134 + 2);
  v117 = v12;
  BugCheckParameter4 = v12;
  NameControlBlock = 0LL;
  v110 = 0;
  memset(&v149[1], 0, 0x66uLL);
  v149[0] = -2;
  CmpInitializeKeyNodeStack(&v149[8]);
  CmpInitializeDelayDerefContext(&v135);
  v13 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( CmpIsShutdownRundownActive() )
  {
    goto LABEL_222;
  }
  while ( 2 )
  {
    v14 = v6;
    CmpLockRegistryExclusive();
    v4 = v3[1];
    v109 = 1;
    v5 = *(_QWORD *)(v4 + 72);
    v112 = v5;
    v7 = 0LL;
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v143, v4);
    if ( started < 0 )
    {
      goto LABEL_221;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v145, v5);
    if ( started < 0 )
    {
      goto LABEL_221;
    }
    if ( (*(_DWORD *)(v4 + 8) & 0x180) != 0
      || (v16 = *(_QWORD *)(v4 + 32), (*(_DWORD *)(v16 + 160) & 0x100000) != 0)
      || v16 == CmpMasterHive
      || (*(_DWORD *)(v4 + 184) & 0x40000) != 0 )
    {
      started = -1073741790;
      goto LABEL_221;
    }
    started = CmpPerformKeyBodyDeletionCheck((__int64)v3, 0LL);
    if ( started < 0 )
    {
      goto LABEL_221;
    }
    if ( v3[7] || v3[8] )
    {
      started = CmpTransSearchAddTransFromKeyBody((__int64)v3, &v139);
      if ( started < 0 )
      {
        goto LABEL_221;
      }
      v17 = v139;
      started = CmpPerformKeyBodyDeletionCheck((__int64)v3, v139);
      if ( started < 0 )
      {
        goto LABEL_105;
      }
    }
    else
    {
      v17 = 0LL;
      v139 = 0LL;
    }
    if ( *(_WORD *)(v4 + 66) && v17 )
    {
      v55 = 26;
LABEL_104:
      CmpLogUnsupportedOperation(v55);
      started = -1073741822;
      goto LABEL_105;
    }
    if ( v17 )
    {
      v55 = 24;
      goto LABEL_104;
    }
    SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack((__int64)&v145, 0LL, 0LL);
    started = CmpCheckKeySecurityDescriptorAccess((PSECURITY_DESCRIPTOR)(SecurityCacheEntryForKcbStack + 32), a3, 4u, 0);
    if ( started < 0 )
    {
      goto LABEL_105;
    }
    started = CmpDoAccessCheckOnLayeredSubtree(
                (__int64)&v143,
                0LL,
                0LL,
                a3,
                *(_WORD *)(v4 + 66) != 0 ? 196633 : 0x10000,
                1);
    if ( started < 0 )
    {
      goto LABEL_105;
    }
    CmpFlushNotifiesOnKeyBodyList(v4, 0LL, (__int64)&v135, 1);
    CmpReportNotify(v4, 0LL, 1, 0LL);
    v20 = CmpTryAcquireKcbIXLocks(v4, 1, v19, (unsigned int *)&v130);
    started = v20;
    if ( v20 != -1073741267 )
    {
      v111 = 0;
      v22 = 0;
      if ( v20 >= 0 )
      {
        goto LABEL_22;
      }
LABEL_105:
      v14 = BugCheckParameter3;
LABEL_106:
      v54 = 1;
LABEL_107:
      v5 = v112;
      goto LABEL_108;
    }
    v22 = 1;
    v111 = 1;
LABEL_22:
    v5 = v112;
    v23 = CmpTryAcquireKcbIXLocks(v112, 1, v21, (unsigned int *)&v130);
    started = v23;
    if ( v23 == -1073741267 )
    {
      goto LABEL_98;
    }
    if ( v23 < 0 )
    {
      v54 = 1;
      goto LABEL_223;
    }
    if ( v22 )
    {
LABEL_98:
      CmpLogTransactionAbortedWithChildName(v4, 0LL, 4, v24, v130);
      CmpDrainDelayDerefContext(&v135, 0);
      CmpUnlockRegistry();
      v54 = 0;
      started = CmpAbortRollbackPacket((__int64)&v130, 0LL);
      if ( started >= 0 )
      {
        CmpCleanupRollbackPacket((__int64)&v130);
        v130 = 0LL;
        if ( Privileges[1] )
        {
          CmSiFreeMemory(Privileges[1]);
        }
        if ( v146[1] )
        {
          CmSiFreeMemory(v146[1]);
        }
        goto LABEL_96;
      }
      goto LABEL_223;
    }
    v25 = CmpHashUnicodeComponent(v125);
    v138 = v25;
    v26 = v25 + 37 * *(_DWORD *)(v112 + 16);
    KcbInHashEntryByName = CmpFindKcbInHashEntryByName(*(_QWORD *)(v112 + 32), v26, v112, (__int64)v125);
    v122 = KcbInHashEntryByName;
    v28 = KcbInHashEntryByName;
    if ( !KcbInHashEntryByName )
    {
      v39 = *(unsigned __int16 *)(v112 + 66);
      v116 = -1;
      BugCheckParameter4_4 = -1;
      BugCheckParameter3 = 0LL;
      if ( (v39 & 0x8000u) != 0LL )
      {
        goto LABEL_79;
      }
      while ( 1 )
      {
        KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)&v145, v39);
        v42 = *(__int16 *)(KcbAtLayerHeight + 66);
        if ( v42 == *(unsigned __int16 *)(v40 + 4) )
        {
          v43 = *(_BYTE *)(KcbAtLayerHeight + 65);
          if ( v43 )
          {
            goto LABEL_56;
          }
        }
        else if ( (_WORD)v42 )
        {
          v43 = *(_BYTE *)(KcbAtLayerHeight + 65);
LABEL_56:
          if ( v43 == 1 )
          {
            v47 = -1;
            v14 = 0LL;
            goto LABEL_67;
          }
        }
        if ( *(_DWORD *)(KcbAtLayerHeight + 40) != -1 )
        {
          KeyNodeForKcb = CmpGetKeyNodeForKcb(KcbAtLayerHeight, (unsigned int *)&v124, 1);
          SubKeyByNameWithStatus = CmpFindSubKeyByNameWithStatus(
                                     *(_QWORD *)(KcbAtLayerHeight + 32),
                                     KeyNodeForKcb,
                                     v125,
                                     &BugCheckParameter4_4);
          v46 = *(_QWORD *)(KcbAtLayerHeight + 32);
          started = SubKeyByNameWithStatus;
          if ( (*(_BYTE *)(v46 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v46, (__int64)&v124);
          }
          else
          {
            HvpReleaseCellPaged(v46, (unsigned int *)&v124);
          }
          if ( started >= 0 )
          {
            v14 = *(_QWORD *)(KcbAtLayerHeight + 32);
            v47 = v39;
            BugCheckParameter3 = v14;
LABEL_67:
            v116 = BugCheckParameter4_4;
            if ( BugCheckParameter4_4 != -1 )
            {
              if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
              {
                CellFlat = HvpGetCellFlat(v14, BugCheckParameter4_4, &v128);
              }
              else
              {
                CellFlat = HvpGetCellPaged(v14, BugCheckParameter4_4, (__int64)&v128);
              }
              v7 = CellFlat;
              if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(v14, CellFlat) == 1 )
              {
                if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v14, (__int64)&v128);
                }
                else
                {
                  HvpReleaseCellPaged(v14, (unsigned int *)&v128);
                }
                v7 = 0LL;
                v110 = 1;
                if ( v47 != *(_WORD *)(v112 + 66) )
                {
                  BugCheckParameter3 = 0LL;
                  v116 = -1;
                  BugCheckParameter4_4 = -1;
                }
                goto LABEL_80;
              }
              started = -1073741535;
              v54 = 1;
              goto LABEL_107;
            }
LABEL_79:
            v110 = 0;
            v7 = 0LL;
            goto LABEL_80;
          }
          if ( started != -1073741772 )
          {
            v7 = 0LL;
            v14 = 0LL;
            goto LABEL_106;
          }
          v48 = *(__int16 *)(KcbAtLayerHeight + 66);
          if ( v48 == *(unsigned __int16 *)(v123 + 4) || (_WORD)v48 && *(_BYTE *)(KcbAtLayerHeight + 65) )
          {
            v14 = 0LL;
            goto LABEL_66;
          }
        }
        LOWORD(v39) = v39 - 1;
        if ( (v39 & 0x8000u) != 0LL )
        {
          v14 = 0LL;
LABEL_66:
          v47 = -1;
          goto LABEL_67;
        }
      }
    }
    CmpReferenceKeyControlBlock(KcbInHashEntryByName);
    v116 = *(_DWORD *)(v28 + 40);
    BugCheckParameter4_4 = v116;
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v147, v28);
    if ( started < 0 )
    {
      v7 = 0LL;
      goto LABEL_105;
    }
    IsKeyStackDeleted = CmpIsKeyStackDeleted((__int64)&v147, 0LL);
    v31 = 0LL;
    if ( !IsKeyStackDeleted )
    {
      started = -1073741535;
      v7 = 0LL;
      goto LABEL_105;
    }
    v32 = *(_WORD *)(v28 + 66);
    if ( v32 < 0 )
    {
LABEL_36:
      v37 = v110;
      goto LABEL_37;
    }
    while ( 1 )
    {
      v33 = CmpGetKcbAtLayerHeight((__int64)&v147, v32);
      v30 = (unsigned int)*(__int16 *)(v33 + 66);
      if ( (_DWORD)v30 != v35 )
      {
        break;
      }
      v36 = *(_BYTE *)(v33 + 65);
      if ( v36 )
      {
        goto LABEL_34;
      }
LABEL_35:
      v32 = v34 - 1;
      if ( v32 < 0 )
      {
        goto LABEL_36;
      }
    }
    if ( !*(_WORD *)(v33 + 66) )
    {
      goto LABEL_35;
    }
    v36 = *(_BYTE *)(v33 + 65);
LABEL_34:
    if ( v36 != 1 )
    {
      goto LABEL_35;
    }
    v37 = 1;
LABEL_37:
    v110 = v37;
    v7 = v31;
    v38 = CmpTryAcquireKcbIXLocks(v122, 1, v30, (unsigned int *)&v130);
    started = v38;
    if ( v38 == -1073741267 )
    {
      v111 = 1;
      goto LABEL_41;
    }
    if ( v38 < 0 )
    {
      goto LABEL_106;
    }
LABEL_41:
    started = CmpPrepareToInvalidateAllHigherLayerKcbs(v122, 2, (__int64)&v130);
    if ( started == -1073741267 )
    {
      v111 = 1;
      goto LABEL_44;
    }
    if ( started < 0 )
    {
      goto LABEL_106;
    }
LABEL_44:
    BugCheckParameter3 = v14;
    started = CmpPrepareForSubtreeInvalidation(v122, 0, (__int64)&v130);
    if ( started == -1073741267 )
    {
      v111 = 1;
      goto LABEL_80;
    }
    if ( started < 0 )
    {
      goto LABEL_106;
    }
LABEL_80:
    v50 = CmpPrepareToInvalidateAllHigherLayerKcbs(v4, 2, (__int64)&v130);
    started = v50;
    if ( v50 == -1073741267 )
    {
      v52 = 1;
      goto LABEL_84;
    }
    if ( v50 < 0 )
    {
      goto LABEL_217;
    }
    v52 = v111;
LABEL_84:
    if ( !*(_WORD *)(v4 + 66) )
    {
LABEL_87:
      if ( v52 )
      {
        goto LABEL_88;
      }
      v57 = v122;
      if ( v122 )
      {
        v140[0] = 8;
        v140[1] = 2;
        CmpEnumerateAllHigherLayerKcbs(
          v122,
          (unsigned int (__fastcall *)(ULONG_PTR, __int64))CmpCleanUpHigherLayerKcbCachesPreCallback,
          (unsigned int (__fastcall *)(ULONG_PTR, __int64, __int64))CmpInvalidateAllHigherLayerKcbsPostCallback,
          (__int64)&v135,
          (__int64)v140,
          1,
          1);
        CmpInvalidateSubtree(v57, 8u, 0, (__int64)&v135, 0LL);
        CmpFlushNotifiesOnKeyBodyList(v57, 8LL, (__int64)&v135, 1);
        CmpMarkKeyUnbacked(v57, (__int64)&v135);
        CmpDiscardKcb(v57);
      }
      v141[0] = 8;
      v141[1] = 2;
      CmpEnumerateAllHigherLayerKcbs(
        v4,
        (unsigned int (__fastcall *)(ULONG_PTR, __int64))CmpCleanUpHigherLayerKcbCachesPreCallback,
        (unsigned int (__fastcall *)(ULONG_PTR, __int64, __int64))CmpInvalidateAllHigherLayerKcbsPostCallback,
        (__int64)&v135,
        (__int64)v141,
        1,
        1);
      if ( *(_WORD *)(v4 + 66) )
      {
        CmpInvalidateSubtree(v4, 8u, 0, (__int64)&v135, 0LL);
      }
      v58 = 0;
      v115 = 0;
      v59 = *(_WORD *)(v4 + 66) == 0;
      if ( *(__int16 *)(v4 + 66) > 0 )
      {
        do
        {
          v60 = CmpGetKcbAtLayerHeight((__int64)&v145, v58);
          v123 = v60;
          v61 = CmpFindKcbInHashEntryByName(*(_QWORD *)(v112 + 32), v26, v112, (__int64)v125);
          v142 = v61;
          v62 = v61;
          if ( v61 )
          {
            CmpReferenceKeyControlBlock(v61);
            CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)BugCheckParameter2);
            v63 = v62;
            BugCheckParameter2 = v62;
          }
          else
          {
            if ( *(_DWORD *)(v60 + 40) == -1 )
            {
              v64 = -1;
              v121 = -1;
              v65 = (ULONG_PTR *)(v60 + 32);
            }
            else
            {
              v66 = CmpGetKeyNodeForKcb(v60, (unsigned int *)&v124, 1);
              v65 = (ULONG_PTR *)(v60 + 32);
              v67 = CmpFindSubKeyByNameWithStatus(*v65, v66, v125, &v121);
              v68 = *v65;
              started = v67;
              if ( (*(_BYTE *)(*v65 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v68, (__int64)&v124);
              }
              else
              {
                HvpReleaseCellPaged(v68, (unsigned int *)&v124);
              }
              if ( started == -1073741772 )
              {
                v64 = -1;
                v121 = -1;
              }
              else
              {
                if ( started < 0 )
                {
                  goto LABEL_217;
                }
                v64 = v121;
              }
            }
            LODWORD(v108) = v26;
            LODWORD(v107) = v25;
            started = CmpCreateKeyControlBlock(*v65, v64, v123, BugCheckParameter2, 0, v125, v107, v108, &v142);
            if ( started < 0 )
            {
              goto LABEL_217;
            }
            if ( BugCheckParameter2 )
            {
              CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)BugCheckParameter2);
            }
            v62 = v142;
            v63 = v142;
            BugCheckParameter2 = v142;
          }
          v58 = v115 + 1;
          v115 = v58;
        }
        while ( v58 < *(__int16 *)(v4 + 66) );
        if ( v63 )
        {
          started = CmpAllocateLayerInfoForKcb(v62);
          if ( started < 0 )
          {
            goto LABEL_217;
          }
        }
        v59 = *(_WORD *)(v4 + 66) == 0;
      }
      if ( !v59 )
      {
        started = CmpPromoteKey((__int64)&v143, 1, 0);
        if ( started < 0 )
        {
          goto LABEL_217;
        }
        started = CmpPromoteSubtree((__int64)&v143, 0LL);
        if ( started < 0 )
        {
          goto LABEL_217;
        }
      }
      v5 = v112;
      started = HvMarkCellDirty(*(_QWORD *)(v112 + 32), *(unsigned int *)(v112 + 40), 1);
      if ( started >= 0 )
      {
        v69 = CmpGetKeyNodeForKcb(v112, (unsigned int *)&v134, 1);
        v127 = v69;
        v70 = *(unsigned int *)(v69 + 28);
        if ( (_DWORD)v70 == -1 || (started = CmpMarkEntireIndexDirty(*(_QWORD *)(v112 + 32), v70), started >= 0) )
        {
          v71 = *(unsigned int *)(v69 + 32);
          if ( (_DWORD)v71 == -1 || (started = CmpMarkEntireIndexDirty(*(_QWORD *)(v112 + 32), v71), started >= 0) )
          {
            started = HvMarkCellDirty(*(_QWORD *)(v4 + 32), *(unsigned int *)(v4 + 40), 1);
            if ( started >= 0 )
            {
              if ( v116 == -1 || (started = CmpMarkKeyDirty(*(_QWORD *)(v112 + 32), v116, 1), started >= 0) )
              {
                if ( v110 )
                {
                  for ( i = CmpSubtreeEnumeratorStartForKcbStack((__int64)v149, (__int64)&v143);
                        ;
                        i = HvMarkCellDirty(*(_QWORD *)EntryAtLayerHeight, *(unsigned int *)(EntryAtLayerHeight + 8), 1) )
                  {
                    started = i;
                    if ( i < 0 )
                    {
                      break;
                    }
                    if ( (unsigned int)CmpSubtreeEnumeratorAdvance((__int64)v149) == -2147483622 )
                    {
                      goto LABEL_157;
                    }
                    CmpSubtreeEnumeratorGetCurrentKeyStacks(v149, 0LL, &v136);
                    EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight(v136, *(_WORD *)(v4 + 66));
                  }
                  goto LABEL_221;
                }
                started = CmpMarkAllChildrenDirty(*(_QWORD *)(v4 + 32), *(unsigned int *)(v4 + 40));
                if ( started < 0 )
                {
                  goto LABEL_221;
                }
LABEL_157:
                v74 = CmpNameSize((unsigned __int16 *)v125);
                started = HvAllocateCell(
                            *(_QWORD *)(v4 + 32),
                            (unsigned int)v74 + 76,
                            *(_DWORD *)(v4 + 40) >> 31,
                            &v120,
                            &v129,
                            (__int64)&v132);
                if ( started >= 0 )
                {
                  v75 = CmpGetKeyNodeForKcb(v4, (unsigned int *)&v126, 1);
                  v76 = v129;
                  *(_OWORD *)v129 = *(_OWORD *)v75;
                  *(_OWORD *)(v76 + 16) = *(_OWORD *)(v75 + 16);
                  *(_OWORD *)(v76 + 32) = *(_OWORD *)(v75 + 32);
                  *(_OWORD *)(v76 + 48) = *(_OWORD *)(v75 + 48);
                  *(_QWORD *)(v76 + 64) = *(_QWORD *)(v75 + 64);
                  *(_DWORD *)(v76 + 72) = *(_DWORD *)(v75 + 72);
                  v77 = *(_QWORD *)(v4 + 32);
                  if ( (*(_BYTE *)(v77 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v77, (__int64)&v126);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v77, (unsigned int *)&v126);
                  }
                  v78 = v129;
                  v79 = v125;
                  v80 = CmpCopyName((_BYTE *)(v129 + 76), v125);
                  v81 = v79->m128i_u16[0];
                  *(_WORD *)(v78 + 72) = v80;
                  if ( v80 >= (unsigned __int16)v81 )
                  {
                    *(_WORD *)(v129 + 2) &= ~0x20u;
                  }
                  else
                  {
                    *(_WORD *)(v78 + 2) |= 0x20u;
                  }
                  v82 = v129;
                  *(_QWORD *)(v129 + 4) = v13;
                  if ( v110 )
                  {
                    *(_BYTE *)(v82 + 13) |= 3u;
                  }
                  if ( *(_WORD *)(v4 + 66) )
                  {
                    v83 = v129;
                    started = CmpReferenceSecurityNode(*(_QWORD *)(v4 + 32), *(unsigned int *)(v129 + 44));
                    if ( started < 0 )
                    {
                      goto LABEL_217;
                    }
                    v79 = v125;
                    LODWORD(v131) = *(_DWORD *)(v83 + 44);
                  }
                  v84 = *(_QWORD *)(v4 + 32);
                  if ( (*(_BYTE *)(v84 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v84, (__int64)&v132);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v84, (unsigned int *)&v132);
                  }
                  v129 = 0LL;
                  NameControlBlock = CmpGetNameControlBlock(v79, &v138);
                  if ( !NameControlBlock )
                  {
                    started = -1073741670;
                    goto LABEL_105;
                  }
                  v85 = v127;
                  v5 = v112;
                  v86 = *(unsigned int *)(v127 + 28);
                  if ( (_DWORD)v86 != -1 )
                  {
                    started = CmpDuplicateIndex(*(_QWORD *)(v112 + 32), v86, 0, &v117);
                    if ( started < 0 )
                    {
                      goto LABEL_221;
                    }
                    v85 = v127;
                  }
                  v87 = *(unsigned int *)(v85 + 32);
                  if ( (_DWORD)v87 == -1
                    || (started = CmpDuplicateIndex(*(_QWORD *)(v112 + 32), v87, 1, &BugCheckParameter4), started >= 0) )
                  {
                    if ( v116 != -1
                      && !CmpRemoveSubKeyFromList(*(_QWORD *)(v112 + 32), &v117 + ((unsigned __int64)v116 >> 31), v116) )
                    {
                      started = -1073741443;
                      goto LABEL_221;
                    }
                    v88 = (unsigned __int64)v120 >> 31;
                    started = CmpAddSubKeyToList(*(_QWORD *)(v112 + 32), &v117 + v88, v120);
                    if ( started >= 0 )
                    {
                      if ( *(_WORD *)(v4 + 66)
                        || CmpRemoveSubKeyFromList(
                             *(_QWORD *)(v112 + 32),
                             &v117 + ((unsigned __int64)*(unsigned int *)(v4 + 40) >> 31),
                             *(_DWORD *)(v4 + 40)) )
                      {
                        v89 = v127;
                        v90 = *(_DWORD *)(v127 + 28);
                        *(_DWORD *)(v127 + 28) = v117;
                        v117 = v90;
                        v91 = *(_DWORD *)(v89 + 32);
                        *(_DWORD *)(v89 + 32) = BugCheckParameter4;
                        BugCheckParameter4 = v91;
                        if ( v116 != -1 )
                        {
                          --*(_DWORD *)(v89 + 4 * ((unsigned __int64)v116 >> 31) + 20);
                        }
                        ++*(_DWORD *)(v89 + 4 * v88 + 20);
                        if ( !*(_WORD *)(v4 + 66) )
                        {
                          --*(_DWORD *)(v89 + 4 * ((unsigned __int64)*(unsigned int *)(v4 + 40) >> 31) + 20);
                        }
                        CmpCleanUpSubKeyInfo(v112, 1);
                        if ( (unsigned __int16)*(_DWORD *)(v127 + 52) < v81 )
                        {
                          *(_WORD *)(v127 + 52) = v81;
                          *(_WORD *)(v112 + 176) = v81;
                        }
                        started = 0;
                        if ( *(_WORD *)(v4 + 66) )
                        {
                          v92 = CmpGetKeyNodeForKcb(v4, (unsigned int *)&v126, 1);
                          v93 = *(_BYTE *)(v92 + 13);
                          *(_WORD *)(v92 + 2) &= 0x20u;
                          *(_WORD *)(v92 + 52) = 0;
                          *(_DWORD *)(v92 + 52) &= 0xFF00FFFF;
                          *(_BYTE *)(v92 + 13) = v93 & 0x7C | 1;
                          *(_QWORD *)(v92 + 20) = 0LL;
                          *(_DWORD *)(v92 + 28) = -1;
                          *(_DWORD *)(v92 + 32) = -1;
                          *(_DWORD *)(v92 + 36) = 0;
                          *(_DWORD *)(v92 + 40) = -1;
                          *(_DWORD *)(v92 + 48) = -1;
                          *(_BYTE *)(v92 + 55) = 0;
                          *(_QWORD *)(v92 + 56) = 0LL;
                          *(_DWORD *)(v92 + 64) = 0;
                          *(_WORD *)(v92 + 74) = 0;
                          v94 = *(_QWORD *)(v4 + 32);
                          if ( (*(_BYTE *)(v94 + 140) & 1) != 0 )
                          {
                            HvpReleaseCellFlat(v94, (__int64)&v126);
                          }
                          else
                          {
                            HvpReleaseCellPaged(v94, (unsigned int *)&v126);
                          }
                        }
                        else
                        {
                          HvFreeCell(*(_QWORD *)(v4 + 32), *(unsigned int *)(v4 + 40));
                        }
                        *(_DWORD *)(v4 + 40) = v120;
                        v120 = -1;
                        LODWORD(v131) = -1;
                        if ( *(_WORD *)(v4 + 66) )
                        {
                          v95 = *(_QWORD **)(v4 + 192);
                          v96 = *v95;
                          if ( *(_QWORD **)(*v95 + 8LL) != v95 || (v97 = (_QWORD *)v95[1], (_QWORD *)*v97 != v95) )
                          {
                            __fastfail(3u);
                          }
                          *v97 = v96;
                          *(_QWORD *)(v96 + 8) = v97;
                          CmpDereferenceKeyControlBlockWithLock(
                            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 192) + 24LL) + 16LL),
                            (__int64)&v135,
                            0);
                          v98 = BugCheckParameter2;
                          *(_QWORD *)(*(_QWORD *)(v4 + 192) + 24LL) = 0LL;
                          CmpCreateLayerLink(v98, v4);
                        }
                        CmpRemoveKeyHash(*(_QWORD *)(v4 + 32), (_DWORD *)(v4 + 16));
                        v99 = *(_QWORD *)(v4 + 32);
                        *(_DWORD *)(v4 + 16) = v26;
                        CmpInsertKeyHash(v99, (_DWORD *)(v4 + 16));
                        v100 = *(_WORD **)(v4 + 80);
                        *(_QWORD *)(v4 + 80) = NameControlBlock;
                        NameControlBlock = v100;
                        if ( *(_QWORD *)(v4 + 296) )
                        {
                          _InterlockedOr64((volatile signed __int64 *)(v4 + 296), 1uLL);
                        }
                        v101 = *(void **)(v4 + 200);
                        if ( (unsigned __int64)v101 >= 2 )
                        {
                          ExFreePoolWithTag(v101, 'bNMC');
                        }
                        *(_QWORD *)(v4 + 200) = 0LL;
                        if ( v110 )
                        {
                          *(_BYTE *)(v4 + 65) = 3;
                        }
                        CmpUpdateParentForEachSon(*(_QWORD *)(v4 + 32), *(unsigned int *)(v4 + 40));
                        if ( v110 )
                        {
                          CmpSubtreeEnumeratorReset((__int64)v149);
                          CmpSubtreeEnumeratorBeginForKcbStack((__int64)v149, (__int64)&v143);
                          for ( j = CmpSubtreeEnumeratorAdvance((__int64)v149);
                                j != -2147483622;
                                j = CmpSubtreeEnumeratorAdvance((__int64)v149) )
                          {
                            CmpSubtreeEnumeratorGetCurrentKeyStacks(v149, 0LL, &v136);
                            v103 = CmpKeyNodeStackGetEntryAtLayerHeight(v136, *(_WORD *)(v4 + 66));
                            *(_BYTE *)(*(_QWORD *)(v103 + 16) + 13LL) |= 3u;
                          }
                        }
                        v5 = v112;
                        *(_QWORD *)(v127 + 4) = v13;
                        v104 = *(_QWORD *)(v112 + 32);
                        *(_QWORD *)(v112 + 168) = v13;
                        if ( (*(_BYTE *)(v104 + 140) & 1) != 0 )
                        {
                          HvpReleaseCellFlat(v104, (__int64)&v134);
                        }
                        else
                        {
                          HvpReleaseCellPaged(v104, (unsigned int *)&v134);
                        }
                        v127 = 0LL;
                        CmpSearchForOpenSubKeys((_QWORD *)v4, 1, 0LL);
                        ++*(_QWORD *)(v112 + 304);
                        ++*(_QWORD *)(v4 + 304);
                        if ( BugCheckParameter4_4 != -1 )
                        {
                          CmpFreeKeyByCell(*(_QWORD *)(v112 + 32), BugCheckParameter4_4, 0);
                        }
                        goto LABEL_221;
                      }
                      started = -1073741443;
                    }
                    goto LABEL_105;
                  }
                }
              }
            }
          }
        }
      }
LABEL_221:
      v14 = BugCheckParameter3;
      v54 = v109;
      goto LABEL_108;
    }
    v53 = CmpPrepareForSubtreeInvalidation(v4, 0, (__int64)&v130);
    started = v53;
    if ( v53 != -1073741267 )
    {
      if ( v53 >= 0 )
      {
        goto LABEL_87;
      }
LABEL_217:
      v5 = v112;
      goto LABEL_221;
    }
LABEL_88:
    CmpLogTransactionAbortedWithChildName(v4, 0LL, 4, v51, v130);
    if ( v122 )
    {
      CmpDereferenceKeyControlBlockWithLock(v122, (__int64)&v135, 0);
      v122 = 0LL;
    }
    CmpDrainDelayDerefContext(&v135, 0);
    CmpUnlockRegistry();
    v109 = 0;
    started = CmpAbortRollbackPacket((__int64)&v130, 0LL);
    if ( started < 0 )
    {
      goto LABEL_217;
    }
    CmpCleanupRollbackPacket((__int64)&v130);
    v130 = 0LL;
    if ( Privileges[1] )
    {
      CmSiFreeMemory(Privileges[1]);
    }
    if ( v146[1] )
    {
      CmSiFreeMemory(v146[1]);
    }
    v5 = v112;
LABEL_96:
    v13 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( !CmpIsShutdownRundownActive() )
    {
      v3 = (_QWORD *)v123;
      v6 = BugCheckParameter3;
      continue;
    }
    break;
  }
LABEL_222:
  started = -1073741431;
  v54 = 0;
LABEL_223:
  v14 = BugCheckParameter3;
LABEL_108:
  CmpSubtreeEnumeratorCleanup((__int64)v149);
  if ( v127 )
  {
    v56 = *(_QWORD *)(v5 + 32);
    if ( (*(_BYTE *)(v56 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v56, (__int64)&v134);
    }
    else
    {
      HvpReleaseCellPaged(v56, (unsigned int *)&v134);
    }
  }
  if ( v7 )
  {
    if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v14, (__int64)&v128);
    }
    else
    {
      HvpReleaseCellPaged(v14, (unsigned int *)&v128);
    }
  }
  if ( (_DWORD)v131 != -1 )
  {
    CmpDereferenceSecurityNode(*(_QWORD *)(v4 + 32), (unsigned int)v131);
  }
  if ( v129 )
  {
    v105 = *(_QWORD *)(v4 + 32);
    if ( (*(_BYTE *)(v105 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v105, (__int64)&v132);
    }
    else
    {
      HvpReleaseCellPaged(v105, (unsigned int *)&v132);
    }
  }
  if ( v117 != -1 )
  {
    CmpFreeIndexByCell(*(_QWORD *)(v5 + 32), v117);
  }
  if ( BugCheckParameter4 != -1 )
  {
    CmpFreeIndexByCell(*(_QWORD *)(v5 + 32), BugCheckParameter4);
  }
  if ( v120 != -1 )
  {
    HvFreeCell(*(_QWORD *)(v4 + 32), v120);
  }
  if ( NameControlBlock )
  {
    CmpDereferenceNameControlBlockWithLock(NameControlBlock);
  }
  if ( BugCheckParameter2 )
  {
    CmpDereferenceKeyControlBlockWithLock(BugCheckParameter2, (__int64)&v135, 0);
  }
  if ( v122 )
  {
    CmpDereferenceKeyControlBlockWithLock(v122, (__int64)&v135, 0);
  }
  CmpDrainDelayDerefContext(&v135, 0);
  if ( v54 )
  {
    CmpUnlockRegistry();
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v146[1] )
  {
    CmSiFreeMemory(v146[1]);
  }
  if ( v148[1] )
  {
    CmSiFreeMemory(v148[1]);
  }
  CmpCleanupRollbackPacket((__int64)&v130);
  return (unsigned int)started;
}
