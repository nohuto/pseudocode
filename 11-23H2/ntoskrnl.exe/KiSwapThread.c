/*
 * XREFs of KiSwapThread
 * Callers:
 *     KeTerminateThread
 *     KiCommitThreadWait
 *     KiExecuteDpcDelegate
 *     KiInSwapSingleProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceContextSwap
 *     EtwTraceKernelEvent
 *     ExGetExtensionTable
 *     ExReleaseRundownProtection_0
 *     IoBoostThreadIoPriority
 *     KeYieldProcessorEx
 *     KiAbCpuBoostOwners
 *     KiAbDetermineMaxWaiterPriority
 *     KiAbEntryGetCpuPriorityKey
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryUpdateOwnerTreePosition
 *     KiAbEntryUpdateWaiterTreePosition
 *     KiAbIoBoostOwners
 *     KiAbOwnerComputeCpuPriorityKey
 *     KiAbProcessThreadLocks
 *     KiAbSetMinimumThreadPriority
 *     KiAbTryIncrementIoWaiterCounts
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckMaxOverQuotaTransition
 *     KiComputeGroupSchedulingRank
 *     KiDeliverApc
 *     KiEndCounterAccumulation
 *     KiInsertDeferredPreemptionApc
 *     KiProcessThreadWaitList
 *     KiReadyDeferredReadyList
 *     KiRecomputeGroupSchedulingRank
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSchedulingGroupQueue
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThread
 *     KiSendHeteroRescheduleIntRequest
 *     KiStartThreadCycleAccumulation
 *     KiSwapContext
 *     KiUpdateThreadHgsFeedback
 *     KiUpdateVPBackingThreadPriority
 *     KxReleaseQueuedSpinLock
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObReferenceObjectSafeWithTag
 *     PoGetFrequencyBucket
 */

struct _KPRCB *__fastcall KiSwapThread(ULONG_PTR BugCheckParameter1, __int64 a2, _QWORD *a3, __int64 a4)
{
  bool v4; // zf
  __int64 i; // rdi
  int v7; // r15d
  int v8; // ecx
  __int64 p_AbSelfIoBoostsList; // r12
  int v10; // ecx
  unsigned int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned __int8 *v14; // rbx
  __int64 v15; // rax
  char v16; // cl
  _RTL_RB_TREE *LockedHeadEntry; // rax
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  char v26; // r14
  char v27; // al
  char v28; // dl
  int v29; // r10d
  char CpuPriorityKey; // r12
  __int64 v31; // r14
  __int64 v32; // rbx
  unsigned __int64 ExtensionTable; // rax
  _QWORD *v34; // rcx
  volatile signed __int16 *v35; // rbx
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // rsi
  __int64 v38; // rax
  unsigned __int64 v39; // rcx
  char v40; // bl
  unsigned __int64 v41; // rax
  __int64 v42; // r8
  unsigned int v43; // eax
  unsigned int v44; // ecx
  int v45; // edx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rdx
  unsigned int FrequencyBucket; // eax
  char v50; // cl
  __int64 v51; // r8
  _BOOL8 v52; // r10
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  int v55; // eax
  __int64 v56; // rax
  __int64 v57; // r9
  unsigned int v58; // r8d
  int v59; // ecx
  unsigned int v60; // edx
  __int64 v61; // rcx
  __int64 v62; // rcx
  _QWORD *j; // rcx
  struct _KPRCB *v64; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v66; // eax
  signed __int32 v67; // ett
  int v68; // ecx
  volatile signed __int64 *v69; // rbx
  volatile signed __int64 *v70; // rsi
  __int64 v71; // rbx
  __int64 **v72; // rbx
  char v73; // al
  unsigned __int64 v74; // r9
  unsigned __int64 v75; // r9
  unsigned __int64 *v76; // r8
  int v77; // edx
  unsigned __int8 v78; // si
  struct _KPRCB *v79; // rcx
  signed __int32 *v80; // r8
  signed __int32 v81; // eax
  signed __int32 v82; // ett
  char v83; // di
  struct _KPRCB *v84; // rbx
  unsigned __int8 v85; // cf
  volatile signed __int32 *v86; // rbx
  char v87; // r14
  unsigned int v88; // esi
  __int64 v89; // r10
  __int64 v90; // rax
  __int64 v91; // r11
  unsigned __int64 v92; // rax
  __int64 v93; // r12
  volatile signed __int32 *v94; // rdi
  char v95; // al
  __int64 v96; // r9
  unsigned __int16 v97; // r8
  _QWORD *v98; // rcx
  unsigned __int64 v99; // r14
  _QWORD *v100; // rax
  __int64 v101; // r15
  volatile signed __int32 *v102; // rsi
  __int64 v103; // rcx
  unsigned int v104; // edx
  volatile signed __int32 *v105; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v107; // rcx
  _DWORD *v108; // rdx
  unsigned __int8 v109; // cl
  struct _KPRCB *v110; // r10
  _DWORD *v111; // r9
  int v112; // edx
  signed __int32 v114[8]; // [rsp+0h] [rbp-100h] BYREF
  char v115; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v116; // [rsp+41h] [rbp-BFh]
  int v117; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v118; // [rsp+48h] [rbp-B8h]
  __int64 v119; // [rsp+50h] [rbp-B0h]
  int v120; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v121; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v122; // [rsp+68h] [rbp-98h]
  int v123; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v124; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v125; // [rsp+80h] [rbp-80h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+88h] [rbp-78h]
  __int64 v127; // [rsp+90h] [rbp-70h] BYREF
  int v128; // [rsp+98h] [rbp-68h]
  int v129; // [rsp+9Ch] [rbp-64h] BYREF
  int v130; // [rsp+A0h] [rbp-60h] BYREF
  int v131; // [rsp+A4h] [rbp-5Ch] BYREF
  int v132; // [rsp+A8h] [rbp-58h] BYREF
  int v133; // [rsp+ACh] [rbp-54h] BYREF
  int v134; // [rsp+B0h] [rbp-50h] BYREF
  int v135; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned __int64 v136; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v137; // [rsp+C0h] [rbp-40h]
  _QWORD *v138; // [rsp+C8h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE v139; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v140; // [rsp+E8h] [rbp-18h]
  _QWORD v141[2]; // [rsp+F8h] [rbp-8h] BYREF

  v4 = *(_QWORD *)(a2 + 11528) == 0LL;
  i = a2;
  v138 = a3;
  v127 = a2;
  if ( !v4 )
  {
    KiProcessThreadWaitList(a2, 1LL, 0LL, 2LL);
  }
  v7 = 0;
  v8 = *(unsigned __int8 *)(BugCheckParameter1 + 792) | *(unsigned __int8 *)(BugCheckParameter1 + 870);
  v124 = 0LL;
  if ( v8 == 63 )
  {
    goto LABEL_59;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v121 = 0LL;
  v118 = 0;
  p_AbSelfIoBoostsList = (__int64)&CurrentPrcb->AbSelfIoBoostsList;
  v10 = *(unsigned __int8 *)(BugCheckParameter1 + 792) | *(unsigned __int8 *)(BugCheckParameter1 + 870);
  v122 = (__int64)&CurrentPrcb->AbSelfIoBoostsList;
  if ( v10 == 63 )
  {
    goto LABEL_58;
  }
  v11 = (*(unsigned __int8 *)(BugCheckParameter1 + 792) | *(unsigned __int8 *)(BugCheckParameter1 + 870)) ^ 0x3F;
  v4 = !_BitScanForward((unsigned int *)&v12, v11);
  v118 = v12;
  if ( v4 )
  {
    goto LABEL_58;
  }
  do
  {
    v11 &= v11 - 1;
    v13 = 96 * v12;
    v14 = (unsigned __int8 *)(v13 + BugCheckParameter1 + 1696);
    v118 = v11;
    v140 = 0LL;
    v15 = *(_QWORD *)v14;
    *(_QWORD *)&v140 = v15;
    if ( v15 && (v15 & 2) == 0 && (v15 & 1) == 0 )
    {
      if ( v15 >= 0 )
      {
        goto LABEL_17;
      }
      if ( (v14[19] & 1) != 0 )
      {
        goto LABEL_53;
      }
      if ( v14[17] )
      {
        v16 = v14[-96 * v14[16] - 1501];
        if ( v16 > 30 )
        {
          v16 = 30;
        }
        if ( v16 != v14[48] )
        {
LABEL_17:
          v117 = 0;
          v120 = 0;
          memset(&v139, 0, sizeof(v139));
          LockedHeadEntry = KiAbEntryGetLockedHeadEntry((__int64)v14, 1, &v139);
          v18 = (__int64)LockedHeadEntry;
          if ( !LockedHeadEntry )
          {
            goto LABEL_52;
          }
          if ( !v14[17] )
          {
            if ( v14 != (unsigned __int8 *)LockedHeadEntry )
            {
              KiAbEntryUpdateOwnerTreePosition((__int64)v14, (__int64)LockedHeadEntry);
            }
            KiAbDetermineMaxWaiterPriority(v18, (__int64)&v117);
            if ( v117 )
            {
              if ( (unsigned int)KiAbSetMinimumThreadPriority(
                                   (_DWORD)v14,
                                   (unsigned int)&v117,
                                   (unsigned int)&v124,
                                   (unsigned int)&v121,
                                   p_AbSelfIoBoostsList,
                                   (__int64)&v120)
                && v14 != (unsigned __int8 *)v18 )
              {
                KiAbEntryUpdateOwnerTreePosition((__int64)v14, v18);
              }
              v7 = v120;
LABEL_43:
              KxReleaseQueuedSpinLock((signed __int64)&v139, v22, v23, v24);
              if ( v7 )
              {
                v32 = (__int64)&v14[-96 * v14[16] - 1696];
                if ( ObReferenceObjectSafeWithTag((PVOID)v32, 'tlfD') )
                {
                  if ( (v7 & 1) != 0 )
                  {
                    IoBoostThreadIoPriority((volatile signed __int64 *)v32, 2, 0x80000000);
                  }
                  if ( (v7 & 2) != 0 )
                  {
                    if ( *(_DWORD *)(v32 + 1448) )
                    {
                      ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)IopIoRateExtensionHost);
                      if ( ExtensionTable )
                      {
                        (*(void (__fastcall **)(__int64))(ExtensionTable + 16))(v32);
                        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 64));
                      }
                    }
                  }
                  ObDereferenceObjectDeferDeleteWithTag((PVOID)v32, 'tlfD');
                }
              }
LABEL_52:
              v7 = 0;
              goto LABEL_53;
            }
LABEL_38:
            KxReleaseQueuedSpinLock((signed __int64)&v139, v19, v20, v21);
            goto LABEL_52;
          }
          if ( v14 != (unsigned __int8 *)LockedHeadEntry )
          {
            KiAbEntryUpdateWaiterTreePosition((__int64)v14, LockedHeadEntry);
          }
          v25 = *(_QWORD *)(v18 + 56);
          if ( v25 )
          {
            v26 = *(_BYTE *)(v25 + 24);
          }
          else
          {
            v26 = 30;
          }
          v4 = *(_BYTE *)(v18 + 17) == 0;
          LOBYTE(v117) = v26;
          if ( v4 )
          {
            v27 = KiAbOwnerComputeCpuPriorityKey(v18);
            v28 = v26;
            if ( v27 < v26 )
            {
              v28 = v27;
            }
            v26 = v28;
            LOBYTE(v117) = v28;
          }
          KiAbTryIncrementIoWaiterCounts(v14, v18);
          CpuPriorityKey = KiAbEntryGetCpuPriorityKey(v14);
          if ( v26 < CpuPriorityKey )
          {
            if ( v29 )
            {
              goto LABEL_40;
            }
            v31 = v122;
          }
          else
          {
            if ( !v29 )
            {
              v11 = v118;
              p_AbSelfIoBoostsList = v122;
              goto LABEL_38;
            }
LABEL_40:
            v31 = v122;
            KiAbIoBoostOwners(v18, v29, (unsigned int)&v124, (unsigned int)&v121, v122);
          }
          KiAbCpuBoostOwners(v18, CpuPriorityKey, (int)&v124, (int)&v121, v31);
          v11 = v118;
          p_AbSelfIoBoostsList = v122;
          goto LABEL_43;
        }
      }
      else if ( KiAbOwnerComputeCpuPriorityKey(v13 + BugCheckParameter1 + 1696) != v14[48] )
      {
        goto LABEL_17;
      }
    }
LABEL_53:
    v4 = !_BitScanForward((unsigned int *)&v12, v11);
    v118 = v12;
  }
  while ( !v4 );
  v34 = v121;
  for ( i = v127; v121; v34 = v121 )
  {
    v35 = (volatile signed __int16 *)(v34 - 101);
    v121 = (_QWORD *)*v34;
    *v34 = 1LL;
    _InterlockedOr(v114, 0);
    if ( *((_BYTE *)v34 - 15) )
    {
      KiAbProcessThreadLocks((_DWORD)v34 - 808, 0, 1, 0, (__int64)&v124, (__int64)&v121, p_AbSelfIoBoostsList);
    }
    _InterlockedDecrement16(v35 + 434);
  }
LABEL_58:
  KiReadyDeferredReadyList((__int64)CurrentPrcb, &v124);
LABEL_59:
  _disable();
  *(_BYTE *)(i + 32) = 1;
  v36 = __rdtsc();
  v37 = v36 - *(_QWORD *)(i + 33152);
  *(_QWORD *)(BugCheckParameter1 + 72) += v37;
  v38 = *(unsigned int *)(BugCheckParameter1 + 80);
  v39 = v37 * *(unsigned int *)(i + 33208);
  *(_QWORD *)(i + 33152) = v36;
  v40 = *(_BYTE *)(BugCheckParameter1 + 2);
  v41 = (v39 >> 16) + v38;
  if ( v41 > 0xFFFFFFFF )
  {
    LODWORD(v41) = -1;
  }
  *(_DWORD *)(BugCheckParameter1 + 80) = v41;
  if ( (v40 & 0xBE) != 0 )
  {
    if ( v40 < 0 )
    {
      v42 = *(_QWORD *)(i + 34480);
      a4 = (*(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 544) + 1024LL) >> 4) & 0x1FFLL;
      v43 = ((unsigned int)*(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 544) + 1024LL) >> 13) & 0x3FFFF;
      _BitScanReverse(&v44, v43);
      v45 = 1 << v44;
      v46 = v44 - 2;
      v128 = v46;
      v47 = *(_QWORD *)(*(_QWORD *)(v42 + 8 * v46) + 8LL * (v43 ^ v45) + 8);
      *(_QWORD *)(v47 + 8 * a4) += v37;
      v40 &= ~0x80u;
    }
    if ( (v40 & 0x10) != 0 )
    {
      v48 = i + 8LL * *(unsigned __int8 *)(BugCheckParameter1 + 124);
      *(_QWORD *)(v48 + 33160) += v37;
      v40 &= ~0x10u;
    }
    if ( (v40 & 0x20) != 0 )
    {
      a4 = *(_QWORD *)(BugCheckParameter1 + 1608);
      if ( a4 )
      {
        FrequencyBucket = PoGetFrequencyBucket(i);
        if ( KeHeteroSystem )
        {
          v50 = *(_BYTE *)(i + 34056);
        }
        else
        {
          v50 = *(_BYTE *)(i + 34059);
        }
        v51 = FrequencyBucket;
        v52 = v50 != 0;
        *(_QWORD *)(a4 + 8 * (v52 + 2LL * FrequencyBucket)) += v37;
        v53 = *(_DWORD *)(a4 + 192);
        if ( KiTimelineBitmapTime <= v53 )
        {
          v54 = v53 - KiTimelineBitmapTime;
          if ( v54 < 0x20 )
          {
            *(_DWORD *)(a4 + 196) |= 1 << v54;
          }
        }
        else
        {
          LODWORD(v119) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v53 >= 0x20 )
          {
            HIDWORD(v119) = 1;
          }
          else
          {
            HIDWORD(v119) = (*(_DWORD *)(a4 + 196) << (KiTimelineBitmapTime - v53)) | 1;
          }
          *(_QWORD *)(a4 + 192) = v119;
        }
        if ( !KiEfficiencyClassSystem )
        {
          v55 = (unsigned __int8)*(_DWORD *)(BugCheckParameter1 + 512);
          if ( v55 == 2 || (unsigned int)(v55 - 5) <= 1 )
          {
            *(_QWORD *)(a4 + 16 * v51 + 8) += v37;
          }
        }
        if ( *(_QWORD *)(BugCheckParameter1 + 1552) )
        {
          *(_QWORD *)(a4 + 8 * (v52 + 2 * (v51 + 8))) += v37;
          _InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 1552) + 1608LL)
                                      + 8 * (v52 + 2 * (v51 + 4))),
            v37);
        }
      }
      v40 &= ~0x20u;
    }
    if ( (v40 & 0x40) != 0 )
    {
      v56 = *(_QWORD *)(BugCheckParameter1 + 968);
      if ( v56 )
      {
        *(_BYTE *)(v56 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      LOBYTE(a4) = 1;
      KiUpdateThreadHgsFeedback(i, BugCheckParameter1, v37, a4);
    }
    v57 = *(_QWORD *)(i + 33200);
    if ( v57 )
    {
      if ( *(_BYTE *)(BugCheckParameter1 + 125) )
      {
        v58 = (unsigned __int8)*(_DWORD *)(BugCheckParameter1 + 512);
        if ( v58 < 7 )
        {
          v59 = 0;
          v60 = *(_DWORD *)(BugCheckParameter1 + 80);
          if ( v60 <= *(_DWORD *)(BugCheckParameter1 + 84) )
          {
            v60 = *(_DWORD *)(BugCheckParameter1 + 84);
          }
          LOBYTE(v59) = v60 >= KiDynamicHeteroCpuPolicyExpectedCycles;
          v61 = *(unsigned __int8 *)(BugCheckParameter1 + 516) + (unsigned int)KiHgsPlusConfiguration * (v59 + 2 * v58);
          *(_QWORD *)(v57 + 8 * v61) += v37;
        }
      }
    }
    if ( (v40 & 0xBE) != 0 )
    {
      v62 = *(_QWORD *)(BugCheckParameter1 + 104);
      if ( v62 )
      {
        for ( j = (_QWORD *)(*(unsigned int *)(i + 216) + v62); j; j = (_QWORD *)j[51] )
        {
          *j += v37;
        }
      }
      if ( (*(_BYTE *)(BugCheckParameter1 + 2) & 8) != 0
        && (*(_QWORD *)(*(_QWORD *)(i + 192) + 128LL) & *(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 576)
                                                                  + 8LL
                                                                  * *(unsigned __int16 *)(*(_QWORD *)(i + 192) + 136LL)
                                                                  + 8)) != *(_QWORD *)(*(_QWORD *)(i + 192) + 128LL) )
      {
        *(_QWORD *)(i + 33192) += v37;
      }
      if ( *(_QWORD *)(BugCheckParameter1 + 360) )
      {
        KiEndCounterAccumulation(BugCheckParameter1);
      }
    }
  }
  v64 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v64->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v66 = *SchedulerAssist;
    do
    {
      v67 = v66;
      v66 = _InterlockedCompareExchange(SchedulerAssist, v66 & 0xFFDFFFFF, v66);
    }
    while ( v67 != v66 );
    if ( (v66 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v64);
    }
  }
  _enable();
  v68 = (*(_DWORD *)(BugCheckParameter1 + 80) >> 1) + (*(_DWORD *)(BugCheckParameter1 + 84) >> 1);
  *(_DWORD *)(BugCheckParameter1 + 80) = 0;
  *(_DWORD *)(BugCheckParameter1 + 84) = v68;
  v129 = 0;
  v125 = i & 0xFFFFFFFFFFFFFFFEuLL;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(i + 48), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v129);
    }
    while ( *(_QWORD *)(i + 48) );
  }
  v69 = *(volatile signed __int64 **)(BugCheckParameter1 + 104);
  v70 = v69;
  if ( v69 )
  {
    v71 = (__int64)v69 + *(unsigned int *)(i + 216);
    if ( v71 )
    {
      while ( 1 )
      {
        if ( (*(_BYTE *)(v71 + 112) & 4) != 0 )
        {
          if ( KiCheckMaxOverQuotaTransition(v71, v70) )
          {
            if ( (*(_BYTE *)(v71 + 112) & 1) != 0 )
            {
              KiRemoveSchedulingGroupQueue((_RTL_RB_TREE *)i, v71, 1);
            }
          }
          else if ( *(_QWORD *)v71 >= *(_QWORD *)(v71 + 24) && (*(_BYTE *)(v71 + 112) & 2) == 0 )
          {
            KiRecomputeGroupSchedulingRank((__int64)v70, v71, (_RTL_RB_TREE *)i);
          }
        }
        else
        {
          KiComputeGroupSchedulingRank((__int64)v70, (struct _KPRCB *)i, (__int64)SchedulerAssist, v71);
        }
        v71 = *(_QWORD *)(v71 + 408);
        if ( !v71 )
        {
          break;
        }
        v70 = (volatile signed __int64 *)(v71 - *(unsigned int *)(i + 216));
      }
    }
  }
  v72 = KiSearchForNewThread(i, 0, (__int64 *)&v125);
  if ( v72 == *(__int64 ***)(i + 24) && KeHeteroSystem && !KeHeteroSystemVirtual )
  {
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v125);
    KiSendHeteroRescheduleIntRequest((_QWORD *)i);
    KiAcquirePrcbLocksForIsolationUnit(i, 0, (__int64 *)&v125);
    v72 = *(__int64 ***)(i + 16);
  }
  if ( v72 == *(__int64 ***)(i + 24) || v72 == (__int64 **)BugCheckParameter1 || !*((_BYTE *)v72 + 113) )
  {
    *(_QWORD *)(i + 16) = 0LL;
  }
  else
  {
    v72 = *(__int64 ***)(i + 24);
  }
  *(_QWORD *)(i + 8) = v72;
  if ( *((_BYTE *)v72 + 388) == 1 )
  {
    *((_DWORD *)v72 + 33) = *((_DWORD *)v72 + 33) - *((_DWORD *)v72 + 109) + SharedUserData.TickCount.LowPart;
  }
  v73 = v125;
  v74 = v125;
  *((_BYTE *)v72 + 388) = 2;
  v75 = v74 & 0xFFFFFFFFFFFFFFFEuLL;
  v136 = v75;
  if ( (v73 & 1) != 0 )
  {
    v76 = (unsigned __int64 *)(*(_QWORD *)(v75 + 34904) + 8LL);
    v77 = **(unsigned __int8 **)(v75 + 34904);
    if ( **(_BYTE **)(v75 + 34904) )
    {
      goto LABEL_141;
    }
  }
  else
  {
    v76 = &v136;
    v77 = 1;
    do
    {
LABEL_141:
      _InterlockedAnd64((volatile signed __int64 *)(v76[--v77] + 48), 0LL);
    }
    while ( v77 );
  }
  v78 = *(_BYTE *)(BugCheckParameter1 + 390);
  v116 = v78;
  v125 = 0LL;
  if ( (__int64 **)BugCheckParameter1 == v72 )
  {
    if ( !*((_BYTE *)v72 + 193) || *((_WORD *)v72 + 243) || (v115 = 1, v78) )
    {
      v115 = 0;
    }
    _disable();
    KiStartThreadCycleAccumulation(i, (__int64)v72, 0);
    v79 = KeGetCurrentPrcb();
    v80 = (signed __int32 *)v79->SchedulerAssist;
    if ( v80 )
    {
      _m_prefetchw(v80);
      v81 = *v80;
      do
      {
        v82 = v81;
        v81 = _InterlockedCompareExchange(v80, v81 & 0xFFDFFFFF, v81);
      }
      while ( v82 != v81 );
      if ( (v81 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v79);
      }
    }
    _enable();
    if ( ((_DWORD)v72[15] & 0x800) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)v72 + 30, 0xBu);
      KiInsertDeferredPreemptionApc(i, (__int64)v72, 0);
    }
    if ( (BYTE4(PerfGlobalGroupMask) & 4) != 0 )
    {
      EtwTraceContextSwap(BugCheckParameter1, BugCheckParameter1);
    }
  }
  else
  {
    v83 = 0;
    if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 && *(_BYTE *)(BugCheckParameter1 + 388) == 5 )
    {
      if ( !*(_BYTE *)(BugCheckParameter1 + 793) )
      {
        v115 = KiSwapContext(BugCheckParameter1, v72, v78);
        goto LABEL_172;
      }
      v130 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v130);
        }
        while ( *(_QWORD *)(BugCheckParameter1 + 64) );
      }
      if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 && *(_BYTE *)(BugCheckParameter1 + 388) == 5 )
      {
        if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
        {
          _InterlockedOr(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0x40000u);
        }
        KiUpdateVPBackingThreadPriority(BugCheckParameter1, 0LL, (__int64)v76, 0);
        v83 = 1;
      }
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    }
    v115 = KiSwapContext(BugCheckParameter1, v72, v78);
    if ( v83 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0xFFFBFFFF);
    }
  }
LABEL_172:
  v84 = *(struct _KPRCB **)(BugCheckParameter1 + 200);
  v85 = _bittestandreset((signed __int32 *)(BugCheckParameter1 + 116), 9u);
  CurrentPrcb = v84;
  if ( v85 )
  {
    v86 = (volatile signed __int32 *)(BugCheckParameter1 + 256);
    v127 = 0LL;
    v123 = 0;
    v87 = 0;
    v88 = -129;
    while ( 1 )
    {
      v131 = 0;
      while ( _interlockedbittestandset(v86, 7u) )
      {
        do
        {
          KeYieldProcessorEx(&v131);
        }
        while ( (*v86 & 0x80u) != 0 );
      }
      if ( (*(_BYTE *)(BugCheckParameter1 + 259) & 0xC0) == 0 )
      {
        break;
      }
      v89 = *(unsigned __int8 *)(BugCheckParameter1 + 258);
      v90 = *(unsigned __int16 *)(BugCheckParameter1 + 312);
      LODWORD(v122) = *(unsigned __int8 *)(BugCheckParameter1 + 258);
      v119 = v89;
      v132 = 0;
      v91 = KiProcessorBlock[v90];
      v92 = (unsigned __int64)*(unsigned __int16 *)(BugCheckParameter1 + 314) << 8;
      v137 = v91;
      v93 = v91 + 15360;
      v94 = (volatile signed __int32 *)(v91 + 15360 + 32 * (v92 + v89 + 16));
      while ( _interlockedbittestandset64(v94, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v132);
        }
        while ( *(_QWORD *)v94 );
      }
      if ( *(char *)(BugCheckParameter1 + 259) >= 0 )
      {
        v96 = v119;
        v97 = *(_WORD *)(BugCheckParameter1 + 314);
        v98 = *(_QWORD **)(BugCheckParameter1 + 288);
        v99 = 32 * (((unsigned __int64)v97 << 8) + v119 + 16);
        v100 = *(_QWORD **)(BugCheckParameter1 + 296);
        v101 = 32 * (((v97 ^ 1LL) << 8) + v119 + 16);
        if ( v98[1] != BugCheckParameter1 + 288 || *v100 != BugCheckParameter1 + 288 )
        {
          __fastfail(3u);
        }
        *v100 = v98;
        v98[1] = v100;
        if ( v100 == v98 )
        {
          *(_DWORD *)(v99 + v93 + 28) = -1;
          if ( !v97 )
          {
            v133 = 0;
            v102 = (volatile signed __int32 *)(v93 + 32 * (v96 + 272));
            while ( _interlockedbittestandset64(v102, 0LL) )
            {
              do
              {
                KeYieldProcessorEx(&v133);
              }
              while ( *(_QWORD *)v102 );
            }
            goto LABEL_211;
          }
          v102 = (volatile signed __int32 *)(v93 + 32 * (v96 + 16));
          if ( _interlockedbittestandset64(v102, 0LL) )
          {
            _mm_pause();
            goto LABEL_203;
          }
          if ( !v102 )
          {
LABEL_203:
            _InterlockedAnd64((volatile signed __int64 *)v94, 0LL);
            v134 = 0;
            while ( _interlockedbittestandset64(v102, 0LL) )
            {
              do
              {
                KeYieldProcessorEx(&v134);
              }
              while ( *(_QWORD *)v102 );
            }
            v135 = 0;
            v94 = (volatile signed __int32 *)(v93 + 32 * (v119 + 272));
            while ( _interlockedbittestandset64(v94, 0LL) )
            {
              do
              {
                KeYieldProcessorEx(&v135);
              }
              while ( *(_QWORD *)v94 );
            }
LABEL_211:
            v96 = v119;
          }
          if ( *(_DWORD *)(v99 + v93 + 28) == -1 && *(_DWORD *)(v101 + v93 + 28) == -1 )
          {
            v103 = qword_140D20278[2 * *(unsigned __int8 *)(v137 + 208)];
            if ( KiSerializeTimerExpiration )
            {
              v104 = v122 & 0x3F;
              v105 = (volatile signed __int32 *)(v103 + 8LL * ((unsigned int)v122 >> 6));
            }
            else
            {
              v104 = *(unsigned __int8 *)(v137 + 209);
              v105 = (volatile signed __int32 *)((v96 << 6) + v103);
            }
            _interlockedbittestandreset64(v105, v104);
          }
          _InterlockedAnd64((volatile signed __int64 *)v102, 0LL);
        }
        _InterlockedAnd64((volatile signed __int64 *)v94, 0LL);
        v87 = 1;
        v88 = -1073741953;
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)v94, 0LL);
      if ( _InterlockedExchange64((volatile __int64 *)(v93 + 8LL * (*(_BYTE *)(BugCheckParameter1 + 259) & 0x3F)), 0LL) )
      {
        v87 = 1;
        v88 = 16777087;
        break;
      }
      _InterlockedAnd(v86, 0xFFFFFF7F);
      v95 = *(_BYTE *)(BugCheckParameter1 + 259);
      v123 = 0;
      if ( v95 < 0 )
      {
        do
        {
          KeYieldProcessorEx(&v123);
        }
        while ( *(char *)(BugCheckParameter1 + 259) < 0 );
      }
    }
    _InterlockedAnd(v86, v88);
    if ( (DWORD2(PerfGlobalGroupMask) & 0x20000) != 0 )
    {
      if ( v87 )
      {
        v127 = BugCheckParameter1 + 256;
        v141[0] = &v127;
        v141[1] = 8LL;
        EtwTraceKernelEvent((unsigned int)v141, 1, 1073872896, 3925, 1538);
        v78 = v116;
        v84 = CurrentPrcb;
        goto LABEL_224;
      }
LABEL_222:
      *(_BYTE *)(BugCheckParameter1 + 481) = 4;
      *(_QWORD *)(BugCheckParameter1 + 264) = BugCheckParameter1 + 464;
      *(_QWORD *)(BugCheckParameter1 + 272) = BugCheckParameter1 + 464;
    }
    else if ( !v87 )
    {
      goto LABEL_222;
    }
    v84 = CurrentPrcb;
    v78 = v116;
  }
LABEL_224:
  if ( v138 )
  {
    *v138 = *(_QWORD *)(BugCheckParameter1 + 976);
  }
  if ( v115 )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
      {
        v107 = KeGetCurrentPrcb();
        v108 = v107->SchedulerAssist;
        v4 = (v108[5] & 0xFFFF0003) == 0;
        v108[5] &= 0xFFFF0003;
        if ( v4 )
        {
          KiRemoveSystemWorkPriorityKick(v107);
        }
      }
    }
    __writecr8(1uLL);
    KiDeliverApc(0LL, 0LL, 0LL);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v109 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v109 <= 0xFu && v78 <= 0xFu && v109 >= 2u )
    {
      v110 = KeGetCurrentPrcb();
      v111 = v110->SchedulerAssist;
      v112 = ~(unsigned __int16)(-1LL << (v78 + 1));
      v4 = (v112 & v111[5]) == 0;
      v111[5] &= v112;
      if ( v4 )
      {
        KiRemoveSystemWorkPriorityKick(v110);
      }
    }
  }
  __writecr8(v78);
  return v84;
}
