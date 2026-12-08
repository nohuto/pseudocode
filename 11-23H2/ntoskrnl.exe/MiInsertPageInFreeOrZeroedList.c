/*
 * XREFs of MiInsertPageInFreeOrZeroedList
 * Callers:
 *     MiConvertEntireLargePageToSmall
 *     MiDeleteClusterSection
 *     MiDeleteEnclavePage
 *     MiDeleteKernelShadowStack
 *     MiDeletePteList
 *     MiDeletePteRun
 *     MiDeleteSubsectionLargePages
 *     MiDeleteTransitionPte
 *     MiDiscardTransitionPteEx
 *     MiDrainZeroLookasides
 *     MiEnableNewPfns
 *     MiFreeMdlPageRun
 *     MiFreePageFileHashPfn
 *     MiFreeSmallPageFromMdl
 *     MiInsertPageInList
 *     MiLockAndInsertPageInFreeList
 *     MiMakePageAvoidRead
 *     MiMakePageBad
 *     MiMigratePfn
 *     MiPfnReferenceCountIsZero
 *     MiPfnShareCountIsZero
 *     MiPruneStandbyPages
 *     MiPurgeImageSection
 *     MiPurgePartitionStandby
 *     MiPurgeSubsection
 *     MiPurgeZeroList
 *     MiRelinkStandbyPage
 *     MiReturnEnclavePage
 *     MiReturnFreeZeroPage
 *     MiReturnPfnList
 *     MiReturnPhysicalPoolPages
 *     MiSplitDirectMapPage
 *     MiTransferPartitionPageRun
 *     MiUnlinkBadPages
 *     MiWriteCompletePfn
 *     MiWsleFree
 *     MiZeroAndReleasePages
 *     MiZeroCfgSystemWideBitmapWorker
 *     MiZeroPage
 *     MxCreateFreePfns
 *     MxSwapPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeBugCheckEx
 *     KeSetEvent
 *     KeSetPagePrivilege
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiAbortCombineScan
 *     MiArePageContentsZero
 *     MiCheckSlabPfnBitmap
 *     MiClearFileOnlyPfn
 *     MiClearPfnImageVerified
 *     MiCoalesceFreePages
 *     MiEnumerateSlabAllocators
 *     MiGetPagePrivilege
 *     MiInsertPageInList
 *     MiPageToChannel
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnIdentity
 *     MiUpdateAvailableEvents
 *     MiWakeZeroingThreads
 *     MiZeroPhysicalPage
 *     RtlpInterlockedPushEntrySList
 *     VslSetPlaceholderPages
 */

void __fastcall MiInsertPageInFreeOrZeroedList(ULONG_PTR BugCheckParameter2, __int16 a2)
{
  signed __int64 v2; // r14
  unsigned __int64 v5; // r8
  ULONG_PTR v6; // r15
  unsigned __int64 v7; // r13
  __int64 v8; // rsi
  char v9; // al
  int PagePrivilege; // eax
  __int16 v11; // r8
  __int64 v12; // rcx
  signed __int64 v13; // rax
  signed __int64 v14; // rdx
  signed __int64 v15; // rcx
  unsigned __int64 v16; // r14
  __int64 v17; // r9
  __int64 v18; // rdx
  char *v19; // rax
  int v20; // r8d
  int v21; // ecx
  __int64 v22; // rbx
  __int64 v23; // r12
  __int64 v24; // rax
  _DWORD *v25; // rdi
  __int64 v26; // rsi
  __int64 v27; // rcx
  int v28; // ecx
  __int64 v29; // rax
  __int64 v30; // rcx
  char v31; // al
  unsigned int v32; // eax
  __int64 v33; // rax
  ULONG_PTR BugCheckParameter4; // rdi
  unsigned int v35; // r14d
  unsigned int v36; // ecx
  __int64 v37; // r9
  volatile signed __int32 *v38; // r8
  int v39; // r10d
  int v40; // r14d
  unsigned __int64 v41; // rax
  __int64 v42; // r14
  int v43; // edx
  ULONG_PTR v44; // r14
  char *v45; // rax
  int v46; // r8d
  int v47; // ecx
  int v48; // ebx
  int v49; // r11d
  unsigned int v50; // r11d
  unsigned __int64 *v51; // rbx
  unsigned __int64 v52; // rdx
  unsigned int v53; // r8d
  char v54; // al
  unsigned int v55; // r8d
  unsigned __int64 v56; // r10
  __int64 v57; // rax
  unsigned __int64 v58; // rax
  __int64 v59; // r9
  unsigned __int16 v60; // r14
  unsigned __int64 v61; // rdx
  __int64 v62; // rbx
  unsigned __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 *v65; // rsi
  __int64 v66; // r12
  __int64 v67; // r8
  __int64 v68; // r11
  __int64 *v69; // rdi
  _QWORD *v70; // r10
  __int64 v71; // rax
  __int64 v72; // rdx
  unsigned __int64 v73; // r8
  unsigned __int16 **v74; // r10
  __int64 v75; // r11
  unsigned __int16 *v76; // rcx
  unsigned int v77; // edx
  char v78; // cl
  unsigned __int64 v79; // rax
  unsigned __int64 v80; // rax
  __int64 v81; // rcx
  unsigned __int64 v82; // rdi
  __int64 v83; // rax
  _KEVENT *v84; // rbx
  unsigned __int64 v85; // rdi
  unsigned __int64 v86; // r8
  int v87; // r9d
  unsigned __int64 v88; // r12
  __int64 v89; // rdi
  int i; // ecx
  __int64 v91; // rax
  unsigned int v92; // esi
  __int64 v93; // r9
  __int64 v94; // rdx
  signed __int64 v95; // r8
  signed __int64 v96; // rcx
  __int64 v97; // rcx
  unsigned __int64 v98; // r8
  unsigned __int16 **v99; // r11
  __int64 v100; // r10
  unsigned __int16 *v101; // rcx
  unsigned int v102; // edx
  unsigned __int64 v103; // rdx
  unsigned __int64 v104; // r15
  unsigned __int64 v105; // rbx
  unsigned __int64 v106; // r14
  unsigned __int64 v107; // rbx
  unsigned __int64 v108; // rcx
  KIRQL v109; // al
  __int64 v110; // rcx
  unsigned __int64 v111; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v115; // eax
  bool v116; // zf
  signed __int32 v117[8]; // [rsp+0h] [rbp-148h] BYREF
  unsigned int v118; // [rsp+30h] [rbp-118h]
  int v119; // [rsp+34h] [rbp-114h] BYREF
  __int64 v120; // [rsp+38h] [rbp-110h]
  unsigned __int64 v121; // [rsp+40h] [rbp-108h]
  int v122; // [rsp+48h] [rbp-100h]
  unsigned __int64 v123; // [rsp+50h] [rbp-F8h]
  __int64 v124; // [rsp+58h] [rbp-F0h]
  unsigned __int64 v125; // [rsp+60h] [rbp-E8h]
  volatile signed __int64 *v126; // [rsp+68h] [rbp-E0h]
  __int64 v127; // [rsp+70h] [rbp-D8h]
  __int64 v128; // [rsp+78h] [rbp-D0h]
  __int128 v129; // [rsp+80h] [rbp-C8h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-B8h] BYREF
  __int128 v131; // [rsp+A8h] [rbp-A0h]
  __int128 v132; // [rsp+B8h] [rbp-90h]
  __int64 v133; // [rsp+C8h] [rbp-80h]
  signed __int64 v134; // [rsp+D0h] [rbp-78h]
  __int128 v135; // [rsp+D8h] [rbp-70h]
  __int128 v136; // [rsp+E8h] [rbp-60h]
  __int64 v137; // [rsp+F8h] [rbp-50h]
  unsigned __int64 v138; // [rsp+100h] [rbp-48h]
  __int64 retaddr; // [rsp+148h] [rbp+0h]
  signed __int32 v141; // [rsp+150h] [rbp+8h]
  signed __int32 v142; // [rsp+150h] [rbp+8h]
  unsigned int v143; // [rsp+160h] [rbp+18h]
  signed __int32 v144; // [rsp+160h] [rbp+18h]
  __int64 v145; // [rsp+168h] [rbp+20h]
  unsigned int v146; // [rsp+168h] [rbp+20h]
  unsigned int v147; // [rsp+168h] [rbp+20h]

  v2 = 48 * BugCheckParameter2;
  v5 = *(_QWORD *)(48 * BugCheckParameter2 - 0x220000000000LL + 40);
  v6 = 48 * BugCheckParameter2 - 0x220000000000LL;
  if ( (v5 & 0x20000000000000LL) != 0 )
  {
    MiClearPfnImageVerified(48 * BugCheckParameter2 - 0x220000000000LL, 12);
    MiClearFileOnlyPfn(v6);
    return;
  }
  v7 = 0LL;
  v8 = *(_QWORD *)(qword_140C67488 + 8 * ((v5 >> 43) & 0x3FF));
  v120 = v8;
  if ( (a2 & 1) != 0 )
  {
    v126 = (volatile signed __int64 *)(v8 + 2560);
    if ( (MiFlags & 0x80u) != 0LL && (++dword_140C68020 & MmPageValidationFrequency) == 0 )
    {
      MiArePageContentsZero(BugCheckParameter2, 1uLL);
      v5 = *(_QWORD *)(v6 + 40);
    }
    v143 = 0;
  }
  else
  {
    if ( (a2 & 0x100) != 0 )
    {
      v9 = *(_BYTE *)(v6 + 34);
      *(_QWORD *)(v6 + 24) &= ~0x4000000000000000uLL;
      *(_BYTE *)(v6 + 34) = v9 & 0xF8 | 5;
      *(_BYTE *)(v6 + 35) |= 0x10u;
      MiInsertPageInList(v6, 256);
      return;
    }
    v126 = (volatile signed __int64 *)(v8 + 2688);
    v143 = 1;
  }
  v129 = 0LL;
  if ( ((v5 >> 60) & 7) == 3 )
  {
    PagePrivilege = MiGetPagePrivilege(v6, 1, (unsigned __int64 *)&v129);
    if ( PagePrivilege )
    {
      v11 = 512;
      if ( (PagePrivilege & 0x20) == 0 )
      {
        v11 = 16;
      }
      if ( (int)KeSetPagePrivilege(0xAAAAAAAAAAAAAAABuLL * (v2 >> 4), &v129, v11) < 0 )
      {
        KeBugCheckEx(0x1Au, 0x5150BuLL, 0xAAAAAAAAAAAAAAABuLL * (v2 >> 4), 0LL, 0LL);
      }
    }
    MiSetPfnIdentity(v6, 0);
  }
  *(_QWORD *)(v6 + 24) &= ~0x4000000000000000uLL;
  _InterlockedOr(v117, 0);
  v12 = (unsigned int)KiTbFlushTimeStamp;
  *(_BYTE *)(v6 + 35) &= 0xF8u;
  *(_QWORD *)(v6 + 24) ^= (*(_QWORD *)(v6 + 24) ^ (v12 << 59)) & 0x3800000000000000LL;
  *(_QWORD *)(v6 + 8) |= 0x8000000000000000uLL;
  v13 = *(_QWORD *)(v6 + 40);
  v133 = 0LL;
  v134 = v13;
  v137 = 0LL;
  v138 = v13 & 0x8FFFFFFFFFFFFFFFuLL;
  v131 = 0LL;
  v132 = 0LL;
  v135 = 0LL;
  v136 = 0LL;
  v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 40), v13 & 0x8FFFFFFFFFFFFFFFuLL, v13);
  v138 = v14;
  if ( v134 != v14 )
  {
    do
    {
      v15 = v14;
      v134 = v14;
      v138 = v14 & 0x8FFFFFFFFFFFFFFFuLL;
      v138 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 40), v14 & 0x8FFFFFFFFFFFFFFFuLL, v14);
      v14 = v138;
    }
    while ( v15 != v138 );
  }
  *(_QWORD *)(v6 + 40) &= ~0x8000000000000000uLL;
  *(_BYTE *)(v6 + 34) &= 0xC7u;
  *(_BYTE *)(v6 + 35) &= ~0x20u;
  if ( (unsigned int)MiCheckSlabPfnBitmap(v6, 1LL, 0) )
  {
    if ( (a2 & 0x800) != 0 )
    {
      return;
    }
    *(_BYTE *)(v6 + 34) = v143 | *(_BYTE *)(v6 + 34) & 0xF8;
    v16 = 0xAAAAAAAAAAAAAAABuLL * (v2 >> 4);
    v17 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v6 + 40) >> 43) & 0x3FFLL));
    v18 = (unsigned int)dword_140C65B48;
    v145 = v17;
    if ( dword_140C65B44 > (unsigned int)dword_140C65B48
      || (v19 = (char *)qword_140C65B88 + 16 * dword_140C65B44, v16 < *(_QWORD *)v19)
      || dword_140C65B44 != dword_140C65B48 && v16 >= *((_QWORD *)v19 + 2) )
    {
      v20 = 0;
      if ( dword_140C65B48 < 0 )
      {
LABEL_240:
        KeBugCheckEx(0x1Au, 0x6201uLL, v16, 0LL, 0LL);
      }
      while ( 1 )
      {
        v21 = (v20 + (int)v18) >> 1;
        v19 = (char *)qword_140C65B88 + 16 * v21;
        if ( v16 >= *(_QWORD *)v19 )
        {
          if ( v21 == dword_140C65B48 || v16 < *((_QWORD *)v19 + 2) )
          {
            dword_140C65B44 = (v20 + (int)v18) >> 1;
            break;
          }
          v20 = v21 + 1;
        }
        else
        {
          if ( !v21 )
          {
            KeBugCheckEx(0x1Au, 0x6200uLL, v16, (ULONG_PTR)qword_140C65B88, 0LL);
          }
          v18 = (unsigned int)(v21 - 1);
        }
        if ( (int)v18 < v20 )
        {
          goto LABEL_240;
        }
      }
    }
    v22 = *((unsigned int *)v19 + 2);
    v23 = *(_QWORD *)(25408 * v22 + *(_QWORD *)(v17 + 16) + 25240);
    if ( !v23 )
    {
      goto LABEL_96;
    }
    if ( (*(_BYTE *)(v23 + 8) & 1) != 0 )
    {
      if ( !*(_QWORD *)v23 )
      {
        goto LABEL_96;
      }
      v24 = *(_QWORD *)v23 ^ v23;
    }
    else
    {
      v24 = *(_QWORD *)v23;
    }
    if ( v24 )
    {
      v25 = (_DWORD *)(v23 + 16);
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
      {
        LOBYTE(v18) = -1;
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented((_DWORD *)(v23 + 16), v18);
      }
      else
      {
        _m_prefetchw(v25);
        v141 = *v25 & 0x7FFFFFFF;
        v144 = _InterlockedCompareExchange(v25, v141 + 1, v141);
        if ( v144 != v141 )
        {
          while ( v144 >= 0 )
          {
            v142 = v144;
            v144 = _InterlockedCompareExchange(v25, v144 + 1, v144);
            if ( v144 == v142 )
            {
              goto LABEL_48;
            }
          }
          ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)(v23 + 16), 0xFFu);
        }
      }
LABEL_48:
      v26 = *(_QWORD *)(v23 + 40);
      if ( v26 && v16 <= *(_QWORD *)(v26 + 32) && v16 >= *(_QWORD *)(v26 + 24) )
      {
LABEL_65:
        if ( (*(_DWORD *)(v23 + 88) & 4) != 0 && (*(_BYTE *)(v6 + 34) & 7) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v23 + 108));
          if ( (*(_BYTE *)(v6 + 34) & 0xC0) == 0x40 )
          {
            ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v23 + 16));
            MiZeroPhysicalPage(v30, v16, 0, 1);
            *(_BYTE *)(v6 + 34) &= 0xF8u;
            ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v23 + 16));
          }
        }
        *(_QWORD *)(v6 + 8) = (*(_DWORD *)(v23 + 80) != 2) - 2LL;
        *(_QWORD *)(v6 + 24) &= 0xFFFFFF0000000000uLL;
        *(_QWORD *)(v6 + 16) = ZeroPte;
        v31 = *(_BYTE *)(v6 + 34) & 7;
        *(_QWORD *)v6 = 0LL;
        if ( v31 == 1 )
        {
          MiSetOriginalPtePfnFromFreeList((unsigned __int64 *)(v6 + 16));
        }
        *(_BYTE *)(v6 + 34) = *(_BYTE *)(v6 + 34) & 0xF8 | 5;
        v32 = *(_DWORD *)(v23 + 80);
        if ( v32 <= 3 && v32 != 2 )
        {
          MiSetPfnIdentity(48 * v16 - 0x220000000000LL, 3);
          MiAbortCombineScan(48 * v16 - 0x220000000000LL);
          v33 = *(unsigned int *)(v23 + 80);
          if ( (unsigned int)v33 > 3 )
          {
            v33 = (unsigned int)(v33 - 4);
          }
          BugCheckParameter4 = *((int *)MiSlabTypeToMmSlabType + v33);
          if ( (MiFlags & 0x4000) != 0 && (int)VslSetPlaceholderPages(v16, 1LL, 0, BugCheckParameter4) < 0 )
          {
            KeBugCheckEx(0x1Au, 0x5150FuLL, v16, 0LL, BugCheckParameter4);
          }
          v25 = (_DWORD *)(v23 + 16);
        }
        v35 = v16 - *(_DWORD *)(v26 + 24);
        _InterlockedIncrement((volatile signed __int32 *)(v26 + 132));
        _InterlockedIncrement((volatile signed __int32 *)(v23 + 48));
        LOBYTE(v36) = 1;
        v37 = v35 & 0x1F;
        v38 = (volatile signed __int32 *)(*(_QWORD *)(v26 + 56) + 4 * ((unsigned __int64)v35 >> 5));
        if ( (unsigned __int64)(v37 + 1) > 0x20 )
        {
          v40 = v35 & 0x1F;
          if ( v40 )
          {
            _InterlockedAnd(v38++, ~(((1 << (32 - v40)) - 1) << v37));
            v36 = 1 - (32 - v40);
            if ( v36 >= 0x20 )
            {
              v41 = (unsigned __int64)v36 >> 5;
              do
              {
                *v38 = 0;
                v36 -= 32;
                ++v38;
                --v41;
              }
              while ( v41 );
            }
            if ( !v36 )
            {
              goto LABEL_87;
            }
          }
          v39 = (1 << v36) - 1;
        }
        else
        {
          v39 = 1 << v37;
        }
        _InterlockedAnd(v38, ~v39);
LABEL_87:
        if ( (unsigned int)(*(_DWORD *)(v26 + 132) + *(_DWORD *)(v26 + 136)) >= 0x200 )
        {
          _InterlockedOr((volatile signed __int32 *)(v23 + 88), 1u);
        }
        v42 = v145;
        *(_QWORD *)(v23 + 40) = v26;
        *(_QWORD *)(25408LL * *(unsigned int *)(v23 + 84) + *(_QWORD *)(v145 + 16) + 25240) = v23;
LABEL_91:
        if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
        {
          ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v25, retaddr);
        }
        else
        {
          _InterlockedAnd(v25, 0xBFFFFFFF);
          _InterlockedDecrement(v25);
        }
        if ( v26 )
        {
          return;
        }
LABEL_97:
        MiEnumerateSlabAllocators(
          v42,
          (unsigned int (__fastcall *)(__int64, unsigned __int64, __int64))MiFreePageToSlabAllocator,
          v6,
          v22);
        return;
      }
      v27 = *(_QWORD *)(v23 + 8);
      v26 = *(_QWORD *)v23;
      if ( (v27 & 1) != 0 )
      {
        if ( !v26 )
        {
          goto LABEL_90;
        }
        v26 ^= v23;
      }
      v28 = v27 & 1;
      if ( v26 )
      {
        do
        {
          if ( v16 <= *(_QWORD *)(v26 + 32) )
          {
            if ( v16 >= *(_QWORD *)(v26 + 24) )
            {
              break;
            }
            v29 = *(_QWORD *)v26;
          }
          else
          {
            v29 = *(_QWORD *)(v26 + 8);
          }
          if ( v28 && v29 )
          {
            v26 ^= v29;
          }
          else
          {
            v26 = v29;
          }
        }
        while ( v26 );
        if ( v26 )
        {
          goto LABEL_65;
        }
      }
LABEL_90:
      v42 = v145;
      goto LABEL_91;
    }
LABEL_96:
    v42 = v17;
    goto LABEL_97;
  }
  if ( (*(_BYTE *)(v6 + 35) & 0x40) != 0 )
  {
    MiInsertPageInList(v6, 32);
    return;
  }
  v43 = dword_140C65B48;
  v44 = 0xAAAAAAAAAAAAAAABuLL * (v2 >> 4);
  if ( dword_140C65B44 <= (unsigned int)dword_140C65B48 )
  {
    v45 = (char *)qword_140C65B88 + 16 * dword_140C65B44;
    if ( v44 >= *(_QWORD *)v45 && (dword_140C65B44 == dword_140C65B48 || v44 < *((_QWORD *)v45 + 2)) )
    {
      goto LABEL_114;
    }
  }
  v46 = 0;
  if ( dword_140C65B48 < 0 )
  {
LABEL_243:
    KeBugCheckEx(0x1Au, 0x6201uLL, v44, 0LL, 0LL);
  }
  while ( 1 )
  {
    v47 = (v46 + v43) >> 1;
    v45 = (char *)qword_140C65B88 + 16 * v47;
    if ( v44 < *(_QWORD *)v45 )
    {
      if ( !v47 )
      {
        KeBugCheckEx(0x1Au, 0x6200uLL, v44, (ULONG_PTR)qword_140C65B88, 0LL);
      }
      v43 = v47 - 1;
      goto LABEL_111;
    }
    if ( v47 == dword_140C65B48 || v44 < *((_QWORD *)v45 + 2) )
    {
      break;
    }
    v46 = v47 + 1;
LABEL_111:
    if ( v43 < v46 )
    {
      goto LABEL_243;
    }
  }
  dword_140C65B44 = (v46 + v43) >> 1;
LABEL_114:
  v48 = *((_DWORD *)v45 + 2);
  if ( qword_140C65B90 )
  {
    v49 = MiPageToChannel(v44);
  }
  else
  {
    v49 = 0;
  }
  v122 = a2 & 0x400;
  v50 = dword_140C65BB8 & BugCheckParameter2 | (v48 << byte_140C65B4D) | (v49 << byte_140C65B4E);
  v51 = (unsigned __int64 *)(v6 + 16);
  v52 = *(_QWORD *)(v8 + 16) + 25408 * ((unsigned __int64)v50 >> byte_140C65B4D);
  v53 = *(unsigned __int8 *)(v6 + 34);
  v54 = v53 & 0xF8;
  v55 = v53 >> 6;
  *(_BYTE *)(v6 + 34) = v143 | v54;
  v123 = v52;
  v56 = v50;
  v118 = v50;
  v121 = v50;
  v57 = *(_QWORD *)(v6 + 16);
  v146 = v55;
  if ( v57 )
  {
    if ( qword_140C65C00 )
    {
      if ( (v57 & 0x10) != 0 )
      {
        LODWORD(v57) = v57 & 0xFFFFFFEF;
      }
      else
      {
        LODWORD(v57) = ~(_DWORD)qword_140C65C00 & v57;
      }
    }
  }
  else
  {
    LODWORD(v57) = 0;
  }
  v58 = -(__int64)((a2 & 0x400) != 0) & 0xFFFFFFFD00000000uLL | (unsigned int)v57;
  if ( qword_140C65C00 )
  {
    if ( (qword_140C65C00 & v58) != 0 )
    {
      v58 |= 0x10uLL;
    }
    else
    {
      v58 |= qword_140C65C00;
    }
  }
  *v51 = v58;
  if ( (a2 & 0x40) == 0 )
  {
    if ( (a2 & 0x200) == 0 )
    {
      if ( !(unsigned int)MiCoalesceFreePages(BugCheckParameter2) )
      {
        v56 = v121;
        v55 = v146;
        v50 = v118;
        goto LABEL_131;
      }
      return;
    }
LABEL_131:
    if ( (a2 & 0x400) == 0 && v55 == 1 && (*(_DWORD *)(v8 + 4) & 0x10) == 0 )
    {
      v59 = *(_QWORD *)(v8 + 16) + 25408 * (v56 >> byte_140C65B4D);
      v60 = (unsigned __int8)MiChannelMaximumPowerOf2Mask & (unsigned __int16)(v50 >> byte_140C65B4E);
      if ( *(unsigned __int16 *)(*(_QWORD *)(v8 + 8LL * v143 + 6808) + 16 * v56) < *(int *)(v8 + 16512) )
      {
        v61 = 0LL;
        v62 = 0LL;
        v127 = (~(2 * (v143 ^ 1) + 4096) >> 1) & 1;
        do
        {
          if ( (unsigned int)MmNumberOfChannels <= 1 )
          {
            v63 = *(_QWORD *)(v59 + 8 * v62 + 22752) + v61;
          }
          else
          {
            v63 = *(_QWORD *)(v59 + 8 * (v62 + 2LL * v60) + 22936) + v61;
          }
          v64 = 3LL;
          v125 = v63;
          v124 = 3LL;
          v65 = MiLargePageSizes;
          v66 = 0LL;
          v67 = v60;
          v68 = 0LL;
          v69 = (__int64 *)(v59 + 8 * v62);
          v70 = (_QWORD *)v59;
          do
          {
            v128 = *v65;
            if ( v60 == 4 )
            {
              if ( v62 == 2 )
              {
                v71 = *v70 + v70[1];
              }
              else
              {
                v71 = *v69;
              }
              v67 = 4LL;
            }
            else
            {
              v72 = v68 + 4 * (v67 + 4 * v62);
              v71 = *(_QWORD *)(v59 + 8 * v72 + 48)
                  + *(_QWORD *)(v59 + 8 * v72 + 56)
                  + *(_QWORD *)(v59 + 8 * v72 + 72)
                  + *(_QWORD *)(v59 + 8 * v72 + 304)
                  + *(_QWORD *)(v59 + 8 * v72 + 312)
                  + *(_QWORD *)(v59 + 8 * v72 + 328)
                  + *(_QWORD *)(v59 + 8 * v72 + 64)
                  + *(_QWORD *)(v59 + 8 * v72 + 320);
              v64 = v124;
            }
            ++v65;
            v70 += 134;
            v66 += v128 * v71;
            v68 += 134LL;
            v69 += 134;
            v124 = --v64;
          }
          while ( v64 );
          ++v62;
          v61 = v66 + v125;
        }
        while ( v62 <= v127 );
        v8 = v120;
        if ( v61 > 0x40 )
        {
          *(_QWORD *)(v6 + 16) &= 0xFFFFFFFFF7FFF3FFuLL;
          v73 = *(_QWORD *)(v8 + 17216);
          if ( v73 < 0x420 )
          {
            v74 = (unsigned __int16 **)(v8 + 6808);
            v75 = 0LL;
            while ( 1 )
            {
              v76 = *v74;
              v77 = 0;
              if ( dword_140C65BBC )
              {
                break;
              }
LABEL_154:
              ++v75;
              ++v74;
              if ( v75 > 1 )
              {
                goto LABEL_170;
              }
            }
            while ( 1 )
            {
              v73 += *v76;
              if ( v73 >= 0x420 )
              {
                break;
              }
              ++v77;
              v76 += 8;
              if ( v77 >= dword_140C65BBC )
              {
                goto LABEL_154;
              }
            }
          }
          v78 = *(_BYTE *)(v6 + 34);
          if ( (v78 & 7) != 5 )
          {
            *(_BYTE *)(v6 + 34) = v78 & 0xF8 | 5;
          }
          v79 = ((unsigned __int64)v143 << 12) | *(_QWORD *)(v6 + 16) & 0xFFFFFFFFFFFF0FFFuLL;
          if ( v79 )
          {
            LODWORD(v7) = (v143 << 12) | *(_DWORD *)(v6 + 16) & 0xFFFF0FFF;
            if ( qword_140C65C00 )
            {
              if ( (*(_BYTE *)(v6 + 16) & 0x10) != 0 )
              {
                LODWORD(v7) = (v143 << 12) | *(_DWORD *)(v6 + 16) & 0xFFFF0FEF;
              }
              else
              {
                LODWORD(v7) = v79 & ~(_DWORD)qword_140C65C00;
              }
            }
          }
          v80 = (unsigned int)v7 | 0xFFFFFFFE00000000uLL;
          if ( qword_140C65C00 )
          {
            if ( (qword_140C65C00 & v80) != 0 )
            {
              v80 = (unsigned int)v7 | 0xFFFFFFFE00000010uLL;
            }
            else
            {
              v80 |= qword_140C65C00;
            }
          }
          v81 = 16 * v121;
          *(_QWORD *)(v6 + 16) = v80;
          RtlpInterlockedPushEntrySList((PSLIST_HEADER)(*(_QWORD *)(v8 + 8LL * v143 + 6808) + v81), (PSLIST_ENTRY)v6);
          return;
        }
        v51 = (unsigned __int64 *)(v6 + 16);
      }
    }
  }
  *v51 &= 0xFFFFFFFFF7FFF3FFuLL;
LABEL_170:
  memset(&LockHandle, 0, sizeof(LockHandle));
  v82 = _InterlockedIncrement64((volatile signed __int64 *)(v8 + 17216));
  if ( v82 <= 0x420 )
  {
    switch ( v82 )
    {
      case 0xA0uLL:
        v83 = 15912LL;
        goto LABEL_177;
      case 0x420uLL:
        v83 = 15944LL;
        goto LABEL_177;
      case 0x22uLL:
        v83 = 15880LL;
LABEL_177:
        v84 = (_KEVENT *)(v83 + v8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 15872), &LockHandle);
        KeSetEvent(v84, 0, 0);
        ++v84[1].Header.LockNV;
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
        break;
    }
  }
  v85 = v82 - 1;
  if ( v85 == *(_QWORD *)(v8 + 16152) || v85 == *(_QWORD *)(v8 + 16160) )
  {
    MiUpdateAvailableEvents((_QWORD *)v8);
  }
  v86 = v123;
  v87 = v146;
  v88 = _InterlockedIncrement64((volatile signed __int64 *)(v123 + 8LL * v143 + 22752));
  _InterlockedIncrement64((volatile signed __int64 *)(v86 + 8LL * v146 + 22768));
  if ( (unsigned int)MmNumberOfChannels > 1 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v86
                                                      + 8
                                                      * (v143
                                                       + 2LL
                                                       * ((unsigned __int8)MiChannelMaximumPowerOf2Mask & (unsigned __int16)(v118 >> byte_140C65B4E)))
                                                      + 22936));
  }
  if ( v146 == 3 )
  {
    v87 = 1;
  }
  v147 = v87;
  v89 = *(_QWORD *)(v120 + 8LL * v143 + 2496) + 88LL * (unsigned int)(dword_140C65BBC * v87) + 88 * v121;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v89 + 32), 0xFFu);
  }
  else
  {
    v119 = 0;
    if ( _interlockedbittestandset((volatile signed __int32 *)(v89 + 32), 0x1Fu) )
    {
      v119 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v89 + 32), 0xFFu);
    }
    for ( i = *(_DWORD *)(v89 + 32); (i & 0xBFFFFFFF) != 0x80000000; i = *(_DWORD *)(v89 + 32) )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v89 + 32), 0x40000000u);
      }
      KeYieldProcessorEx(&v119);
    }
  }
  v91 = *(_QWORD *)(v89 + 16);
  if ( v91 == 0x3FFFFFFFFFLL )
  {
    _InterlockedOr64(
      (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(v120 + 16)
                                            + 25408 * (v121 >> byte_140C65B4D)
                                            + 16 * (v143 + 2 * (v147 + 702LL))
                                            + 8)
                                + 8 * ((unsigned __int64)(v118 & dword_140C65BB8) >> 6)),
      1LL << (v118 & dword_140C65BB8 & 0x3F));
    v92 = v143;
    *(_QWORD *)(v6 + 24) = *(_QWORD *)(v6 + 24) & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
    *(_QWORD *)v6 = *(_QWORD *)v6 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
    *(_QWORD *)(v89 + 16) = BugCheckParameter2;
    *(_QWORD *)(v89 + 24) = BugCheckParameter2;
  }
  else
  {
    v92 = v143;
    if ( v143 == 1 || v122 )
    {
      v97 = 48LL * *(_QWORD *)(v89 + 24);
      *(_QWORD *)(v6 + 24) ^= (*(_QWORD *)(v6 + 24) ^ (0xAAAAAAAAAAAAAAABuLL * (v97 >> 4))) & 0xFFFFFFFFFFLL;
      *(_QWORD *)(v97 - 0x220000000000LL) ^= (*(_QWORD *)(v97 - 0x220000000000LL) ^ BugCheckParameter2) & 0xFFFFFFFFFFLL;
      *(_QWORD *)(v89 + 24) = BugCheckParameter2;
      *(_QWORD *)v6 = *(_QWORD *)v6 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
    }
    else
    {
      v93 = 48 * v91;
      *(_QWORD *)(v6 + 24) = *(_QWORD *)(v6 + 24) & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
      v94 = *(_QWORD *)(48 * v91 - 0x220000000000LL + 24);
      v95 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v93 - 0x220000000000LL + 24),
              BugCheckParameter2 & 0xFFFFFFFFFFLL | v94 & 0xFFFFFF0000000000uLL,
              *(_QWORD *)(v93 - 0x220000000000LL + 24));
      if ( v94 != v95 )
      {
        do
        {
          v96 = v95;
          v95 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v93 - 0x220000000000LL + 24),
                  BugCheckParameter2 & 0xFFFFFFFFFFLL | v95 & 0xFFFFFF0000000000uLL,
                  v95);
        }
        while ( v96 != v95 );
      }
      v92 = v143;
      *(_QWORD *)(v89 + 16) = BugCheckParameter2;
      *(_QWORD *)v6 ^= (*(_QWORD *)v6 ^ (0xAAAAAAAAAAAAAAABuLL * (v93 >> 4))) & 0xFFFFFFFFFFLL;
    }
  }
  ++*(_QWORD *)v89;
  _InterlockedIncrement64(v126);
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v89 + 32), retaddr);
  }
  else
  {
    *(_DWORD *)(v89 + 32) = 0;
  }
  if ( v92 == 1 && v88 >= 0x40 )
  {
    v98 = *(_QWORD *)(v120 + 17216);
    if ( v98 < 0xA0 )
    {
      v99 = (unsigned __int16 **)(v120 + 6808);
      v100 = 0LL;
      while ( 1 )
      {
        v101 = *v99;
        v102 = 0;
        if ( dword_140C65BBC )
        {
          break;
        }
LABEL_211:
        ++v100;
        ++v99;
        if ( v100 > 1 )
        {
          return;
        }
      }
      while ( 1 )
      {
        v98 += *v101;
        if ( v98 >= 0xA0 )
        {
          break;
        }
        ++v102;
        v101 += 8;
        if ( v102 >= dword_140C65BBC )
        {
          goto LABEL_211;
        }
      }
    }
    if ( !*(_DWORD *)(v120 + 16480) )
    {
      v103 = v123;
      v104 = 64LL;
      if ( v123 )
      {
        if ( (*(_DWORD *)(v120 + 4) & 0x20) != 0 )
        {
          return;
        }
        v104 = 1024LL;
        v106 = v123 + 25408;
        v7 = 0x100000LL;
        v105 = v123;
      }
      else
      {
        v105 = *(_QWORD *)(v120 + 16);
        v106 = v105 + 25408LL * (unsigned __int16)KeNumberNodes;
      }
      if ( v105 < v106 )
      {
        v107 = v105 + 2152;
        do
        {
          if ( !*(_BYTE *)(v107 + 21024) )
          {
            v108 = 16LL * *(_QWORD *)v107 + (*(_QWORD *)(v107 - 1072) << 9) + (*(_QWORD *)(v107 - 2144) << 18);
            if ( !v103 )
            {
              v108 += *(_QWORD *)(v107 + 20608);
            }
            if ( v108 >= v104
              && (!v7
               || 16LL * *(_QWORD *)(v107 - 8) + (*(_QWORD *)(v107 - 1080) << 9) + (*(_QWORD *)(v107 - 2152) << 18) < v7) )
            {
              v109 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v107 + 21008));
              v110 = *(_QWORD *)(v107 + 21000);
              v111 = v109;
              if ( v110 && !*(_BYTE *)(v107 + 21024) )
              {
                *(_BYTE *)(v107 + 21024) = 1;
                MiWakeZeroingThreads(v110, 0);
              }
              ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v107 + 21008));
              if ( (_DWORD)KiIrqlFlags )
              {
                CurrentIrql = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                  && CurrentIrql <= 0xFu
                  && (unsigned __int8)v111 <= 0xFu
                  && CurrentIrql >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  SchedulerAssist = CurrentPrcb->SchedulerAssist;
                  v115 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v111 + 1));
                  v116 = (v115 & SchedulerAssist[5]) == 0;
                  SchedulerAssist[5] &= v115;
                  if ( v116 )
                  {
                    KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                  }
                }
              }
              __writecr8(v111);
              v103 = v123;
            }
          }
          v107 += 25408LL;
        }
        while ( v107 - 2152 < v106 );
      }
    }
  }
}
