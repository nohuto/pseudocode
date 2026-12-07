/*
 * XREFs of MiStoreWriteModifiedPages
 * Callers:
 *     MiGatherPagefilePages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeLeaveCriticalRegionThread
 *     KiCheckForKernelApcDelivery
 *     KiQueryUnbiasedInterruptTime
 *     KiRemoveSystemWorkPriorityKick
 *     MiAllocatePool
 *     MiCapturePageFileInfoInline
 *     MiDerefPageFileSpaceBitmaps
 *     MiLockPageInline
 *     MiRefPageFileSpaceBitmaps
 *     MiReleasePageFileInfo
 *     MiStoreCheckCandidatePage
 *     MiStoreDecrementOutstandingWrites
 *     MiStoreFreeWriteSupport
 *     MiStoreLogFullPagefile
 *     MiStoreLogNotCandidate
 *     MiStoreLogWriteDisabled
 *     MiStoreLogWriteIssueFailure
 *     MiStoreLogWriteIssueRetry
 *     MiStoreModifiedWriteDereference
 *     MiStoreUpdatePagefileHash
 *     MiStoreWriteIssue
 *     MiSufficientAvailablePages
 *     MiTransferSoftwarePte
 *     MiUpdatePageFileHighInPte
 *     MiUpdatePagefilePeakUsage
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObReferenceObjectSafeWithTag
 *     RtlClearBits
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall MiStoreWriteModifiedPages(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  ULONG v3; // esi
  __int64 v4; // r11
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v8; // r13
  struct _KTHREAD *CurrentThread; // r15
  unsigned int v10; // edi
  __int64 v11; // rbx
  unsigned __int64 v12; // r12
  __int64 v13; // r13
  unsigned __int64 UnbiasedInterruptTime; // rax
  unsigned int v15; // r11d
  _QWORD *v16; // rcx
  ULONG v17; // eax
  _DWORD *v18; // rax
  unsigned int v19; // r9d
  unsigned int v20; // edx
  int v21; // r10d
  __int64 v22; // rbx
  unsigned int v23; // r8d
  unsigned int v24; // esi
  __int64 *v25; // rsi
  __int64 i; // rax
  unsigned int v27; // edx
  int v28; // eax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v32; // eax
  _BYTE *v33; // rdx
  _SLIST_ENTRY *v34; // rbx
  unsigned __int8 v35; // cl
  struct _KPRCB *v36; // r10
  _DWORD *v37; // r9
  int v38; // eax
  _SLIST_ENTRY *Pool; // rdi
  unsigned int v40; // ebx
  int v41; // eax
  int v42; // edi
  int v43; // eax
  unsigned __int64 v44; // rdi
  __int64 v45; // r8
  _BYTE *v46; // r9
  __int64 v47; // rdx
  unsigned __int8 v48; // al
  struct _KPRCB *v49; // r10
  _DWORD *v50; // r9
  int v51; // eax
  __int64 v52; // rax
  unsigned __int64 v53; // rbx
  unsigned __int8 v54; // r9
  unsigned __int8 v55; // al
  unsigned __int8 v56; // dl
  struct _KPRCB *v57; // r10
  _DWORD *v58; // r9
  int v59; // eax
  __int64 v60; // r8
  unsigned int v61; // esi
  __int64 updated; // rbx
  __int64 v63; // rdx
  __int64 v64; // r13
  __int64 v65; // r15
  unsigned int *v66; // rax
  unsigned int v67; // r12d
  unsigned int v68; // r11d
  unsigned int v69; // r8d
  int v70; // edx
  int v71; // r9d
  __int64 v72; // r10
  unsigned int v73; // edi
  __int64 v74; // rdx
  unsigned __int64 v75; // rcx
  int *v76; // r8
  int v77; // r9d
  int *v78; // rdx
  unsigned int v79; // edx
  int v80; // eax
  bool j; // zf
  _QWORD *v82; // rsi
  unsigned __int64 v83; // rax
  unsigned int v84; // edx
  _BYTE *v85; // rdx
  __int64 v86; // rax
  __int64 v87; // rdi
  unsigned __int64 v88; // r12
  unsigned __int8 v89; // al
  struct _KPRCB *v90; // r10
  _DWORD *v91; // r9
  int v92; // eax
  _DWORD *v93; // rax
  __int64 v94; // [rsp+40h] [rbp-99h]
  ULONG v95; // [rsp+48h] [rbp-91h]
  int v96; // [rsp+4Ch] [rbp-8Dh]
  unsigned int v97; // [rsp+50h] [rbp-89h]
  _SLIST_ENTRY *P; // [rsp+58h] [rbp-81h]
  _SLIST_ENTRY *Object; // [rsp+60h] [rbp-79h]
  __int64 v100; // [rsp+70h] [rbp-69h] BYREF
  _QWORD *v101; // [rsp+78h] [rbp-61h]
  PVOID v102[2]; // [rsp+80h] [rbp-59h] BYREF
  union _MM_STORE_KEY v103; // [rsp+90h] [rbp-49h] BYREF
  struct _KTHREAD *v104; // [rsp+98h] [rbp-41h]
  _DWORD *v105; // [rsp+A0h] [rbp-39h] BYREF
  __int128 v106; // [rsp+A8h] [rbp-31h]
  __int128 v107; // [rsp+B8h] [rbp-21h]
  __int64 v108; // [rsp+C8h] [rbp-11h]
  unsigned __int64 v109; // [rsp+D0h] [rbp-9h]
  __int64 v110; // [rsp+D8h] [rbp-1h]
  __int64 v111; // [rsp+E0h] [rbp+7h]
  unsigned int v113; // [rsp+148h] [rbp+6Fh]
  unsigned int v114; // [rsp+150h] [rbp+77h]
  unsigned int v115; // [rsp+158h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 144);
  v2 = a1 + 208;
  v3 = *(_DWORD *)(a1 + 248) >> 12;
  v4 = a1;
  v103.EntireKey = 0LL;
  v5 = *(_QWORD *)(v1 + 248);
  *(_OWORD *)v102 = 0LL;
  v100 = 0LL;
  v106 = 0LL;
  v6 = *(unsigned int *)(v5 + 1204);
  v111 = v2;
  v97 = v3;
  v107 = 0LL;
  if ( (_DWORD)v6 )
  {
    MiStoreLogWriteDisabled(v6, v3);
    --*(_DWORD *)(v5 + 1204);
    return 3221225626LL;
  }
  v8 = *(_QWORD *)(v5 + 8LL * *(unsigned int *)(v5 + 1188) + 17056);
  v94 = v8;
  if ( !*(_QWORD *)(v8 + 24) )
  {
    MiStoreLogFullPagefile();
    return 3221225599LL;
  }
  CurrentThread = KeGetCurrentThread();
  v105 = 0LL;
  Object = 0LL;
  --CurrentThread->KernelApcDisable;
  v104 = CurrentThread;
  --CurrentThread->SpecialApcDisable;
  if ( *(_QWORD *)(v5 + 1216) )
  {
    j = CurrentThread->SpecialApcDisable++ == -1;
    if ( j && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v10 = -1073740640;
    goto LABEL_148;
  }
  ++*(_DWORD *)(v5 + 1212);
  j = CurrentThread->SpecialApcDisable++ == -1;
  if ( j && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
    v4 = a1;
  }
  v11 = v8;
  LOBYTE(v12) = 17;
  *(_DWORD *)(v4 + 44) = 1;
  v13 = 0LL;
  v96 = 0;
  v115 = 0;
  v113 = *(_DWORD *)(v94 + 120);
  v114 = 1;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(1LL);
  v16 = (_QWORD *)(v2 + 48);
  v109 = UnbiasedInterruptTime;
  v17 = 0;
  v110 = v2 + 48;
LABEL_14:
  v101 = v16;
  v95 = v17;
  while ( v17 < v3 )
  {
    v108 = *v16;
    if ( v108 == qword_140C697B8 || !*(_QWORD *)(v11 + 24) )
    {
      goto LABEL_42;
    }
    if ( v105 != *(_DWORD **)(v11 + 112) )
    {
      if ( v105 )
      {
        v18 = MiDerefPageFileSpaceBitmaps(v11, &v105, 1);
        if ( v18 )
        {
          ExFreePoolWithTag(v18, 0);
        }
      }
      MiRefPageFileSpaceBitmaps((int *)v11, (__int64)&v105);
      v15 = v113;
    }
    v19 = v15 < (unsigned int)v106 ? v15 : 0;
    v20 = v106 - 1;
    v21 = (BYTE8(v106) & 4) != 0LL ? 0x20 : 0;
    v22 = *((_QWORD *)&v106 + 1) - ((BYTE8(v106) & 4) != 0LL ? 4 : 0);
    while ( 1 )
    {
      v23 = v21 + v20;
      if ( v20 - v19 != -1 )
      {
        break;
      }
      v24 = -1;
LABEL_33:
      if ( !v19 )
      {
        goto LABEL_39;
      }
      v27 = v15 + 1;
      if ( v15 + 1 > (unsigned int)v106 )
      {
        v27 = v106;
      }
      v20 = v27 - 1;
      v19 = 0;
    }
    v25 = (__int64 *)(v22 + 8 * ((unsigned __int64)(v21 + v19) >> 6));
    for ( i = ((1LL << ((v21 + v19) & 0x3F)) - 1) | *v25; i == -1; i = *v25 )
    {
      if ( (unsigned __int64)++v25 > v22 + 8 * ((unsigned __int64)v23 >> 6) )
      {
        goto LABEL_37;
      }
    }
    _BitScanForward64((unsigned __int64 *)&i, ~i);
    v24 = i + ((unsigned int)(((__int64)v25 - v22) >> 3) << 6);
    if ( v24 > v23 )
    {
LABEL_37:
      v24 = -1;
LABEL_32:
      v15 = v113;
      goto LABEL_33;
    }
    if ( v24 == -1 )
    {
      goto LABEL_32;
    }
    v24 -= v21;
LABEL_39:
    v13 = 48 * v108 - 0x220000000000LL;
    v12 = (unsigned __int8)MiLockPageInline(v13);
    if ( (*(_QWORD *)(v13 + 24) & 0x4000000000000000LL) != 0 )
    {
      goto LABEL_42;
    }
    v100 = 0LL;
    v28 = MiStoreCheckCandidatePage(v13, v24, (unsigned __int64 *)&v103, v102, &v100);
    if ( v28 < 0 )
    {
      MiStoreLogNotCandidate(v28, v24);
LABEL_42:
      if ( (_BYTE)v12 != 17 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v12 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
            j = (v32 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v32;
            if ( j )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8((unsigned __int8)v12);
        LOBYTE(v12) = 17;
      }
LABEL_51:
      if ( Object )
      {
        ObDereferenceObjectDeferDeleteWithTag(Object, 'tlfD');
        Object = 0LL;
      }
      goto LABEL_53;
    }
    if ( ((__int64)v102[1] & 3) != 0 )
    {
      v34 = Object;
    }
    else
    {
      if ( !ObReferenceObjectSafeWithTag(v102[0], 'tlfD') )
      {
        goto LABEL_42;
      }
      v34 = (_SLIST_ENTRY *)v102[0];
      Object = (_SLIST_ENTRY *)v102[0];
    }
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v35 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && (unsigned __int8)v12 <= 0xFu && v35 >= 2u )
      {
        v36 = KeGetCurrentPrcb();
        v37 = v36->SchedulerAssist;
        v38 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
        j = (v38 & v37[5]) == 0;
        v37[5] &= v38;
        if ( j )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v36);
        }
      }
    }
    __writecr8(v12);
    LOBYTE(v12) = 17;
    P = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(v5 + 1296));
    Pool = P;
    if ( !P )
    {
      Pool = (_SLIST_ENTRY *)MiAllocatePool(64LL, 0x80uLL, 0x57536D4Du);
      P = Pool;
      if ( !Pool )
      {
        v96 = 1;
        goto LABEL_51;
      }
    }
    Object = 0LL;
    Pool[4].Next = v34;
    if ( (unsigned __int64)(*(_QWORD *)(v94 + 24) - 1LL) >= 8 )
    {
      v40 = 8;
    }
    else
    {
      v40 = *(_DWORD *)(v94 + 24) - 1;
    }
    v41 = v114;
    if ( v114 )
    {
      v41 = MiSufficientAvailablePages(v5, 0x120uLL);
      if ( v41 )
      {
        v41 = KiQueryUnbiasedInterruptTime(1LL) - v109 < 0x2FAF080 ? v114 : 0;
        v114 = v41;
      }
      else
      {
        v114 = 0;
        if ( v40 >= 3 )
        {
          v40 = 3;
        }
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 44));
    v42 = MiStoreWriteIssue((__int64)Pool, v13, &v103, (__int64)v102, (__int64)Pool, v100, a1, v41);
    if ( v42 >= 0 )
    {
      v44 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v94 + 232));
      v45 = v24 & 7;
      v46 = (_BYTE *)(*(_QWORD *)(*(_QWORD *)(v94 + 112) + 16LL) + ((unsigned __int64)v24 >> 3));
      v113 = v24 + 1;
      v47 = (unsigned int)(char)*v46;
      LODWORD(v47) = v47 | (1 << v45);
      *v46 = v47;
      *(_DWORD *)(v94 + 120) = v24 + 1;
      --*(_QWORD *)(v94 + 24);
      MiUpdatePagefilePeakUsage((_QWORD *)v94, v47, v45);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v94 + 232));
      if ( (_DWORD)KiIrqlFlags )
      {
        v48 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu && (unsigned __int8)v44 <= 0xFu && v48 >= 2u )
        {
          v49 = KeGetCurrentPrcb();
          v50 = v49->SchedulerAssist;
          v51 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v44 + 1));
          j = (v51 & v50[5]) == 0;
          v50[5] &= v51;
          if ( j )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v49);
          }
        }
      }
      __writecr8(v44);
      v12 = (unsigned __int8)MiLockPageInline(v13);
      v52 = MiCapturePageFileInfoInline((unsigned __int64 *)(v13 + 16), 1, 1);
      *(_QWORD *)(v13 + 16) &= ~2uLL;
      v53 = v52;
      *(_QWORD *)(v13 + 16) = MiTransferSoftwarePte(*(_QWORD *)(v13 + 16), v94, v24, 1);
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v55 = KeGetCurrentIrql();
        v56 = v54;
        if ( ((unsigned __int8)KiIrqlFlags & v54) != 0 && v55 <= 0xFu && (unsigned __int8)v12 <= 0xFu && v55 >= 2u )
        {
          v57 = KeGetCurrentPrcb();
          v58 = v57->SchedulerAssist;
          v59 = ~(unsigned __int16)(-1LL << (v56 + (unsigned __int8)v12));
          j = (v59 & v58[5]) == 0;
          v58[5] &= v59;
          if ( j )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v57);
          }
        }
      }
      __writecr8(v12);
      LOBYTE(v12) = 17;
      if ( v53 )
      {
        MiReleasePageFileInfo(v5, v53, 2);
      }
      goto LABEL_54;
    }
    _InterlockedAdd((volatile signed __int32 *)(a1 + 44), 0xFFFFFFFF);
    MiStoreFreeWriteSupport(P, (_SLIST_HEADER *)v5);
    if ( v42 != -1073740682 )
    {
      v43 = v96;
      if ( v42 == -1073741670 )
      {
        v43 = 1;
      }
      v96 = v43;
LABEL_84:
      MiStoreLogWriteIssueFailure(v42, (__int64)v102, v24, v115, v114, ++*(_DWORD *)(v5 + 1208));
LABEL_53:
      v33 = (_BYTE *)(*(_QWORD *)(*(_QWORD *)(v5 + 1336) + 8LL) + ((unsigned __int64)v95 >> 3));
      *v33 |= 1 << (v95 & 7);
LABEL_54:
      v17 = v95 + 1;
      v3 = v97;
      v16 = v101 + 1;
      v115 = 0;
      v11 = v94;
      v15 = v113;
      goto LABEL_14;
    }
    v113 = v24 + 1;
    if ( v115 >= v40 )
    {
      goto LABEL_84;
    }
    MiStoreLogWriteIssueRetry((__int64)v102, v24, v115, v114, *(_DWORD *)(v5 + 1208));
    v3 = v97;
    v17 = v95;
    v15 = v113;
    v16 = v101;
    ++v115;
    v11 = v94;
  }
  CurrentThread = v104;
  if ( v96 )
  {
    *(_DWORD *)(v5 + 1204) = 32;
  }
  v60 = *(_QWORD *)(v5 + 1336);
  if ( !*(_DWORD *)v60 )
  {
    goto LABEL_107;
  }
  if ( v3 > 1 )
  {
    if ( *(_DWORD *)v60 < v3 )
    {
      goto LABEL_107;
    }
    v76 = *(int **)(v60 + 8);
    v77 = *v76;
    v78 = &v76[(unsigned __int64)(v3 - 1) >> 5];
    if ( v76 == v78 )
    {
      v79 = 0xFFFFFFFF >> (32 - v3);
      v80 = v77 & v79;
    }
    else
    {
      for ( j = v77 == -1; ; j = *v76 == -1 )
      {
        if ( !j )
        {
          goto LABEL_107;
        }
        if ( ++v76 == v78 )
        {
          break;
        }
      }
      v79 = 0xFFFFFFFF >> ~(v3 - 1);
      v80 = *v76 & v79;
    }
    if ( v80 != v79 )
    {
      goto LABEL_107;
    }
LABEL_122:
    RtlClearBits(*(PRTL_BITMAP *)(v5 + 1336), 0, v3);
    *(_DWORD *)(a1 + 44) = 0;
    --CurrentThread->SpecialApcDisable;
    MiStoreDecrementOutstandingWrites(v5);
    v10 = -1073740759;
    j = CurrentThread->SpecialApcDisable++ == -1;
    if ( j && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    goto LABEL_147;
  }
  if ( v3 == 1 && _bittest(*(const signed __int32 **)(v60 + 8), 0) )
  {
    goto LABEL_122;
  }
LABEL_107:
  v61 = -1;
  updated = ZeroPte;
  v63 = *(_QWORD *)(a1 + 144);
  v64 = *(_QWORD *)(a1 + 176) >> 12;
  if ( (*(_BYTE *)(v63 + 204) & 0x40) == 0 )
  {
    updated = MiTransferSoftwarePte(ZeroPte, v63, v64, 1);
  }
  v65 = v110;
  while ( 2 )
  {
    v66 = *(unsigned int **)(v5 + 1336);
    v67 = v61 + 1;
    v68 = *v66;
    v69 = v67 < *v66 ? v67 : 0;
    v70 = *v66 - 1;
    v71 = (v66[2] & 4) != 0LL ? 0x20 : 0;
    v72 = *((_QWORD *)v66 + 1) - ((*((_QWORD *)v66 + 1) & 4LL) != 0 ? 4 : 0);
    while ( 1 )
    {
      v73 = v70 + v71;
      v74 = 1LL;
      v75 = v69 + v71;
      if ( v73 - (_DWORD)v75 == -1 )
      {
        goto LABEL_112;
      }
      v82 = (_QWORD *)(v72 + 8 * (v75 >> 6));
      v74 = ~*v82 | ((1LL << ((v69 + v71) & 0x3F)) - 1);
      v75 = -1LL;
      if ( v74 == -1 )
      {
        while ( (unsigned __int64)++v82 <= v72 + 8 * ((unsigned __int64)v73 >> 6) )
        {
          v74 = ~*v82;
          if ( v74 != -1 )
          {
            goto LABEL_128;
          }
        }
LABEL_112:
        v61 = -1;
        goto LABEL_130;
      }
LABEL_128:
      v74 = ~v74;
      _BitScanForward64(&v83, v74);
      v61 = v83 + ((unsigned int)(((__int64)v82 - v72) >> 3) << 6);
      if ( v61 > v73 )
      {
        goto LABEL_112;
      }
      if ( v61 != -1 )
      {
        break;
      }
LABEL_130:
      if ( !v69 )
      {
        goto LABEL_135;
      }
      v84 = v67 + 1;
      if ( v67 + 1 > v68 )
      {
        v84 = v68;
      }
      v70 = v84 - 1;
      v69 = 0;
    }
    v61 -= v71;
LABEL_135:
    if ( v61 != -1 )
    {
      v85 = (_BYTE *)(*(_QWORD *)(*(_QWORD *)(v5 + 1336) + 8LL) + ((unsigned __int64)v61 >> 3));
      *v85 &= ~(1 << (v61 & 7));
      v86 = *(_QWORD *)(v65 + 8LL * v61);
      if ( v86 == qword_140C697B8 )
      {
        updated = MiUpdatePageFileHighInPte(updated, v61 + (unsigned int)v64);
        MiReleasePageFileInfo(v5, updated, 2);
      }
      else
      {
        v87 = 48 * v86 - 0x220000000000LL;
        v88 = (unsigned __int8)MiLockPageInline(v87);
        *(_BYTE *)(v87 + 34) |= 0x10u;
        _InterlockedAnd64((volatile signed __int64 *)(v87 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v89 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v89 <= 0xFu && (unsigned __int8)v88 <= 0xFu && v89 >= 2u )
          {
            v90 = KeGetCurrentPrcb();
            v91 = v90->SchedulerAssist;
            v92 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v88 + 1));
            j = (v92 & v91[5]) == 0;
            v91[5] &= v92;
            if ( j )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v90);
            }
          }
        }
        __writecr8(v88);
      }
      continue;
    }
    break;
  }
  MiStoreUpdatePagefileHash(v75, v74, v111, v97);
  *(_DWORD *)(a1 + 40) |= 0x20u;
  MiStoreModifiedWriteDereference(a1);
  CurrentThread = v104;
  v10 = 259;
LABEL_147:
  v8 = v94;
LABEL_148:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v105 )
  {
    v93 = MiDerefPageFileSpaceBitmaps(v8, &v105, 0);
    if ( v93 )
    {
      ExFreePoolWithTag(v93, 0);
    }
  }
  return v10;
}
