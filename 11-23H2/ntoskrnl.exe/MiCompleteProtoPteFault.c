/*
 * XREFs of MiCompleteProtoPteFault
 * Callers:
 *     MiIssueHardFault
 *     MiResolveDemandZeroFault
 *     MiResolveProtoPteFault
 *     MiResolveTransitionFault
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAcquireRundownProtectionEx
 *     ExAcquireSpinLockShared
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     ExReleaseRundownProtection_0
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocateWsle
 *     MiCapturePageFileInfoInline
 *     MiCheckAndUpdateIoAttribution
 *     MiCopyOnWrite
 *     MiEmptyDeferredWorkingSetEntries
 *     MiGetPagePrivilege
 *     MiGetPagingFileOffset
 *     MiGetSharedProtos
 *     MiGetSubsectionDriverProtos
 *     MiGetSystemRegionType
 *     MiIsAddressInDriverView
 *     MiLocateAddress
 *     MiLocateCloneAddress
 *     MiLockAndDecrementShareCount
 *     MiLockPageInline
 *     MiLockVadTree
 *     MiMakeTransitionPteValid
 *     MiOffsetToProtos
 *     MiOkToSetPteDirtyForNotValidFault
 *     MiPrivateFixup
 *     MiReleasePageFileInfo
 *     MiSetFaultPacketDirectives
 *     MiSystemImageHasPrivateFixups
 *     MiUnlockVadTree
 *     MiUserPdeOrAbove
 *     MmGetSessionIdEx
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfReferenceObjectWithTag
 *     ObpFastReplenishReference
 *     ObpPushStackInfo
 *     PfSnGetFileInformation
 *     PfSnTraceBufferAllocate
 *     PfSnTraceGetLogEntry
 */

__int64 __fastcall MiCompleteProtoPteFault(ULONG_PTR *a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // r12
  int v6; // r14d
  unsigned int v7; // edi
  ULONG_PTR v8; // r15
  unsigned __int64 v9; // rsi
  __int64 v10; // r13
  __int64 v11; // r13
  __int64 v12; // r9
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  struct _KTHREAD *v15; // rbx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  char v18; // al
  int v19; // ebx
  __int64 v20; // rcx
  char v21; // al
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // r15
  unsigned __int64 v24; // rcx
  int v25; // eax
  unsigned __int64 v26; // rbx
  unsigned __int64 HasPrivateFixups; // rsi
  char v28; // r8
  unsigned int v29; // r15d
  __int64 v30; // rax
  unsigned int v31; // edx
  unsigned __int64 v32; // r9
  unsigned __int64 v33; // r13
  int v34; // esi
  int v35; // eax
  _BYTE *v36; // r12
  _BYTE *v37; // rcx
  __int64 v38; // r10
  char v39; // dl
  volatile signed __int64 *v41; // rbx
  signed __int64 v42; // rdx
  signed __int64 v43; // rax
  signed __int64 v44; // rax
  unsigned int v45; // edx
  void *v46; // rax
  unsigned __int64 v47; // rbx
  _KPROCESS *v48; // rcx
  unsigned __int64 v49; // rdx
  unsigned int SessionId; // r10d
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rbx
  unsigned __int64 v53; // rbx
  _KPROCESS *Process; // r8
  signed __int64 v55; // rdx
  signed __int64 v56; // rax
  unsigned __int64 v57; // r9
  unsigned int v58; // edx
  BOOLEAN v59; // al
  signed __int64 *v60; // roff
  signed __int64 v61; // rax
  signed __int64 v62; // rtt
  int v63; // ecx
  unsigned __int64 v64; // r8
  struct _KTHREAD *v65; // rax
  unsigned __int64 v66; // rbx
  BOOL v67; // r8d
  int v68; // eax
  __int64 v69; // rcx
  signed __int32 v70; // eax
  char v71; // cc
  signed __int32 v72; // eax
  unsigned __int64 *v73; // rdx
  signed __int64 *v74; // roff
  signed __int64 v75; // rax
  signed __int64 v76; // rtt
  _KPROCESS *v77; // rcx
  __int64 v78; // rcx
  int v79; // eax
  __int16 v80; // ax
  __int64 v81; // rbx
  ULONG_PTR v82; // rax
  int PagingFileOffset; // eax
  int v84; // eax
  _QWORD *v85; // rcx
  unsigned int v86; // eax
  __int64 v87; // r9
  ULONG_PTR v88; // rbx
  int LogEntry; // eax
  unsigned __int64 *v90; // rcx
  int v91; // eax
  KIRQL v92; // al
  void *v93; // rcx
  KIRQL v94; // bl
  _QWORD *v95; // rdx
  _QWORD *v96; // r8
  signed __int32 v97; // eax
  unsigned __int8 v98; // al
  struct _KPRCB *v99; // r10
  _DWORD *v100; // r9
  int v101; // eax
  bool v102; // zf
  __int64 SharedProtos; // rax
  unsigned __int8 CurrentIrql; // dl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v107; // eax
  signed __int64 v108; // rdx
  signed __int64 v109; // rax
  unsigned __int64 v110; // rdx
  unsigned __int8 v111; // dl
  struct _KPRCB *v112; // r10
  _DWORD *v113; // r9
  int v114; // eax
  unsigned __int8 v115; // al
  struct _KPRCB *v116; // r10
  _DWORD *v117; // r9
  int v118; // eax
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v120; // rcx
  struct _LIST_ENTRY *v121; // r8
  __int64 v122; // rcx
  char PagePrivilege; // al
  unsigned __int64 v124; // rbx
  unsigned __int8 v125; // al
  unsigned __int64 v126; // r15
  unsigned __int8 v127; // al
  __int64 v128; // rax
  unsigned __int8 v129; // cl
  struct _KPRCB *v130; // r10
  _DWORD *v131; // r9
  int v132; // eax
  KIRQL v133; // [rsp+40h] [rbp-C0h]
  KIRQL v134; // [rsp+40h] [rbp-C0h]
  KIRQL v135; // [rsp+40h] [rbp-C0h]
  char v136; // [rsp+44h] [rbp-BCh]
  bool v137; // [rsp+44h] [rbp-BCh]
  unsigned int v138; // [rsp+44h] [rbp-BCh]
  __int64 v139; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v140; // [rsp+48h] [rbp-B8h]
  BOOLEAN v141; // [rsp+50h] [rbp-B0h]
  __int64 v142; // [rsp+58h] [rbp-A8h]
  unsigned __int64 TransitionPteValid; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v144; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v145; // [rsp+78h] [rbp-88h]
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp-80h]
  PVOID P; // [rsp+88h] [rbp-78h]
  struct _KTHREAD *CurrentThread; // [rsp+90h] [rbp-70h]
  unsigned __int64 Address; // [rsp+98h] [rbp-68h] BYREF
  PVOID Object; // [rsp+A0h] [rbp-60h]
  ULONG_PTR v151; // [rsp+A8h] [rbp-58h]
  ULONG_PTR *v152; // [rsp+B0h] [rbp-50h]
  __int64 v153; // [rsp+B8h] [rbp-48h] BYREF
  int v154; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 *v155; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v156; // [rsp+D0h] [rbp-30h]
  __int64 v157; // [rsp+D8h] [rbp-28h]
  volatile signed __int64 *v158; // [rsp+E0h] [rbp-20h]
  __int64 v159; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v160; // [rsp+F0h] [rbp-10h]
  __int64 v161; // [rsp+100h] [rbp+0h]
  __int64 v163; // [rsp+168h] [rbp+68h] BYREF
  __int64 v164; // [rsp+170h] [rbp+70h]
  int v165; // [rsp+178h] [rbp+78h]

  v165 = a4;
  v164 = a3;
  v163 = a2;
  v5 = a5;
  v152 = a1 + 7;
  v6 = 0;
  v7 = 0;
  v157 = a1[7];
  BugCheckParameter2 = *a1;
  TransitionPteValid = 0LL;
  v144 = 0;
  v8 = ((BugCheckParameter2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v151 = v8;
  Address = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v163) >> 12) & 0xFFFFFFFFFFLL;
  v142 = 48 * Address - 0x220000000000LL;
  v9 = *(_QWORD *)(v142 + 16);
  v153 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v142 + 40) >> 43) & 0x3FFLL));
  if ( (v9 & 0x400) == 0 )
  {
    v11 = 0LL;
    v145 = 0LL;
    goto LABEL_6;
  }
  v10 = v9;
  if ( qword_140C65C00 && (v9 & 0x10) == 0 )
  {
    v10 = v9 & ~qword_140C65C00;
  }
  v11 = v10 >> 16;
  v12 = *(_QWORD *)v11;
  v145 = *(_DWORD **)v11;
  if ( PfSnNumActiveTraces )
  {
    v41 = (volatile signed __int64 *)(v12 + 64);
    _m_prefetchw((const void *)(v12 + 64));
    v42 = *(_QWORD *)(v12 + 64);
    if ( (v42 & 0xF) != 0 )
    {
      do
      {
        v43 = _InterlockedCompareExchange64(v41, v42 - 1, v42);
        if ( v42 == v43 )
        {
          break;
        }
        v42 = v43;
      }
      while ( (v43 & 0xF) != 0 );
    }
    v44 = v42;
    v45 = v42 & 0xF;
    v46 = (void *)(v44 & 0xFFFFFFFFFFFFFFF0uLL);
    Object = v46;
    if ( v45 <= 1 )
    {
      if ( !v45 )
      {
        goto LABEL_204;
      }
      ObpFastReplenishReference((signed __int64 *)(v12 + 64), (__int64)v46);
      v46 = Object;
      v12 = (__int64)v145;
    }
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((_DWORD)v46 - 48);
      v46 = Object;
      v12 = (__int64)v145;
    }
    if ( v46 )
    {
LABEL_59:
      v47 = *(_QWORD *)(v142 + 8) | 0x8000000000000000uLL;
      if ( BugCheckParameter2 >= 0xFFFF800000000000uLL )
      {
        if ( (unsigned int)MiGetSystemRegionType(BugCheckParameter2) == 1 )
        {
          SessionId = MmGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
LABEL_63:
          v51 = *(_QWORD *)(v11 + 8);
          if ( (*(_DWORD *)(*(_QWORD *)v11 + 56LL) & 0x20) != 0 )
          {
            if ( v47 < v51 || v47 >= v51 + 8LL * *(unsigned int *)(v11 + 44) )
            {
              if ( (*(_BYTE *)(v11 + 34) & 2) != 0 )
              {
                SharedProtos = (__int64)MiGetSharedProtos(*(_QWORD *)v11, SessionId, v11);
              }
              else
              {
                SharedProtos = MiGetSubsectionDriverProtos((_QWORD *)v11);
              }
              v52 = (v47 << 9) - (*(_QWORD *)(SharedProtos + 72) << 9);
            }
            else
            {
              v52 = (v47 << 9) - (v51 << 9);
            }
            v53 = ((unsigned __int64)*(unsigned int *)(v11 + 36) << 9) + (v52 & 0xFFFFFFFFFFFFF000uLL);
          }
          else
          {
            if ( v51 )
            {
              v81 = (__int64)(v47 - v51) >> 3 << 12;
            }
            else
            {
              v81 = 0LL;
            }
            v53 = ((*(unsigned int *)(v11 + 36) | ((unsigned __int64)(*(_WORD *)(v11 + 32) & 0xFFC0) << 26)) << 12)
                + v81;
          }
          v137 = (v145[14] & 0x20) != 0;
          CurrentThread = KeGetCurrentThread();
          Process = CurrentThread->ApcState.Process;
          P = Process;
          _m_prefetchw(&Process[1].ActiveProcessors.StaticBitmap[10]);
          v55 = Process[1].ActiveProcessors.StaticBitmap[10];
          if ( (v55 & 0xF) != 0 )
          {
            do
            {
              v56 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)&Process[1].ActiveProcessors.StaticBitmap[10],
                      v55 - 1,
                      v55);
              if ( v55 == v56 )
              {
                break;
              }
              v55 = v56;
            }
            while ( (v56 & 0xF) != 0 );
          }
          v57 = v55 & 0xFFFFFFFFFFFFFFF0uLL;
          v140 = v55 & 0xFFFFFFFFFFFFFFF0uLL;
          if ( (v55 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
          {
            v58 = v55 & 0xF;
            if ( v58 > 1 )
            {
              goto LABEL_84;
            }
            if ( v58 )
            {
              v59 = ExAcquireRundownProtectionEx((PEX_RUNDOWN_REF)(v57 + 360), 0xFu);
              v57 = v140;
              if ( v59 )
              {
                v60 = (signed __int64 *)((char *)P + 1536);
                _m_prefetchw((char *)P + 1536);
                v61 = *v60;
                while ( (v61 & 0xF) == 0 )
                {
                  if ( v140 != (v61 & 0xFFFFFFFFFFFFFFF0uLL) )
                  {
                    break;
                  }
                  v62 = v61;
                  v61 = _InterlockedCompareExchange64((volatile signed __int64 *)P + 192, v61 + 15, v61);
                  if ( v62 == v61 )
                  {
                    goto LABEL_84;
                  }
                }
                v160 = 0LL;
                v161 = 0LL;
                _m_prefetchw((const void *)(v140 + 360));
                v108 = *(_QWORD *)(v140 + 360);
                if ( (v108 & 1) != 0 )
                {
LABEL_254:
                  v110 = v108 & 0xFFFFFFFFFFFFFFFEuLL;
                  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v110, 0xFFFFFFFFFFFFFFF1uLL) == 15
                    && !_interlockedbittestandreset((volatile signed __int32 *)(v110 + 32), 0) )
                  {
                    KeSetEvent((PRKEVENT)(v110 + 8), 0, 0);
                    v57 = v140;
                  }
                }
                else
                {
                  while ( 1 )
                  {
                    v109 = _InterlockedCompareExchange64((volatile signed __int64 *)(v140 + 360), v108 - 30, v108);
                    v102 = v108 == v109;
                    v108 = v109;
                    if ( v102 )
                    {
                      break;
                    }
                    if ( (v109 & 1) != 0 )
                    {
                      goto LABEL_254;
                    }
                  }
                }
              }
              goto LABEL_84;
            }
            v141 = 1;
            v133 = KeAcquireSpinLockRaiseToDpc(&qword_140C6A6D0);
            v140 = *((_QWORD *)P + 192) & 0xFFFFFFFFFFFFFFF0uLL;
            if ( v140 )
            {
              v141 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)((*((_QWORD *)P + 192) & 0xFFFFFFFFFFFFFFF0uLL) + 360));
            }
            KxReleaseSpinLock((volatile signed __int64 *)&qword_140C6A6D0);
            if ( (_DWORD)KiIrqlFlags )
            {
              CurrentIrql = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v133 <= 0xFu && CurrentIrql >= 2u )
              {
                CurrentPrcb = KeGetCurrentPrcb();
                SchedulerAssist = CurrentPrcb->SchedulerAssist;
                v107 = ~(unsigned __int16)(-1LL << (v133 + 1));
                v102 = (v107 & SchedulerAssist[5]) == 0;
                SchedulerAssist[5] &= v107;
                if ( v102 )
                {
                  KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                }
              }
            }
            __writecr8(v133);
            if ( v141 )
            {
              v57 = v140;
            }
            else
            {
              v57 = 0LL;
              v140 = 0LL;
            }
          }
          if ( !v57 )
          {
LABEL_100:
            v74 = (signed __int64 *)(v145 + 16);
            _m_prefetchw(v145 + 16);
            v75 = *v74;
            if ( ((unsigned __int64)Object ^ *v74) >= 0xF )
            {
LABEL_228:
              ObDereferenceObjectDeferDeleteWithTag(Object, 'cSmM');
            }
            else
            {
              while ( 1 )
              {
                v76 = v75;
                v75 = _InterlockedCompareExchange64((volatile signed __int64 *)v145 + 8, v75 + 1, v75);
                if ( v76 == v75 )
                {
                  break;
                }
                if ( ((unsigned __int64)Object ^ v75) >= 0xF )
                {
                  goto LABEL_228;
                }
              }
              if ( ObpTraceFlags )
              {
                ObpPushStackInfo((_DWORD)Object - 48);
              }
            }
            goto LABEL_6;
          }
LABEL_84:
          if ( (((v137 & 2) == 0) & (LOBYTE(CurrentThread[1].Queue) >> 6)) == 0 )
          {
            v63 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
            v64 = CurrentThread->Process[1].Affinity.StaticBitmap[16];
            if ( v64 && v63 >= *(_DWORD *)(v64 + 1068) )
            {
              v63 = *(_DWORD *)(v64 + 1068);
            }
            if ( v63 >= 2
              || CurrentThread == KeGetCurrentThread() && LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink) )
            {
              v65 = *(struct _KTHREAD **)(v57 + 432);
              if ( !v65 || v65 == CurrentThread && *(_QWORD *)(v57 + 440) == *(_QWORD *)&CurrentThread[1].CurrentRunTime )
              {
                CurrentThread = (struct _KTHREAD *)*((_QWORD *)Object + 3);
                PfSnGetFileInformation(v57, Object);
                v57 = v140;
                if ( (*(_BYTE *)(v140 + 484) & 1) == 0 && *(_BYTE *)(*(_QWORD *)(v140 + 352) + 1850LL) == 2 )
                {
                  _InterlockedOr16((volatile signed __int16 *)(v140 + 484), 1u);
                }
                if ( v53 < 0x20000000000LL )
                {
                  v66 = v53 >> 9;
                  v67 = v137;
                  v68 = *(_DWORD *)(v140 + 404);
                  v138 = v67;
                  v155 = 0LL;
                  LODWORD(P) = dword_140D0C390;
                  if ( dword_140D0C390 != v68 )
                  {
                    LogEntry = PfSnTraceGetLogEntry(v140, 1u, &v155);
                    v57 = v140;
                    v67 = v138;
                    if ( LogEntry >= 0 )
                    {
                      v90 = v155;
                      *v155 = *v155 & 0xFFFFFFFFFFFFFFF8uLL | 2;
                      v91 = (int)P;
                      *((_DWORD *)v90 + 2) = (_DWORD)P;
                      *(_DWORD *)(v140 + 404) = v91;
                      *(_QWORD *)(v140 + 408) = v140 + 416;
                    }
                  }
                  if ( v67
                    || (v85 = *(_QWORD **)(v57 + 408), *v85 >> 3 != v66)
                    || (struct _KTHREAD *)v85[1] != CurrentThread )
                  {
                    if ( _InterlockedIncrement((volatile signed __int32 *)(v57 + 344)) > *(_DWORD *)(v57 + 340) )
                    {
                      _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 344), 0xFFFFFFFF);
                      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v57 + 400), 3, 0) )
                      {
                        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v57 + 368), DelayedWorkQueue);
                        v57 = v140;
                      }
                    }
                    else
                    {
                      v69 = *(_QWORD *)(v57 + 96);
                      v156 = v69;
                      v70 = _InterlockedExchangeAdd((volatile signed __int32 *)(v69 + 16), 1u);
                      v71 = (v70 + 1 < 0) ^ __OFADD__(1, v70) | (v70 == -1);
                      v72 = v70 + 1;
                      if ( v71 )
                      {
LABEL_278:
                        _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 344), 0xFFFFFFFF);
                      }
                      else
                      {
                        while ( v72 > *(_DWORD *)(v69 + 20) )
                        {
                          _InterlockedExchangeAdd((volatile signed __int32 *)(v69 + 16), 0xFFFFFFFF);
                          P = PfSnTraceBufferAllocate();
                          if ( !P )
                          {
                            v57 = v140;
                            goto LABEL_278;
                          }
                          v158 = (volatile signed __int64 *)(v140 + 128);
                          v135 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v140 + 128));
                          if ( *(_QWORD *)(v140 + 96) == v156 )
                          {
                            v95 = *(_QWORD **)(v140 + 112);
                            if ( *v95 != v140 + 104 )
                            {
                              __fastfail(3u);
                            }
                            v96 = P;
                            *(_QWORD *)P = v140 + 104;
                            v96[1] = v95;
                            *v95 = v96;
                            *(_QWORD *)(v140 + 112) = v96;
                            ++*(_DWORD *)(v140 + 120);
                            *(_QWORD *)(v140 + 96) = v96;
                            KxReleaseSpinLock((volatile signed __int64 *)(v140 + 128));
                            if ( (_DWORD)KiIrqlFlags )
                            {
                              v115 = KeGetCurrentIrql();
                              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v115 <= 0xFu && v135 <= 0xFu && v115 >= 2u )
                              {
                                v116 = KeGetCurrentPrcb();
                                v117 = v116->SchedulerAssist;
                                v118 = ~(unsigned __int16)(-1LL << (v135 + 1));
                                v102 = (v118 & v117[5]) == 0;
                                v117[5] &= v118;
                                if ( v102 )
                                {
                                  KiRemoveSystemWorkPriorityKick(v116);
                                }
                              }
                            }
                            __writecr8(v135);
                          }
                          else
                          {
                            KxReleaseSpinLock(v158);
                            if ( (_DWORD)KiIrqlFlags )
                            {
                              v111 = KeGetCurrentIrql();
                              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v111 <= 0xFu && v135 <= 0xFu && v111 >= 2u )
                              {
                                v112 = KeGetCurrentPrcb();
                                v113 = v112->SchedulerAssist;
                                v114 = ~(unsigned __int16)(-1LL << (v135 + 1));
                                v102 = (v114 & v113[5]) == 0;
                                v113[5] &= v114;
                                if ( v102 )
                                {
                                  KiRemoveSystemWorkPriorityKick(v112);
                                }
                              }
                            }
                            __writecr8(v135);
                            ExFreePoolWithTag(P, 0);
                          }
                          v57 = v140;
                          v69 = *(_QWORD *)(v140 + 96);
                          v156 = v69;
                          v97 = _InterlockedExchangeAdd((volatile signed __int32 *)(v69 + 16), 1u);
                          v71 = (v97 + 1 < 0) ^ __OFADD__(1, v97) | (v97 == -1);
                          v72 = v97 + 1;
                          if ( v71 )
                          {
                            goto LABEL_278;
                          }
                        }
                        v73 = (unsigned __int64 *)(16LL * v72 + v69 + 8);
                        v73[1] = (unsigned __int64)CurrentThread;
                        *v73 = v138 | (8 * v66);
                        _InterlockedIncrement((volatile signed __int32 *)(v57 + 332));
                        if ( !v138 )
                        {
                          *(_QWORD *)(v57 + 408) = v73;
                        }
                      }
                    }
                  }
                }
              }
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v57 + 336));
            }
          }
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v57 + 360));
          goto LABEL_100;
        }
      }
      else
      {
        v48 = KeGetCurrentThread()->ApcState.Process;
        v49 = v48[1].Affinity.StaticBitmap[25];
        if ( v49 && (HIDWORD(v48[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
        {
          SessionId = *(_DWORD *)(v49 + 8);
          goto LABEL_63;
        }
      }
      SessionId = -1;
      goto LABEL_63;
    }
LABEL_204:
    v92 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v12 + 72));
    v93 = (void *)(*v41 & 0xFFFFFFFFFFFFFFF0uLL);
    v134 = v92;
    Object = v93;
    if ( v93 )
    {
      ObfReferenceObjectWithTag(v93, 'cSmM');
    }
    ExReleaseSpinLockSharedFromDpcLevel(v145 + 18);
    if ( (_DWORD)KiIrqlFlags && (v98 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v98 <= 0xFu )
    {
      v94 = v134;
      if ( v134 <= 0xFu && v98 >= 2u )
      {
        v99 = KeGetCurrentPrcb();
        v100 = v99->SchedulerAssist;
        v101 = ~(unsigned __int16)(-1LL << (v134 + 1));
        v102 = (v101 & v100[5]) == 0;
        v100[5] &= v101;
        if ( v102 )
        {
          KiRemoveSystemWorkPriorityKick(v99);
        }
      }
    }
    else
    {
      v94 = v134;
    }
    __writecr8(v94);
    goto LABEL_59;
  }
LABEL_6:
  v13 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v14 = *(_QWORD *)v13;
  if ( v13 >= 0xFFFFF6FB7DBED000uLL
    && v13 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v14 & 1) != 0
    && ((v14 & 0x20) == 0 || (v14 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v120 = *((_QWORD *)&Flink->Flink + ((v13 >> 3) & 0x1FF));
      if ( (v120 & 0x20) != 0 )
      {
        v14 |= 0x20uLL;
      }
      if ( (v120 & 0x42) != 0 )
      {
        v14 |= 0x42uLL;
      }
    }
  }
  v159 = v14;
  v15 = (struct _KTHREAD *)(48
                          * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v159) >> 12) & 0xFFFFFFFFFFLL)
                          - 0x220000000000LL);
  v154 = 0;
  CurrentThread = v15;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&v15->SListFaultAddress, 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v154);
    }
    while ( (__int64)v15->SListFaultAddress < 0 );
  }
  v15->SListFaultAddress = (void *)((__int64)v15->SListFaultAddress ^ ((__int64)v15->SListFaultAddress ^ ((__int64)v15->SListFaultAddress + 1)) & 0x3FFFFFFFFFFFFFFFLL);
  _InterlockedAnd64((volatile signed __int64 *)&v15->SListFaultAddress, 0x7FFFFFFFFFFFFFFFuLL);
  v16 = *(_QWORD *)v8;
  if ( v8 >= 0xFFFFF6FB7DBED000uLL
    && v8 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v16 & 1) != 0
    && ((v16 & 0x20) == 0 || (v16 & 0x42) == 0) )
  {
    v121 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( v121 )
    {
      v122 = *((_QWORD *)&v121->Flink + ((v8 >> 3) & 0x1FF));
      if ( (v122 & 0x20) != 0 )
      {
        v16 |= 0x20uLL;
      }
      if ( (v122 & 0x42) != 0 )
      {
        v16 |= 0x42uLL;
      }
    }
  }
  if ( (v16 & 0x400) == 0 )
  {
    goto LABEL_14;
  }
  v17 = v16;
  if ( qword_140C65C00 && (v16 & 0x10) == 0 )
  {
    v17 = v16 & ~qword_140C65C00;
  }
  if ( HIDWORD(v17) == 0xFFFFFFFF )
  {
    LODWORD(v139) = (v16 >> 5) & 0x1F;
  }
  else
  {
LABEL_14:
    v139 = (v9 >> 5) & 0x1F;
    v7 = 1;
    if ( (v16 & 8) != 0 )
    {
      v18 = 1;
      LODWORD(v139) = 1;
    }
    else
    {
      v18 = (v9 >> 5) & 0x1F;
    }
    if ( v164 && (v18 & 4) == 0 )
    {
      v164 = 0LL;
    }
  }
  if ( (MiFlags & 0x8000) == 0
    || BugCheckParameter2 < 0xFFFF800000000000uLL
    || BugCheckParameter2 >= 0xFFFFF68000000000uLL && BugCheckParameter2 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    v19 = v139;
    goto LABEL_19;
  }
  v19 = v139;
  if ( (v139 & 2) != 0 )
  {
    PagePrivilege = MiGetPagePrivilege(v142, 0, 0LL);
    if ( _bittest((const signed __int32 *)&MiFlags, 0x10u)
      || (PagePrivilege & 1) != 0
      || *(__int64 *)(v142 + 40) >= 0
      || (*(_DWORD *)(v142 + 16) & 0x400LL) != 0 )
    {
      if ( (PagePrivilege & 1) == 0 )
      {
        if ( (PagePrivilege & 8) == 0 )
        {
LABEL_309:
          v19 = v139 & 0xFFFFFFFD;
          if ( (v139 & 0xFFFFFFFD) == 0 )
          {
            v19 = 1;
          }
          goto LABEL_311;
        }
        v19 = 1;
LABEL_316:
        v164 = 0LL;
LABEL_311:
        LODWORD(v139) = v19;
        goto LABEL_19;
      }
    }
    else if ( !(unsigned int)MiIsAddressInDriverView(BugCheckParameter2) )
    {
      goto LABEL_309;
    }
    v19 = 3;
    goto LABEL_316;
  }
LABEL_19:
  v20 = v19 & 0xFFFFFFE7;
  v21 = *(_BYTE *)(v142 + 34) >> 6;
  if ( v21 != 1 )
  {
    if ( v21 )
    {
      if ( v21 == 2 )
      {
        v20 = (unsigned int)v20 | 0x18;
      }
    }
    else
    {
      v20 = (unsigned int)v20 | 8;
    }
  }
  v22 = (Address << 12) | MmProtectToPteMask[v20] & 0xFFF0000000000E7FuLL | 0x21;
  if ( v8 < 0xFFFFF68000000000uLL || v8 > 0xFFFFF6FFFFFFFFFFuLL )
  {
LABEL_323:
    v22 |= 0x100uLL;
    goto LABEL_28;
  }
  v23 = (__int64)(v8 << 25) >> 16;
  if ( v151 >= 0xFFFFF6FB40000000uLL && v151 <= 0xFFFFF6FB7FFFFFFFuLL )
  {
    v22 = v151 == 0xFFFFF6FB7DBEDF68uLL
        ? (Address << 12) | MmProtectToPteMask[v20] & 0xFFF0000000000E7FuLL | 0x8000000000000021uLL
        : (Address << 12) & 0x7FFFFFFFFFFFFFFFLL | MmProtectToPteMask[v20] & 0x7FF0000000000E7FLL | 0x21;
    if ( (unsigned int)MiUserPdeOrAbove(v151) )
    {
      v22 |= 4uLL;
    }
  }
  v24 = v22;
  v22 |= 4uLL;
  if ( v151 > 0xFFFFF6BFFFFFFF78uLL )
  {
    v22 = v24;
  }
  if ( v23 < 0xFFFF800000000000uLL )
  {
    v25 = HIBYTE(word_140C66DBC);
    goto LABEL_27;
  }
  if ( (unsigned int)MiGetSystemRegionType(v23) != 1 && (v23 < 0xFFFFF68000000000uLL || v23 > 0xFFFFF6FFFFFFFFFFuLL) )
  {
    if ( v23 < qword_140C6A618 || v23 > qword_140C67130 )
    {
      v25 = (unsigned __int8)word_140C66DBC;
    }
    else
    {
      v25 = HIBYTE(word_140C66DBC);
    }
LABEL_27:
    if ( !v25 )
    {
      goto LABEL_28;
    }
    goto LABEL_323;
  }
LABEL_28:
  v26 = v22 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  TransitionPteValid = v26;
  if ( v164 )
  {
    if ( MiOkToSetPteDirtyForNotValidFault(v26, *a1) )
    {
      if ( (v139 & 5) != 5 )
      {
        v26 |= 0x42uLL;
        TransitionPteValid = v26;
        if ( (!_bittest64((const signed __int64 *)(v142 + 16), 0xAu) & (unsigned __int8)~(*(_BYTE *)(v142 + 34) >> 4)) != 0 )
        {
          PagingFileOffset = MiGetPagingFileOffset(v142 + 16);
          v78 = v142;
          if ( PagingFileOffset )
          {
            v124 = 0LL;
            v125 = MiLockPageInline(v142);
            v78 = v142;
            v126 = v125;
            v127 = *(_BYTE *)(v142 + 34);
            if ( (!_bittest64((const signed __int64 *)(v142 + 16), 0xAu) & (unsigned __int8)~(v127 >> 4)) != 0 )
            {
              if ( (v127 & 8) == 0 )
              {
                v128 = MiCapturePageFileInfoInline((unsigned __int64 *)(v142 + 16), 1, 0);
                v78 = v142;
                v124 = v128;
              }
              *(_BYTE *)(v78 + 34) |= 0x10u;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v78 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v124 )
            {
              MiReleasePageFileInfo(v153, v124, 1);
              v78 = v142;
            }
            if ( (_DWORD)KiIrqlFlags )
            {
              v129 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                && v129 <= 0xFu
                && (unsigned __int8)v126 <= 0xFu
                && v129 >= 2u )
              {
                v130 = KeGetCurrentPrcb();
                v131 = v130->SchedulerAssist;
                v132 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v126 + 1));
                v102 = (v132 & v131[5]) == 0;
                v131[5] &= v132;
                if ( v102 )
                {
                  KiRemoveSystemWorkPriorityKick(v130);
                }
              }
              v78 = v142;
            }
            __writecr8(v126);
            v26 = TransitionPteValid;
          }
        }
        else
        {
          v78 = v142;
        }
        if ( (v9 & 0x400) != 0 && (*(_BYTE *)(v157 + 184) & 7) != 2 )
        {
          MiCheckAndUpdateIoAttribution(v78);
        }
      }
    }
    else
    {
      v164 = 0LL;
    }
  }
  HasPrivateFixups = 0LL;
  v144 = 0;
  v28 = 0;
  v136 = 0;
  v29 = 0;
  if ( v165 )
  {
    v32 = v142;
    goto LABEL_41;
  }
  Address = 0LL;
  if ( !_bittest64((const signed __int64 *)(v142 + 40), 0x28u) )
  {
    v30 = *(_QWORD *)(v142 + 8);
    if ( v30 >= 0 )
    {
      if ( v30 )
      {
        goto LABEL_109;
      }
    }
  }
  if ( BugCheckParameter2 >= 0xFFFF800000000000uLL )
  {
    if ( !v145 || (v145[14] & 0x20) != 0 )
    {
      HasPrivateFixups = MiSystemImageHasPrivateFixups(BugCheckParameter2, (unsigned int **)&Address, &v144);
      if ( HasPrivateFixups )
      {
        v11 = Address;
        LOBYTE(v31) = 1;
        v7 |= 2u;
        goto LABEL_39;
      }
    }
LABEL_109:
    LOBYTE(v31) = 0;
    goto LABEL_39;
  }
  if ( v11 )
  {
    if ( (v145[14] & 0x20) != 0 )
    {
      v7 |= 4u;
    }
  }
  else
  {
    v7 |= 4u;
    v77 = KeGetCurrentThread()->ApcState.Process;
    if ( v77[1].Affinity.StaticBitmap[12]
      && MiLocateCloneAddress((__int64)v77, *(_QWORD *)(v142 + 8) | 0x8000000000000000uLL) )
    {
      v7 &= ~4u;
    }
    v26 = TransitionPteValid;
  }
  if ( v7 < 4 )
  {
    goto LABEL_109;
  }
  LOBYTE(v31) = 0;
  v153 = 0LL;
  if ( !*(_QWORD *)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28] + 368) )
  {
LABEL_38:
    v26 = TransitionPteValid;
    goto LABEL_39;
  }
  MiLockVadTree(1);
  Address = (unsigned __int64)MiLocateAddress(BugCheckParameter2);
  MiUnlockVadTree(1, 0x11u);
  if ( !Address
    || (v86 = *(_DWORD *)(Address + 48), (v86 & 0x70) != 0x20)
    || (v86 & 0x200000) != 0
    || (v86 & 0x400000) == 0
    || (v87 = **(_QWORD **)(Address + 72),
        v88 = (BugCheckParameter2 >> 12)
            + ((__int64)(*(_QWORD *)(Address + 80) - *(_QWORD *)(v87 + 136)) >> 3)
            - (*(unsigned int *)(Address + 24) | ((unsigned __int64)*(unsigned __int8 *)(Address + 32) << 32)),
        ((*(char *)(((unsigned __int64)(unsigned int)v88 >> 3) + *(_QWORD *)(Address + 160)) >> (v88 & 7)) & 1) == 0) )
  {
    LOBYTE(v31) = 0;
    goto LABEL_38;
  }
  v11 = (__int64)MiOffsetToProtos(v87, v88 << 12, (unsigned __int64 *)&v153);
  v144 = v88;
  v7 |= 2u;
  v26 = TransitionPteValid;
  HasPrivateFixups = *(_QWORD *)(Address + 144);
  v31 = *(_DWORD *)(Address + 136);
LABEL_39:
  v32 = v142;
  if ( (v7 & 2) == 0 )
  {
    v28 = 0;
LABEL_41:
    v33 = v151;
    goto LABEL_42;
  }
  v29 = MiPrivateFixup((__int64)a1, (__int64 **)v11, v144, v142, HasPrivateFixups, v31);
  MiLockAndDecrementShareCount(v142, 0);
  if ( v29 == 297 || v29 == -1073741670 )
  {
    MiLockAndDecrementShareCount((ULONG_PTR)CurrentThread, 0);
    if ( v29 == 297 )
    {
      return (unsigned int)-1073740748;
    }
    return v29;
  }
  if ( (v29 & 0x80000000) != 0 )
  {
    return v29;
  }
  v33 = v151;
  TransitionPteValid = MiMakeTransitionPteValid(v151);
  v26 = TransitionPteValid;
  v32 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&TransitionPteValid) >> 12) & 0xFFFFFFFFFFLL)
      - 0x220000000000LL;
  v142 = v32;
  if ( BugCheckParameter2 >= 0xFFFF800000000000uLL && (*(_BYTE *)(v32 + 35) & 8) != 0 )
  {
    v28 = 2;
    v136 = 2;
  }
  else
  {
    v28 = 0;
  }
  LODWORD(v139) = 0;
  v7 &= ~1u;
LABEL_42:
  v34 = 0;
  if ( (v7 & 1) == 0 )
  {
    v34 = v139;
  }
  v35 = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    v36 = (_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( *v36 == 5 )
    {
      goto LABEL_47;
    }
  }
  else
  {
    v36 = (_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
  }
  v37 = v36;
  v36 = 0LL;
  if ( v35 && *v37 == 3 )
  {
    v28 |= 1u;
    v136 = v28;
  }
LABEL_47:
  if ( v164 && (v26 & 0x800) == 0 && (v26 & 0x200) != 0 )
  {
    if ( KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[10] )
    {
      v26 = TransitionPteValid;
    }
    else
    {
      if ( v36 || (MiFlags & 0x2000000) != 0 || (byte_140C65B4F & 1) == 0 )
      {
        v26 = TransitionPteValid;
      }
      else
      {
        v26 = TransitionPteValid & 0xFFFFFFFFFFFFFFDFuLL;
        v7 |= 0x10u;
      }
      v7 |= 8u;
    }
  }
  v38 = (__int64)v152;
  v39 = *((_BYTE *)v152 + 13);
  if ( (v39 & 8) != 0 )
  {
    v82 = a1[2];
    if ( (v82 & 1) == 0 || *(_BYTE *)(v82 & 0xFFFFFFFFFFFFFFFEuLL) != 2 )
    {
      v26 &= ~0x20uLL;
    }
  }
  if ( (v39 & 5) != 4 || (v39 & 2) != 0 )
  {
    goto LABEL_50;
  }
  v79 = *((unsigned __int16 *)v152 + 5);
  if ( (_WORD)v79 )
  {
    if ( v79 + *((unsigned __int16 *)v152 + 4) == (((unsigned int)v33 >> 3) & 0x1FF) )
    {
      if ( *(__int64 *)(v32 + 40) >= 0 )
      {
        if ( (v39 & 0x10) != 0 )
        {
          goto LABEL_138;
        }
      }
      else if ( (v39 & 0x10) == 0 )
      {
        goto LABEL_138;
      }
    }
    MiEmptyDeferredWorkingSetEntries((__int64)v152);
    v38 = (__int64)v152;
  }
LABEL_138:
  v80 = *(_WORD *)(v38 + 10);
  if ( v80 )
  {
    *(_WORD *)(v38 + 10) = v80 + 1;
LABEL_140:
    v28 = v136 | 4;
    v136 |= 4u;
    goto LABEL_50;
  }
  *(_WORD *)(v38 + 10) = 1;
  *(_WORD *)(v38 + 8) = ((unsigned int)v33 >> 3) & 0x1FF;
  if ( *(__int64 *)(v142 + 40) >= 0 )
  {
    *(_BYTE *)(v38 + 13) |= 0x10u;
    goto LABEL_140;
  }
  *(_BYTE *)(v38 + 13) &= ~0x10u;
  v28 = v136 | 4;
  v136 |= 4u;
LABEL_50:
  if ( !(unsigned int)MiAllocateWsle(v157, v33, (_QWORD *)v142, v34, v26, v28, (__int64)v36) )
  {
    if ( (v136 & 4) != 0 )
    {
      --*((_WORD *)v152 + 5);
    }
    MiLockAndDecrementShareCount(v142, 0);
    if ( (v7 & 2) == 0 )
    {
      MiLockAndDecrementShareCount((ULONG_PTR)CurrentThread, 0);
    }
    return (unsigned int)-1073741801;
  }
  if ( (v7 & 8) == 0 )
  {
    return v29;
  }
  if ( v152[2] && (*((_BYTE *)v152 + 13) & 1) == 0 && *((_WORD *)v152 + 5) )
  {
    MiEmptyDeferredWorkingSetEntries((__int64)v152);
  }
  if ( v7 >= 0x10 )
  {
    v6 = 8;
  }
  v84 = MiCopyOnWrite(BugCheckParameter2, v33, 0xFFFFFFFFFFFFFFFFuLL, v6);
  v29 = v84;
  if ( v84 >= 0 )
  {
    return v29;
  }
  MiSetFaultPacketDirectives((__int64)a1, v84);
  return 3221226548LL;
}
