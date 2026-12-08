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

struct _KPRCB *__fastcall KiSwapThread(ULONG_PTR BugCheckParameter1, struct _KPRCB *a2, _QWORD *a3, __int64 a4)
{
  bool v4; // zf
  __int64 i; // rdi
  int v7; // r15d
  int v8; // ecx
  _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // r12
  int v10; // ecx
  unsigned int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned __int8 *v14; // rbx
  __int64 v15; // rax
  char v16; // cl
  _RTL_RB_TREE *LockedHeadEntry; // rax
  __int64 v18; // rsi
  __int64 v19; // rax
  char v20; // r14
  char v21; // al
  char v22; // dl
  int v23; // r10d
  char CpuPriorityKey; // r12
  _SINGLE_LIST_ENTRY *v25; // r14
  __int64 v26; // rbx
  unsigned __int64 ExtensionTable; // rax
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  struct _SINGLE_LIST_ENTRY *v29; // rbx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rsi
  __int64 v32; // rax
  unsigned __int64 v33; // rcx
  char v34; // bl
  unsigned __int64 v35; // rax
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned int v38; // eax
  unsigned int v39; // ecx
  int v40; // edx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rdx
  unsigned int FrequencyBucket; // eax
  __int64 v45; // r9
  char v46; // cl
  __int64 v47; // r8
  _BOOL8 v48; // r10
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  int v51; // eax
  __int64 v52; // rax
  __int64 v53; // r9
  unsigned int v54; // r8d
  int v55; // ecx
  unsigned int v56; // edx
  __int64 v57; // rcx
  __int64 v58; // rcx
  _QWORD *j; // rcx
  struct _KPRCB *v60; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v62; // eax
  signed __int32 v63; // ett
  int v64; // ecx
  volatile signed __int64 *v65; // rbx
  volatile signed __int64 *v66; // rsi
  __int64 v67; // rbx
  __int64 **v68; // rbx
  char v69; // al
  unsigned __int64 v70; // r9
  unsigned __int64 v71; // r9
  unsigned __int64 *v72; // r8
  int v73; // edx
  unsigned __int8 v74; // si
  struct _KPRCB *v75; // rcx
  signed __int32 *v76; // r8
  signed __int32 v77; // eax
  signed __int32 v78; // ett
  char v79; // di
  struct _KPRCB *v80; // rbx
  unsigned __int8 v81; // cf
  volatile signed __int32 *v82; // rbx
  char v83; // r14
  unsigned int v84; // esi
  __int64 v85; // r10
  __int64 v86; // rax
  __int64 v87; // r11
  unsigned __int64 v88; // rax
  __int64 v89; // r12
  volatile signed __int32 *v90; // rdi
  char v91; // al
  __int64 v92; // r9
  unsigned __int16 v93; // r8
  _QWORD *v94; // rcx
  unsigned __int64 v95; // r14
  _QWORD *v96; // rax
  __int64 v97; // r15
  volatile signed __int32 *v98; // rsi
  __int64 v99; // rcx
  unsigned int v100; // edx
  volatile signed __int32 *v101; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v103; // rcx
  _DWORD *v104; // rdx
  unsigned __int8 v105; // cl
  struct _KPRCB *v106; // r10
  _DWORD *v107; // r9
  int v108; // edx
  signed __int32 v110[8]; // [rsp+0h] [rbp-100h] BYREF
  char v111; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v112; // [rsp+41h] [rbp-BFh]
  int v113; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v114; // [rsp+48h] [rbp-B8h]
  __int64 v115; // [rsp+50h] [rbp-B0h]
  int v116; // [rsp+58h] [rbp-A8h] BYREF
  _SINGLE_LIST_ENTRY v117; // [rsp+60h] [rbp-A0h] BYREF
  _SINGLE_LIST_ENTRY *v118; // [rsp+68h] [rbp-98h]
  int v119; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v120; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v121; // [rsp+80h] [rbp-80h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+88h] [rbp-78h]
  struct _KPRCB *v123; // [rsp+90h] [rbp-70h] BYREF
  int v124; // [rsp+98h] [rbp-68h]
  int v125; // [rsp+9Ch] [rbp-64h] BYREF
  int v126; // [rsp+A0h] [rbp-60h] BYREF
  int v127; // [rsp+A4h] [rbp-5Ch] BYREF
  int v128; // [rsp+A8h] [rbp-58h] BYREF
  int v129; // [rsp+ACh] [rbp-54h] BYREF
  int v130; // [rsp+B0h] [rbp-50h] BYREF
  int v131; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned __int64 v132; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v133; // [rsp+C0h] [rbp-40h]
  _QWORD *v134; // [rsp+C8h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE v135; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v136; // [rsp+E8h] [rbp-18h]
  _QWORD v137[2]; // [rsp+F8h] [rbp-8h] BYREF

  v4 = a2->DeferredReadyListHead.Next == 0LL;
  i = (__int64)a2;
  v134 = a3;
  v123 = a2;
  if ( !v4 )
  {
    KiProcessThreadWaitList(a2, 1, 0, 2);
  }
  v7 = 0;
  v8 = *(unsigned __int8 *)(BugCheckParameter1 + 792) | *(unsigned __int8 *)(BugCheckParameter1 + 870);
  v120 = 0LL;
  if ( v8 == 63 )
  {
    goto LABEL_59;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v117.Next = 0LL;
  v114 = 0;
  p_AbSelfIoBoostsList = &CurrentPrcb->AbSelfIoBoostsList;
  v10 = *(unsigned __int8 *)(BugCheckParameter1 + 792) | *(unsigned __int8 *)(BugCheckParameter1 + 870);
  v118 = &CurrentPrcb->AbSelfIoBoostsList;
  if ( v10 == 63 )
  {
    goto LABEL_58;
  }
  v11 = (*(unsigned __int8 *)(BugCheckParameter1 + 792) | *(unsigned __int8 *)(BugCheckParameter1 + 870)) ^ 0x3F;
  v4 = !_BitScanForward((unsigned int *)&v12, v11);
  v114 = v12;
  if ( v4 )
  {
    goto LABEL_58;
  }
  do
  {
    v11 &= v11 - 1;
    v13 = 96 * v12;
    v14 = (unsigned __int8 *)(v13 + BugCheckParameter1 + 1696);
    v114 = v11;
    v136 = 0LL;
    v15 = *(_QWORD *)v14;
    *(_QWORD *)&v136 = v15;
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
          v113 = 0;
          v116 = 0;
          memset(&v135, 0, sizeof(v135));
          LockedHeadEntry = KiAbEntryGetLockedHeadEntry((__int64)v14, 1, &v135);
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
            KiAbDetermineMaxWaiterPriority(v18, (__int64)&v113);
            if ( v113 )
            {
              if ( (unsigned int)KiAbSetMinimumThreadPriority(
                                   (__int64)v14,
                                   (__int64)&v113,
                                   (unsigned __int64)&v120,
                                   &v117,
                                   p_AbSelfIoBoostsList,
                                   &v116)
                && v14 != (unsigned __int8 *)v18 )
              {
                KiAbEntryUpdateOwnerTreePosition((__int64)v14, v18);
              }
              v7 = v116;
LABEL_43:
              KxReleaseQueuedSpinLock(&v135);
              if ( v7 )
              {
                v26 = (__int64)&v14[-96 * v14[16] - 1696];
                if ( ObReferenceObjectSafeWithTag((PVOID)v26, 'tlfD') )
                {
                  if ( (v7 & 1) != 0 )
                  {
                    IoBoostThreadIoPriority((volatile signed __int64 *)v26, 2, 0x80000000);
                  }
                  if ( (v7 & 2) != 0 )
                  {
                    if ( *(_DWORD *)(v26 + 1448) )
                    {
                      ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)IopIoRateExtensionHost);
                      if ( ExtensionTable )
                      {
                        (*(void (__fastcall **)(__int64))(ExtensionTable + 16))(v26);
                        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 64));
                      }
                    }
                  }
                  ObDereferenceObjectDeferDeleteWithTag((PVOID)v26, 'tlfD');
                }
              }
LABEL_52:
              v7 = 0;
              goto LABEL_53;
            }
LABEL_38:
            KxReleaseQueuedSpinLock(&v135);
            goto LABEL_52;
          }
          if ( v14 != (unsigned __int8 *)LockedHeadEntry )
          {
            KiAbEntryUpdateWaiterTreePosition((__int64)v14, LockedHeadEntry);
          }
          v19 = *(_QWORD *)(v18 + 56);
          if ( v19 )
          {
            v20 = *(_BYTE *)(v19 + 24);
          }
          else
          {
            v20 = 30;
          }
          v4 = *(_BYTE *)(v18 + 17) == 0;
          LOBYTE(v113) = v20;
          if ( v4 )
          {
            v21 = KiAbOwnerComputeCpuPriorityKey(v18);
            v22 = v20;
            if ( v21 < v20 )
            {
              v22 = v21;
            }
            v20 = v22;
            LOBYTE(v113) = v22;
          }
          KiAbTryIncrementIoWaiterCounts(v14, v18);
          CpuPriorityKey = KiAbEntryGetCpuPriorityKey(v14);
          if ( v20 < CpuPriorityKey )
          {
            if ( v23 )
            {
              goto LABEL_40;
            }
            v25 = v118;
          }
          else
          {
            if ( !v23 )
            {
              v11 = v114;
              p_AbSelfIoBoostsList = v118;
              goto LABEL_38;
            }
LABEL_40:
            v25 = v118;
            KiAbIoBoostOwners(v18, v23, (unsigned __int64)&v120, &v117, v118);
          }
          KiAbCpuBoostOwners(v18, CpuPriorityKey, (int)&v120, (int)&v117, (__int64)v25);
          v11 = v114;
          p_AbSelfIoBoostsList = v118;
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
    v114 = v12;
  }
  while ( !v4 );
  Next = v117.Next;
  for ( i = (__int64)v123; v117.Next; Next = v117.Next )
  {
    v29 = Next - 101;
    v117.Next = Next->Next;
    Next->Next = (struct _SINGLE_LIST_ENTRY *)1;
    _InterlockedOr(v110, 0);
    if ( BYTE1(Next[-2].Next) )
    {
      KiAbProcessThreadLocks((__int64)&Next[-101], 0, 1, 0, (unsigned __int64)&v120, &v117, p_AbSelfIoBoostsList);
    }
    _InterlockedDecrement16((volatile signed __int16 *)&v29[108].Next + 2);
  }
LABEL_58:
  KiReadyDeferredReadyList(CurrentPrcb, &v120);
LABEL_59:
  _disable();
  *(_BYTE *)(i + 32) = 1;
  v30 = __rdtsc();
  v31 = v30 - *(_QWORD *)(i + 33152);
  *(_QWORD *)(BugCheckParameter1 + 72) += v31;
  v32 = *(unsigned int *)(BugCheckParameter1 + 80);
  v33 = v31 * *(unsigned int *)(i + 33208);
  *(_QWORD *)(i + 33152) = v30;
  v34 = *(_BYTE *)(BugCheckParameter1 + 2);
  v35 = (v33 >> 16) + v32;
  if ( v35 > 0xFFFFFFFF )
  {
    LODWORD(v35) = -1;
  }
  *(_DWORD *)(BugCheckParameter1 + 80) = v35;
  if ( (v34 & 0xBE) != 0 )
  {
    if ( v34 < 0 )
    {
      v36 = *(_QWORD *)(i + 34480);
      v37 = (*(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 544) + 1024LL) >> 4) & 0x1FFLL;
      v38 = ((unsigned int)*(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 544) + 1024LL) >> 13) & 0x3FFFF;
      _BitScanReverse(&v39, v38);
      v40 = 1 << v39;
      v41 = v39 - 2;
      v124 = v41;
      v42 = *(_QWORD *)(*(_QWORD *)(v36 + 8 * v41) + 8LL * (v38 ^ v40) + 8);
      *(_QWORD *)(v42 + 8 * v37) += v31;
      v34 &= ~0x80u;
    }
    if ( (v34 & 0x10) != 0 )
    {
      v43 = i + 8LL * *(unsigned __int8 *)(BugCheckParameter1 + 124);
      *(_QWORD *)(v43 + 33160) += v31;
      v34 &= ~0x10u;
    }
    if ( (v34 & 0x20) != 0 )
    {
      if ( *(_QWORD *)(BugCheckParameter1 + 1608) )
      {
        FrequencyBucket = PoGetFrequencyBucket((struct _KPRCB *)i);
        if ( KeHeteroSystem )
        {
          v46 = *(_BYTE *)(i + 34056);
        }
        else
        {
          v46 = *(_BYTE *)(i + 34059);
        }
        v47 = FrequencyBucket;
        v48 = v46 != 0;
        *(_QWORD *)(v45 + 8 * (v48 + 2LL * FrequencyBucket)) += v31;
        v49 = *(_DWORD *)(v45 + 192);
        if ( KiTimelineBitmapTime <= v49 )
        {
          v50 = v49 - KiTimelineBitmapTime;
          if ( v50 < 0x20 )
          {
            *(_DWORD *)(v45 + 196) |= 1 << v50;
          }
        }
        else
        {
          LODWORD(v115) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v49 >= 0x20 )
          {
            HIDWORD(v115) = 1;
          }
          else
          {
            HIDWORD(v115) = (*(_DWORD *)(v45 + 196) << (KiTimelineBitmapTime - v49)) | 1;
          }
          *(_QWORD *)(v45 + 192) = v115;
        }
        if ( !KiEfficiencyClassSystem )
        {
          v51 = (unsigned __int8)*(_DWORD *)(BugCheckParameter1 + 512);
          if ( v51 == 2 || (unsigned int)(v51 - 5) <= 1 )
          {
            *(_QWORD *)(v45 + 16 * v47 + 8) += v31;
          }
        }
        if ( *(_QWORD *)(BugCheckParameter1 + 1552) )
        {
          *(_QWORD *)(v45 + 8 * (v48 + 2 * (v47 + 8))) += v31;
          _InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 1552) + 1608LL)
                                      + 8 * (v48 + 2 * (v47 + 4))),
            v31);
        }
      }
      v34 &= ~0x20u;
    }
    if ( (v34 & 0x40) != 0 )
    {
      v52 = *(_QWORD *)(BugCheckParameter1 + 968);
      if ( v52 )
      {
        *(_BYTE *)(v52 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback((struct _KPRCB *)i, BugCheckParameter1, v31, 1);
    }
    v53 = *(_QWORD *)(i + 33200);
    if ( v53 )
    {
      if ( *(_BYTE *)(BugCheckParameter1 + 125) )
      {
        v54 = (unsigned __int8)*(_DWORD *)(BugCheckParameter1 + 512);
        if ( v54 < 7 )
        {
          v55 = 0;
          v56 = *(_DWORD *)(BugCheckParameter1 + 80);
          if ( v56 <= *(_DWORD *)(BugCheckParameter1 + 84) )
          {
            v56 = *(_DWORD *)(BugCheckParameter1 + 84);
          }
          LOBYTE(v55) = v56 >= KiDynamicHeteroCpuPolicyExpectedCycles;
          v57 = *(unsigned __int8 *)(BugCheckParameter1 + 516) + (unsigned int)KiHgsPlusConfiguration * (v55 + 2 * v54);
          *(_QWORD *)(v53 + 8 * v57) += v31;
        }
      }
    }
    if ( (v34 & 0xBE) != 0 )
    {
      v58 = *(_QWORD *)(BugCheckParameter1 + 104);
      if ( v58 )
      {
        for ( j = (_QWORD *)(*(unsigned int *)(i + 216) + v58); j; j = (_QWORD *)j[51] )
        {
          *j += v31;
        }
      }
      if ( (*(_BYTE *)(BugCheckParameter1 + 2) & 8) != 0
        && (*(_QWORD *)(*(_QWORD *)(i + 192) + 128LL) & *(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 576)
                                                                  + 8LL
                                                                  * *(unsigned __int16 *)(*(_QWORD *)(i + 192) + 136LL)
                                                                  + 8)) != *(_QWORD *)(*(_QWORD *)(i + 192) + 128LL) )
      {
        *(_QWORD *)(i + 33192) += v31;
      }
      if ( *(_QWORD *)(BugCheckParameter1 + 360) )
      {
        KiEndCounterAccumulation((struct _KTHREAD *)BugCheckParameter1);
      }
    }
  }
  v60 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v60->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v62 = *SchedulerAssist;
    do
    {
      v63 = v62;
      v62 = _InterlockedCompareExchange(SchedulerAssist, v62 & 0xFFDFFFFF, v62);
    }
    while ( v63 != v62 );
    if ( (v62 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v60);
    }
  }
  _enable();
  v64 = (*(_DWORD *)(BugCheckParameter1 + 80) >> 1) + (*(_DWORD *)(BugCheckParameter1 + 84) >> 1);
  *(_DWORD *)(BugCheckParameter1 + 80) = 0;
  *(_DWORD *)(BugCheckParameter1 + 84) = v64;
  v125 = 0;
  v121 = i & 0xFFFFFFFFFFFFFFFEuLL;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(i + 48), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v125);
    }
    while ( *(_QWORD *)(i + 48) );
  }
  v65 = *(volatile signed __int64 **)(BugCheckParameter1 + 104);
  v66 = v65;
  if ( v65 )
  {
    v67 = (__int64)v65 + *(unsigned int *)(i + 216);
    if ( v67 )
    {
      while ( 1 )
      {
        if ( (*(_BYTE *)(v67 + 112) & 4) != 0 )
        {
          if ( KiCheckMaxOverQuotaTransition(v67, v66) )
          {
            if ( (*(_BYTE *)(v67 + 112) & 1) != 0 )
            {
              KiRemoveSchedulingGroupQueue((_RTL_RB_TREE *)i, v67, 1);
            }
          }
          else if ( *(_QWORD *)v67 >= *(_QWORD *)(v67 + 24) && (*(_BYTE *)(v67 + 112) & 2) == 0 )
          {
            KiRecomputeGroupSchedulingRank((__int64)v66, v67, (_RTL_RB_TREE *)i);
          }
        }
        else
        {
          KiComputeGroupSchedulingRank((__int64)v66, (struct _KPRCB *)i, (__int64)SchedulerAssist, v67);
        }
        v67 = *(_QWORD *)(v67 + 408);
        if ( !v67 )
        {
          break;
        }
        v66 = (volatile signed __int64 *)(v67 - *(unsigned int *)(i + 216));
      }
    }
  }
  v68 = KiSearchForNewThread(i, 0, (__int64 *)&v121);
  if ( v68 == *(__int64 ***)(i + 24) && KeHeteroSystem && !KeHeteroSystemVirtual )
  {
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v121);
    KiSendHeteroRescheduleIntRequest((_QWORD *)i);
    KiAcquirePrcbLocksForIsolationUnit(i, 0, (__int64 *)&v121);
    v68 = *(__int64 ***)(i + 16);
  }
  if ( v68 == *(__int64 ***)(i + 24) || v68 == (__int64 **)BugCheckParameter1 || !*((_BYTE *)v68 + 113) )
  {
    *(_QWORD *)(i + 16) = 0LL;
  }
  else
  {
    v68 = *(__int64 ***)(i + 24);
  }
  *(_QWORD *)(i + 8) = v68;
  if ( *((_BYTE *)v68 + 388) == 1 )
  {
    *((_DWORD *)v68 + 33) = *((_DWORD *)v68 + 33) - *((_DWORD *)v68 + 109) + SharedUserData.TickCount.LowPart;
  }
  v69 = v121;
  v70 = v121;
  *((_BYTE *)v68 + 388) = 2;
  v71 = v70 & 0xFFFFFFFFFFFFFFFEuLL;
  v132 = v71;
  if ( (v69 & 1) != 0 )
  {
    v72 = (unsigned __int64 *)(*(_QWORD *)(v71 + 34904) + 8LL);
    v73 = **(unsigned __int8 **)(v71 + 34904);
    if ( **(_BYTE **)(v71 + 34904) )
    {
      goto LABEL_141;
    }
  }
  else
  {
    v72 = &v132;
    v73 = 1;
    do
    {
LABEL_141:
      _InterlockedAnd64((volatile signed __int64 *)(v72[--v73] + 48), 0LL);
    }
    while ( v73 );
  }
  v74 = *(_BYTE *)(BugCheckParameter1 + 390);
  v112 = v74;
  v121 = 0LL;
  if ( (__int64 **)BugCheckParameter1 == v68 )
  {
    if ( !*((_BYTE *)v68 + 193) || *((_WORD *)v68 + 243) || (v111 = 1, v74) )
    {
      v111 = 0;
    }
    _disable();
    KiStartThreadCycleAccumulation((struct _KPRCB *)i, (__int64)v68, 0);
    v75 = KeGetCurrentPrcb();
    v76 = (signed __int32 *)v75->SchedulerAssist;
    if ( v76 )
    {
      _m_prefetchw(v76);
      v77 = *v76;
      do
      {
        v78 = v77;
        v77 = _InterlockedCompareExchange(v76, v77 & 0xFFDFFFFF, v77);
      }
      while ( v78 != v77 );
      if ( (v77 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v75);
      }
    }
    _enable();
    if ( ((_DWORD)v68[15] & 0x800) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)v68 + 30, 0xBu);
      KiInsertDeferredPreemptionApc(i, (struct _KTHREAD *)v68, 0);
    }
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 4) != 0 )
    {
      EtwTraceContextSwap(BugCheckParameter1, BugCheckParameter1);
    }
  }
  else
  {
    v79 = 0;
    if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 && *(_BYTE *)(BugCheckParameter1 + 388) == 5 )
    {
      if ( !*(_BYTE *)(BugCheckParameter1 + 793) )
      {
        v111 = KiSwapContext(BugCheckParameter1, (__int64)v68, v74);
        goto LABEL_172;
      }
      v126 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v126);
        }
        while ( *(_QWORD *)(BugCheckParameter1 + 64) );
      }
      if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 && *(_BYTE *)(BugCheckParameter1 + 388) == 5 )
      {
        if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
        {
          _InterlockedOr(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0x40000u);
        }
        KiUpdateVPBackingThreadPriority(BugCheckParameter1, 0LL, (__int64)v72, 0);
        v79 = 1;
      }
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    }
    v111 = KiSwapContext(BugCheckParameter1, (__int64)v68, v74);
    if ( v79 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0xFFFBFFFF);
    }
  }
LABEL_172:
  v80 = *(struct _KPRCB **)(BugCheckParameter1 + 200);
  v81 = _bittestandreset((signed __int32 *)(BugCheckParameter1 + 116), 9u);
  CurrentPrcb = v80;
  if ( v81 )
  {
    v82 = (volatile signed __int32 *)(BugCheckParameter1 + 256);
    v123 = 0LL;
    v119 = 0;
    v83 = 0;
    v84 = -129;
    while ( 1 )
    {
      v127 = 0;
      while ( _interlockedbittestandset(v82, 7u) )
      {
        do
        {
          KeYieldProcessorEx(&v127);
        }
        while ( (*v82 & 0x80u) != 0 );
      }
      if ( (*(_BYTE *)(BugCheckParameter1 + 259) & 0xC0) == 0 )
      {
        break;
      }
      v85 = *(unsigned __int8 *)(BugCheckParameter1 + 258);
      v86 = *(unsigned __int16 *)(BugCheckParameter1 + 312);
      LODWORD(v118) = *(unsigned __int8 *)(BugCheckParameter1 + 258);
      v115 = v85;
      v128 = 0;
      v87 = KiProcessorBlock[v86];
      v88 = (unsigned __int64)*(unsigned __int16 *)(BugCheckParameter1 + 314) << 8;
      v133 = v87;
      v89 = v87 + 15360;
      v90 = (volatile signed __int32 *)(v87 + 15360 + 32 * (v88 + v85 + 16));
      while ( _interlockedbittestandset64(v90, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v128);
        }
        while ( *(_QWORD *)v90 );
      }
      if ( *(char *)(BugCheckParameter1 + 259) >= 0 )
      {
        v92 = v115;
        v93 = *(_WORD *)(BugCheckParameter1 + 314);
        v94 = *(_QWORD **)(BugCheckParameter1 + 288);
        v95 = 32 * (((unsigned __int64)v93 << 8) + v115 + 16);
        v96 = *(_QWORD **)(BugCheckParameter1 + 296);
        v97 = 32 * (((v93 ^ 1LL) << 8) + v115 + 16);
        if ( v94[1] != BugCheckParameter1 + 288 || *v96 != BugCheckParameter1 + 288 )
        {
          __fastfail(3u);
        }
        *v96 = v94;
        v94[1] = v96;
        if ( v96 == v94 )
        {
          *(_DWORD *)(v95 + v89 + 28) = -1;
          if ( !v93 )
          {
            v129 = 0;
            v98 = (volatile signed __int32 *)(v89 + 32 * (v92 + 272));
            while ( _interlockedbittestandset64(v98, 0LL) )
            {
              do
              {
                KeYieldProcessorEx(&v129);
              }
              while ( *(_QWORD *)v98 );
            }
            goto LABEL_211;
          }
          v98 = (volatile signed __int32 *)(v89 + 32 * (v92 + 16));
          if ( _interlockedbittestandset64(v98, 0LL) )
          {
            _mm_pause();
            goto LABEL_203;
          }
          if ( !v98 )
          {
LABEL_203:
            _InterlockedAnd64((volatile signed __int64 *)v90, 0LL);
            v130 = 0;
            while ( _interlockedbittestandset64(v98, 0LL) )
            {
              do
              {
                KeYieldProcessorEx(&v130);
              }
              while ( *(_QWORD *)v98 );
            }
            v131 = 0;
            v90 = (volatile signed __int32 *)(v89 + 32 * (v115 + 272));
            while ( _interlockedbittestandset64(v90, 0LL) )
            {
              do
              {
                KeYieldProcessorEx(&v131);
              }
              while ( *(_QWORD *)v90 );
            }
LABEL_211:
            v92 = v115;
          }
          if ( *(_DWORD *)(v95 + v89 + 28) == -1 && *(_DWORD *)(v97 + v89 + 28) == -1 )
          {
            v99 = qword_140D20278[2 * *(unsigned __int8 *)(v133 + 208)];
            if ( KiSerializeTimerExpiration )
            {
              v100 = (unsigned __int8)v118 & 0x3F;
              v101 = (volatile signed __int32 *)(v99 + 8LL * ((unsigned int)v118 >> 6));
            }
            else
            {
              v100 = *(unsigned __int8 *)(v133 + 209);
              v101 = (volatile signed __int32 *)((v92 << 6) + v99);
            }
            _interlockedbittestandreset64(v101, v100);
          }
          _InterlockedAnd64((volatile signed __int64 *)v98, 0LL);
        }
        _InterlockedAnd64((volatile signed __int64 *)v90, 0LL);
        v83 = 1;
        v84 = -1073741953;
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)v90, 0LL);
      if ( _InterlockedExchange64((volatile __int64 *)(v89 + 8LL * (*(_BYTE *)(BugCheckParameter1 + 259) & 0x3F)), 0LL) )
      {
        v83 = 1;
        v84 = 16777087;
        break;
      }
      _InterlockedAnd(v82, 0xFFFFFF7F);
      v91 = *(_BYTE *)(BugCheckParameter1 + 259);
      v119 = 0;
      if ( v91 < 0 )
      {
        do
        {
          KeYieldProcessorEx(&v119);
        }
        while ( *(char *)(BugCheckParameter1 + 259) < 0 );
      }
    }
    _InterlockedAnd(v82, v84);
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
    {
      if ( v83 )
      {
        v123 = (struct _KPRCB *)(BugCheckParameter1 + 256);
        v137[0] = &v123;
        v137[1] = 8LL;
        EtwTraceKernelEvent((__int64)v137, 1u, 0x40020000u, 3925, 1538);
        v74 = v112;
        v80 = CurrentPrcb;
        goto LABEL_224;
      }
LABEL_222:
      *(_BYTE *)(BugCheckParameter1 + 481) = 4;
      *(_QWORD *)(BugCheckParameter1 + 264) = BugCheckParameter1 + 464;
      *(_QWORD *)(BugCheckParameter1 + 272) = BugCheckParameter1 + 464;
    }
    else if ( !v83 )
    {
      goto LABEL_222;
    }
    v80 = CurrentPrcb;
    v74 = v112;
  }
LABEL_224:
  if ( v134 )
  {
    *v134 = *(_QWORD *)(BugCheckParameter1 + 976);
  }
  if ( v111 )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
      {
        v103 = KeGetCurrentPrcb();
        v104 = v103->SchedulerAssist;
        v4 = (v104[5] & 0xFFFF0003) == 0;
        v104[5] &= 0xFFFF0003;
        if ( v4 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v103);
        }
      }
    }
    __writecr8(1uLL);
    KiDeliverApc(0, 0LL, 0LL);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v105 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v105 <= 0xFu && v74 <= 0xFu && v105 >= 2u )
    {
      v106 = KeGetCurrentPrcb();
      v107 = v106->SchedulerAssist;
      v108 = ~(unsigned __int16)(-1LL << (v74 + 1));
      v4 = (v108 & v107[5]) == 0;
      v107[5] &= v108;
      if ( v4 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v106);
      }
    }
  }
  __writecr8(v74);
  return v80;
}
