/*
 * XREFs of CcInitializeCacheMapInternal
 * Callers:
 *     CcInitializeCacheMap
 *     CcInitializeCacheMapEx
 *     CcInitializeCacheMapEx2
 * Callees:
 *     CcAllocateAndZeroSharedCacheMapRaiseOnError
 *     CcAllocatePrivateCacheMap
 *     CcCreatePrivateVolumeCacheMap
 *     CcCreateVacbArray
 *     CcDeleteSharedCacheMap
 *     CcFreePrivateCacheMapIgnoreNull
 *     CcFreeSharedCacheMapIgnoreNull
 *     CcGetPartitionWithCreate
 *     CcGetPrivateVolumeCacheMap
 *     CcInitializeVolumeCacheMap
 *     CcInsertIntoCleanSharedCacheMapList
 *     CcScheduleLazyWriteScan
 *     DbgPrint
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     FsRtlIsNtstatusExpected
 *     IopGetFileObjectExtension
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmCreateCacheManagerSection
 *     MmDisableModifiedWriteOfSection
 *     ObDeleteCapturedInsertInfo
 *     ObDereferenceObjectDeferDelete
 *     ObfReferenceObjectWithTag
 *     PsGetPagePriorityThread
 *     RtlRaiseStatus
 */

void __fastcall CcInitializeCacheMapInternal(
        __int64 a1,
        __m128i *a2,
        char a3,
        _WORD *a4,
        _WORD *a5,
        __int64 a6,
        int a7)
{
  struct _KTHREAD *CurrentThread; // r10
  char v10; // si
  _QWORD *v11; // r12
  void *v12; // r13
  NTSTATUS PrivateVolumeCacheMap; // r14d
  __int64 v14; // xmm0_8
  int MiscFlags; // ebx
  int v16; // ecx
  int v17; // ebx
  unsigned int v18; // eax
  _DWORD *PoolWithTag; // rdi
  NTSTATUS v20; // eax
  __int64 v21; // r8
  __int64 SchedulerAssist; // r9
  char *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  _WORD *v26; // rdx
  int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  unsigned __int64 v32; // rbx
  unsigned __int8 v33; // cl
  struct _KPRCB *v34; // r10
  _DWORD *v35; // r9
  int v36; // eax
  bool v37; // zf
  __int64 v38; // rbx
  PVOID v39; // rsi
  __int64 v40; // rbx
  _QWORD *v41; // rax
  _QWORD *v42; // rcx
  __int64 *v43; // rcx
  __int64 v44; // rax
  __int64 **v45; // rdx
  __int64 v46; // r15
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  char *v50; // rsi
  __int64 v51; // rcx
  _BYTE *v52; // rbx
  __int64 v53; // r9
  _QWORD *FileObjectExtension; // rcx
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // r9
  int v58; // eax
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // r9
  unsigned __int64 v62; // rbx
  unsigned __int8 v63; // al
  struct _KPRCB *v64; // r10
  _DWORD *v65; // r9
  int v66; // eax
  int v67; // ebx
  int v68; // eax
  int v69; // eax
  KSPIN_LOCK *v70; // r12
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // r9
  unsigned int v74; // ecx
  __int16 v75; // ax
  int v76; // eax
  __int64 v77; // rax
  _QWORD *v78; // rax
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // r9
  unsigned __int64 v82; // rbx
  unsigned __int8 v83; // cl
  struct _KPRCB *v84; // r10
  int v85; // eax
  unsigned __int64 v86; // rbx
  unsigned __int8 v87; // al
  struct _KPRCB *v88; // r10
  _DWORD *v89; // r9
  int v90; // eax
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // r8
  __int64 v94; // r9
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // r9
  unsigned __int64 v98; // rbx
  unsigned __int8 v99; // al
  struct _KPRCB *v100; // r10
  _DWORD *v101; // r9
  int v102; // eax
  __int64 v103; // rdx
  __int64 v104; // r8
  __int64 v105; // r9
  __int64 v106; // rdx
  __int64 v107; // r8
  __int64 v108; // r9
  unsigned __int64 v109; // rbx
  unsigned __int8 v110; // al
  struct _KPRCB *v111; // r10
  _DWORD *v112; // r9
  int v113; // eax
  __int64 v114; // rdx
  __int64 v115; // r8
  __int64 v116; // r9
  _KEVENT *v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // r8
  __int64 v120; // r9
  char *v121; // rax
  __int64 v122; // rdx
  __int64 v123; // r8
  __int64 v124; // r9
  unsigned __int64 v125; // rbx
  unsigned __int8 v126; // al
  struct _KPRCB *v127; // r10
  int v128; // eax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v130; // al
  struct _KPRCB *v131; // r10
  int v132; // eax
  _QWORD *v133; // rax
  __int64 v134; // rdx
  __int64 v135; // r8
  __int64 v136; // r9
  unsigned __int64 v137; // rbx
  unsigned __int8 v138; // al
  struct _KPRCB *v139; // r10
  int v140; // eax
  unsigned __int64 v141; // rbx
  unsigned __int8 v142; // al
  struct _KPRCB *v143; // r10
  _DWORD *v144; // r9
  int v145; // eax
  NTSTATUS v146; // eax
  BOOLEAN v147; // al
  _DWORD *v148; // rbx
  unsigned __int64 v149; // rbx
  unsigned __int8 v150; // al
  struct _KPRCB *v151; // r10
  int v152; // eax
  unsigned __int64 v153; // rbx
  unsigned __int8 v154; // al
  struct _KPRCB *v155; // r10
  _DWORD *v156; // r9
  int v157; // eax
  _DWORD *v158; // r15
  int v159; // esi
  __int64 v160; // rdx
  __int64 v161; // rdx
  __int64 v162; // r8
  __int64 v163; // r9
  unsigned __int64 v164; // rbx
  unsigned __int8 v165; // cl
  struct _KPRCB *v166; // r10
  int v167; // eax
  unsigned __int64 v168; // rbx
  unsigned __int8 v169; // al
  struct _KPRCB *v170; // r10
  _DWORD *v171; // r9
  int v172; // eax
  PVOID PrivateCacheMap; // rax
  __int64 v174; // rdx
  __int64 v175; // r8
  __int64 v176; // r9
  _KEVENT *v177; // rcx
  _DWORD *v178; // rbx
  __int64 v179; // rdx
  __int64 v180; // r8
  __int64 v181; // r9
  unsigned __int64 v182; // rbx
  unsigned __int8 v183; // al
  struct _KPRCB *v184; // r10
  int v185; // eax
  unsigned __int64 v186; // rbx
  unsigned __int8 v187; // al
  __int64 v188; // rcx
  int PagePriorityThread; // ecx
  _QWORD *v190; // rax
  int v191; // ecx
  _QWORD *v192; // rdx
  unsigned int v193; // eax
  unsigned __int64 v194; // rbx
  unsigned __int8 v195; // al
  struct _KPRCB *v196; // r9
  _DWORD *v197; // r8
  int v198; // eax
  BOOLEAN IsNtstatusExpected; // al
  int v200; // ecx
  __int64 v201; // rdx
  __int64 v202; // r8
  __int64 v203; // r9
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v206; // eax
  __int64 v207; // rdx
  int v208; // r15d
  __int64 v209; // rcx
  unsigned __int64 v210; // rcx
  __int64 v211; // rbx
  unsigned __int64 v212; // rbx
  unsigned __int8 v213; // al
  struct _KPRCB *v214; // r10
  int v215; // eax
  unsigned __int8 v216; // al
  struct _KPRCB *v217; // r9
  _DWORD *v218; // r8
  int v219; // edx
  char v220; // [rsp+30h] [rbp-81h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-79h] BYREF
  char *v222; // [rsp+50h] [rbp-61h]
  PVOID P; // [rsp+58h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE v224; // [rsp+60h] [rbp-51h] BYREF
  int v225; // [rsp+78h] [rbp-39h]
  unsigned int v226; // [rsp+7Ch] [rbp-35h]
  PVOID v227; // [rsp+80h] [rbp-31h] BYREF
  int v228; // [rsp+88h] [rbp-29h]
  int v229; // [rsp+8Ch] [rbp-25h]
  __m128i v230; // [rsp+90h] [rbp-21h]
  __int64 v231; // [rsp+A0h] [rbp-11h]
  _KPROCESS *Process; // [rsp+A8h] [rbp-9h]
  struct _KTHREAD *v233; // [rsp+B0h] [rbp-1h]

  CurrentThread = KeGetCurrentThread();
  v10 = 0;
  v11 = 0LL;
  P = 0LL;
  v12 = 0LL;
  Process = CurrentThread->ApcState.Process;
  PrivateVolumeCacheMap = 0;
  v225 = 0;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  *(_QWORD *)&v224.OldIrql = 0LL;
  v220 = 0;
  v226 = 0;
  v222 = 0LL;
  v227 = 0LL;
  if ( CcDbgDisableDAX )
  {
    a7 = -2;
  }
  v233 = CurrentThread;
  v229 = a7;
  LockHandle.LockQueue = 0LL;
  v224.LockQueue = 0LL;
  if ( a4 )
  {
    if ( !a5 )
    {
      goto LABEL_5;
    }
LABEL_307:
    RtlRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  if ( a5 && (*a5 != 1 || a5[1] != 40) )
  {
    goto LABEL_307;
  }
LABEL_5:
  v14 = a2[1].m128i_i64[0];
  MiscFlags = CurrentThread->MiscFlags;
  v16 = _mm_cvtsi128_si32(*a2);
  v230 = *a2;
  if ( !v230.m128i_i64[0] )
  {
    v16 = 1;
  }
  v17 = MiscFlags & 0x400;
  v230.m128i_i32[0] = v16;
  v231 = v14;
  v228 = v17;
  if ( *(_BYTE *)(a1 + 75) )
  {
    v230.m128i_i64[0] += 0xFFFFFLL;
    v18 = (v16 + 0xFFFFF) & 0xFFF00000;
  }
  else
  {
    v230.m128i_i64[0] += 0x3FFFFLL;
    v18 = (v16 + 0x3FFFF) & 0xFFFC0000;
  }
  v230.m128i_i32[0] = v18;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL) )
  {
    goto LABEL_37;
  }
  while ( 1 )
  {
    if ( EnableFeatureServicing_45016043 )
    {
      PoolWithTag = CcAllocateAndZeroSharedCacheMapRaiseOnError();
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0x260uLL, 'cScC');
      if ( !PoolWithTag )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
    }
    v11 = PoolWithTag;
    P = PoolWithTag;
    if ( (v229 & 1) != 0 )
    {
      v10 |= 1u;
    }
    v20 = MmCreateCacheManagerSection(&v227, v230.m128i_i64[0], v10, a1);
    PrivateVolumeCacheMap = v20;
    if ( v20 == STATUS_CROSS_PARTITION_VIOLATION )
    {
      KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
      if ( CcSectionDeletionSequencePhase3 != CcSectionDeletionSequencePhase1 )
      {
        PrivateVolumeCacheMap = STATUS_CC_NEEDS_CALLBACK_SECTION_DRAIN;
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v201, v202, v203);
      OldIrql = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && LockHandle.OldIrql <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
          v206 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v37 = (v206 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
          v21 = (unsigned int)v206 & *(_DWORD *)(SchedulerAssist + 20);
          *(_DWORD *)(SchedulerAssist + 20) = v21;
          if ( v37 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      goto LABEL_261;
    }
    if ( v20 < 0 )
    {
      IsNtstatusExpected = FsRtlIsNtstatusExpected(v20);
      v200 = PrivateVolumeCacheMap;
      if ( !IsNtstatusExpected )
      {
        v200 = -1073741590;
      }
      PrivateVolumeCacheMap = v200;
      goto LABEL_262;
    }
    ObDeleteCapturedInsertInfo((__int64)v227);
    v222 = CcGetPartitionWithCreate(*(_QWORD *)(*(_QWORD *)(qword_140C67488
                                                          + 8LL * (*(_WORD *)(**(_QWORD **)(a1 + 40) + 60LL) & 0x3FF))
                                              + 200LL));
    v23 = v222;
    if ( !v222 )
    {
      v159 = 0;
      PrivateVolumeCacheMap = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_264;
    }
    v24 = v230.m128i_i64[1];
    *PoolWithTag = 39846655;
    *(_QWORD *)(PoolWithTag + 139) = -1LL;
    *((_QWORD *)PoolWithTag + 12) = a1;
    *((_QWORD *)PoolWithTag + 1) = v24;
    v25 = v231;
    *((_QWORD *)PoolWithTag + 5) = v231;
    *((_QWORD *)PoolWithTag + 6) = v25;
    LODWORD(v25) = HIDWORD(Process[1].ActiveProcessors.StaticBitmap[8]);
    *((_QWORD *)PoolWithTag + 67) = v23;
    PoolWithTag[130] = v25;
    PrivateVolumeCacheMap = CcInitializeVolumeCacheMap((_QWORD *)a1, (__int64 **)PoolWithTag + 64);
    if ( PrivateVolumeCacheMap < 0 )
    {
      goto LABEL_262;
    }
    if ( CcEnablePerVolumeLazyWriter )
    {
      PrivateVolumeCacheMap = CcCreatePrivateVolumeCacheMap(
                                (__int64)v222,
                                (__int64)PoolWithTag,
                                (char **)PoolWithTag + 75);
      if ( PrivateVolumeCacheMap < 0 )
      {
        goto LABEL_262;
      }
    }
    PoolWithTag[72] = 1;
    *((_QWORD *)PoolWithTag + 37) = 0LL;
    PoolWithTag[76] = 0;
    *((_WORD *)PoolWithTag + 156) = 1;
    *((_BYTE *)PoolWithTag + 314) = 6;
    PoolWithTag[79] = 0;
    *((_QWORD *)PoolWithTag + 41) = PoolWithTag + 80;
    *((_QWORD *)PoolWithTag + 40) = PoolWithTag + 80;
    *((_QWORD *)PoolWithTag + 13) = 0LL;
    if ( a3 )
    {
      PoolWithTag[38] |= 4u;
    }
    if ( (*(_DWORD *)(a1 + 80) & 0x20) != 0 )
    {
      PoolWithTag[38] |= 0x40u;
    }
    if ( !v17 )
    {
      PoolWithTag[38] |= 0x200000u;
    }
    v26 = a4;
    *((_QWORD *)PoolWithTag + 3) = PoolWithTag + 4;
    *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 4;
    *((_QWORD *)PoolWithTag + 28) = a6;
    v27 = PoolWithTag[39];
    if ( a4 )
    {
      v28 = v27 & 0xFFFFFFFE;
    }
    else
    {
      v26 = a5;
      v28 = v27 | 1;
    }
    PoolWithTag[39] = v28;
    *((_QWORD *)PoolWithTag + 27) = v26;
    *((_QWORD *)PoolWithTag + 30) = PoolWithTag + 58;
    *((_QWORD *)PoolWithTag + 29) = PoolWithTag + 58;
LABEL_37:
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
    if ( *(_QWORD *)(a1 + 48) )
    {
      break;
    }
    v31 = *(_QWORD *)(a1 + 40);
    PoolWithTag = *(_DWORD **)(v31 + 8);
    if ( PoolWithTag )
    {
      v50 = (char *)*((_QWORD *)PoolWithTag + 67);
      v51 = *(_QWORD *)(v31 + 8);
      v222 = v50;
      v52 = (_BYTE *)CcGetPrivateVolumeCacheMap(v51);
      FileObjectExtension = (_QWORD *)IopGetFileObjectExtension(v53, 8, 0LL);
      if ( FileObjectExtension && *FileObjectExtension != *((_QWORD *)v50 + 1) )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v50 + 96, &v224);
        v58 = PoolWithTag[1];
        if ( !v58 || v58 == PoolWithTag[136] )
        {
          PrivateVolumeCacheMap = STATUS_CANT_WAIT;
          CcScheduleLazyWriteScan(v50, v52, 1, 0);
          v220 = 1;
        }
        else
        {
          PrivateVolumeCacheMap = STATUS_CROSS_PARTITION_VIOLATION;
        }
        KxReleaseQueuedSpinLock((signed __int64)&v224, v55, v56, v57);
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v59, v60, v61);
        v62 = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v63 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v63 <= 0xFu && LockHandle.OldIrql <= 0xFu && v63 >= 2u )
          {
            v64 = KeGetCurrentPrcb();
            v65 = v64->SchedulerAssist;
            v66 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v37 = (v66 & v65[5]) == 0;
            v65[5] &= v66;
            if ( v37 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v64);
            }
          }
        }
        __writecr8(v62);
        v67 = 0;
        goto LABEL_266;
      }
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v50 + 96, &v224);
      v46 = a1;
      if ( (*(_DWORD *)(a1 + 80) & 0x20) == 0 )
      {
        PoolWithTag[38] &= ~0x40u;
      }
      v68 = PoolWithTag[38];
      if ( (v68 & 0x200000) != 0 && v228 )
      {
        PoolWithTag[38] = v68 & 0xFFDFFFFF;
      }
      v69 = HIDWORD(Process[1].ActiveProcessors.StaticBitmap[8]);
      if ( v69 )
      {
        PoolWithTag[130] = v69;
      }
      v39 = P;
LABEL_75:
      KxReleaseQueuedSpinLock((signed __int64)&v224, v47, v48, v49);
      v222 = (char *)*((_QWORD *)PoolWithTag + 67);
      v70 = (KSPIN_LOCK *)(v222 + 768);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v222 + 96, &v224);
      if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent && (PoolWithTag[38] & 0x80000) != 0 )
      {
        DbgPrint("CC: Reusing shared cache map that is already marked for deletion!\n");
        __debugbreak();
      }
      v74 = PoolWithTag[38] & 0xFFFFFFEF;
      v75 = PoolWithTag[38] & 0xFFEF;
      PoolWithTag[38] = v74;
      v76 = v75 & 0x100;
      if ( *((_QWORD *)PoolWithTag + 11) )
      {
        if ( !v76 )
        {
          ++PoolWithTag[1];
          KxReleaseQueuedSpinLock((signed __int64)&v224, v71, v72, v73);
          v149 = v224.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v150 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v150 <= 0xFu && v224.OldIrql <= 0xFu && v150 >= 2u )
            {
              v151 = KeGetCurrentPrcb();
              v120 = (__int64)v151->SchedulerAssist;
              v118 = -1LL << (v224.OldIrql + 1);
              v152 = ~(unsigned __int16)v118;
              v37 = (v152 & *(_DWORD *)(v120 + 20)) == 0;
              v119 = (unsigned int)v152 & *(_DWORD *)(v120 + 20);
              *(_DWORD *)(v120 + 20) = v119;
              if ( v37 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v151);
              }
            }
          }
          __writecr8(v149);
          goto LABEL_168;
        }
      }
      else if ( !v76 )
      {
        ++PoolWithTag[1];
        v77 = *((_QWORD *)PoolWithTag + 23);
        PoolWithTag[38] = v74 | 0x100;
        if ( v77 )
        {
          *(_WORD *)v77 = 0;
          *(_BYTE *)(v77 + 2) = 6;
          *(_DWORD *)(v77 + 4) = 0;
          v78 = (_QWORD *)(v77 + 8);
          v78[1] = v78;
          *v78 = v78;
        }
        KxReleaseQueuedSpinLock((signed __int64)&v224, v71, v72, v73);
        v82 = v224.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v83 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v83 <= 0xFu && v224.OldIrql <= 0xFu && v83 >= 2u )
          {
            v84 = KeGetCurrentPrcb();
            v81 = (__int64)v84->SchedulerAssist;
            v79 = -1LL << (v224.OldIrql + 1);
            v85 = ~(unsigned __int16)v79;
            v37 = (v85 & *(_DWORD *)(v81 + 20)) == 0;
            v80 = (unsigned int)v85 & *(_DWORD *)(v81 + 20);
            *(_DWORD *)(v81 + 20) = v80;
            if ( v37 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v84);
            }
          }
        }
        __writecr8(v82);
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v79, v80, v81);
        v86 = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v87 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v87 <= 0xFu && LockHandle.OldIrql <= 0xFu && v87 >= 2u )
          {
            v88 = KeGetCurrentPrcb();
            v89 = v88->SchedulerAssist;
            v90 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v37 = (v90 & v89[5]) == 0;
            v89[5] &= v90;
            if ( v37 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v88);
            }
          }
        }
        __writecr8(v86);
        v225 = 1;
        if ( *((_QWORD *)PoolWithTag + 22) )
        {
          PrivateVolumeCacheMap = STATUS_INVALID_PARAMETER;
        }
        else
        {
          if ( !v227 )
          {
            KeBugCheckEx(0x34u, 0x7B8uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
          }
          *((_QWORD *)PoolWithTag + 22) = v227;
          v91 = *(_QWORD *)(v46 + 24);
          v227 = 0LL;
          if ( (*(_BYTE *)(v91 + 6) & 1) == 0 && !*(_QWORD *)(v46 + 32) )
          {
            MmDisableModifiedWriteOfSection(*(_QWORD **)(v46 + 40));
            KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v70, &v224);
            PoolWithTag[38] |= 0x200u;
            KxReleaseQueuedSpinLock((signed __int64)&v224, v92, v93, v94);
            KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v95, v96, v97);
            v98 = LockHandle.OldIrql;
            if ( (_DWORD)KiIrqlFlags )
            {
              v99 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v99 <= 0xFu && LockHandle.OldIrql <= 0xFu && v99 >= 2u )
              {
                v100 = KeGetCurrentPrcb();
                v101 = v100->SchedulerAssist;
                v102 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
                v37 = (v102 & v101[5]) == 0;
                v101[5] &= v102;
                if ( v37 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v100);
                }
              }
            }
            __writecr8(v98);
          }
          PrivateVolumeCacheMap = CcCreateVacbArray((__int64)PoolWithTag, v230.m128i_i64[0]);
          if ( PrivateVolumeCacheMap >= 0 )
          {
            if ( (v229 & 1) != 0 )
            {
              KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v70, &v224);
              PoolWithTag[38] |= 0x40000000u;
              KxReleaseQueuedSpinLock((signed __int64)&v224, v103, v104, v105);
              KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v106, v107, v108);
              v109 = LockHandle.OldIrql;
              if ( (_DWORD)KiIrqlFlags )
              {
                v110 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v110 <= 0xFu && LockHandle.OldIrql <= 0xFu && v110 >= 2u )
                {
                  v111 = KeGetCurrentPrcb();
                  v112 = v111->SchedulerAssist;
                  v113 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
                  v37 = (v113 & v112[5]) == 0;
                  v112[5] &= v113;
                  if ( v37 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)v111);
                  }
                }
              }
              __writecr8(v109);
            }
            KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v70, &v224);
            v117 = (_KEVENT *)*((_QWORD *)PoolWithTag + 23);
            PoolWithTag[38] &= ~0x100u;
            if ( v117 )
            {
              KeSetEvent(v117, 0, 0);
            }
            KxReleaseQueuedSpinLock((signed __int64)&v224, v114, v115, v116);
LABEL_168:
            KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v118, v119, v120);
            v153 = LockHandle.OldIrql;
            if ( (_DWORD)KiIrqlFlags )
            {
              v154 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v154 <= 0xFu && LockHandle.OldIrql <= 0xFu && v154 >= 2u )
              {
                v155 = KeGetCurrentPrcb();
                v156 = v155->SchedulerAssist;
                v157 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
                v37 = (v157 & v156[5]) == 0;
                v156[5] &= v157;
                if ( v37 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v155);
                }
              }
            }
            __writecr8(v153);
            goto LABEL_176;
          }
          v220 = 0;
        }
LABEL_205:
        v11 = P;
        v148 = PoolWithTag;
LABEL_206:
        KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v222 + 96, &v224);
        if ( v225 )
        {
          v177 = (_KEVENT *)*((_QWORD *)PoolWithTag + 23);
          if ( v177 )
          {
            KeSetEvent(v177, 0, 0);
          }
          v178 = PoolWithTag + 38;
          PoolWithTag[38] &= ~0x100u;
        }
        else
        {
          v178 = v148 + 38;
        }
        v37 = PoolWithTag[1]-- == 1;
        if ( v37 && (*v178 & 0x20) == 0 && !PoolWithTag[28] )
        {
          CcDeleteSharedCacheMap(PoolWithTag, &LockHandle, (signed __int64)&v224, 0, 0LL);
LABEL_295:
          if ( EnableFeatureServicing_45016043 )
          {
            CcFreeSharedCacheMapIgnoreNull(v11);
            CcFreePrivateCacheMapIgnoreNull(v12);
          }
          else
          {
            if ( v11 )
            {
              ExFreePoolWithTag(v11, 'cScC');
            }
            if ( v12 )
            {
              ExFreePoolWithTag(v12, 'cPcC');
            }
          }
          if ( v227 )
          {
            ObDereferenceObjectDeferDelete(v227);
          }
          if ( PrivateVolumeCacheMap < 0 )
          {
            if ( v220 )
            {
              KeDelayExecutionThread(0, 0, &Cc10Milliseconds);
            }
            RtlRaiseStatus(PrivateVolumeCacheMap);
          }
          return;
        }
        KxReleaseQueuedSpinLock((signed __int64)&v224, v174, v175, v176);
        v182 = v224.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v183 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v183 <= 0xFu && v224.OldIrql <= 0xFu && v183 >= 2u )
          {
            v184 = KeGetCurrentPrcb();
            v181 = (__int64)v184->SchedulerAssist;
            v179 = -1LL << (v224.OldIrql + 1);
            v185 = ~(unsigned __int16)v179;
            v37 = (v185 & *(_DWORD *)(v181 + 20)) == 0;
            v180 = (unsigned int)v185 & *(_DWORD *)(v181 + 20);
            *(_DWORD *)(v181 + 20) = v180;
            if ( v37 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v184);
            }
          }
        }
        __writecr8(v182);
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v179, v180, v181);
        v186 = LockHandle.OldIrql;
        if ( !(_DWORD)KiIrqlFlags
          || (v187 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) == 0)
          || v187 > 0xFu
          || LockHandle.OldIrql > 0xFu
          || v187 < 2u )
        {
LABEL_294:
          __writecr8(v186);
          goto LABEL_295;
        }
LABEL_292:
        v217 = KeGetCurrentPrcb();
        v218 = v217->SchedulerAssist;
        v219 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1)) & v218[5];
        v218[5] = v219;
        if ( !v219 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v217);
        }
        goto LABEL_294;
      }
      if ( !*((_QWORD *)PoolWithTag + 23) )
      {
        v121 = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 'vEcC');
        *((_QWORD *)PoolWithTag + 23) = v121;
        if ( !v121 )
        {
          KxReleaseQueuedSpinLock((signed __int64)&v224, v71, v72, v73);
          v125 = v224.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v126 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v126 <= 0xFu && v224.OldIrql <= 0xFu && v126 >= 2u )
            {
              v127 = KeGetCurrentPrcb();
              v124 = (__int64)v127->SchedulerAssist;
              v122 = -1LL << (v224.OldIrql + 1);
              v128 = ~(unsigned __int16)v122;
              v37 = (v128 & *(_DWORD *)(v124 + 20)) == 0;
              v123 = (unsigned int)v128 & *(_DWORD *)(v124 + 20);
              *(_DWORD *)(v124 + 20) = v123;
              if ( v37 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v127);
              }
            }
          }
          __writecr8(v125);
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v122, v123, v124);
          OldIrql = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v130 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v130 <= 0xFu && LockHandle.OldIrql <= 0xFu && v130 >= 2u )
            {
              v131 = KeGetCurrentPrcb();
              SchedulerAssist = (__int64)v131->SchedulerAssist;
              v132 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v37 = (v132 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
              v21 = (unsigned int)v132 & *(_DWORD *)(SchedulerAssist + 20);
              *(_DWORD *)(SchedulerAssist + 20) = v21;
              if ( v37 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v131);
              }
            }
          }
          v11 = P;
          PrivateVolumeCacheMap = STATUS_INSUFFICIENT_RESOURCES;
LABEL_261:
          __writecr8(OldIrql);
LABEL_262:
          v159 = 0;
LABEL_263:
          v23 = v222;
LABEL_264:
          v207 = v226;
          v67 = v159;
          v208 = v159;
          if ( !PoolWithTag )
          {
            goto LABEL_277;
          }
          v220 = 0;
          if ( v159 )
          {
LABEL_267:
            v208 = v67;
            if ( v23 && !v67 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23 + 96, &v224);
              v208 = 1;
            }
            if ( !v226 && !PoolWithTag[28] && PoolWithTag[1] )
            {
              CcInsertIntoCleanSharedCacheMapList((__int64)PoolWithTag);
            }
            v209 = *((_QWORD *)PoolWithTag + 35);
            if ( v209 )
            {
              do
              {
                v210 = v209 & 0xFFFFFFFFFFFFFFFEuLL;
                v211 = *(_QWORD *)v210;
                KeSetEvent((PRKEVENT)(v210 + 8), 0, 0);
                v209 = v211;
              }
              while ( v211 );
            }
            PoolWithTag[38] &= ~0x10000u;
            *((_QWORD *)PoolWithTag + 35) = 0LL;
LABEL_277:
            if ( v208 )
            {
              KxReleaseQueuedSpinLock((signed __int64)&v224, v207, v21, SchedulerAssist);
              v212 = v224.OldIrql;
              if ( (_DWORD)KiIrqlFlags )
              {
                v213 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v213 <= 0xFu && v224.OldIrql <= 0xFu && v213 >= 2u )
                {
                  v214 = KeGetCurrentPrcb();
                  SchedulerAssist = (__int64)v214->SchedulerAssist;
                  v207 = -1LL << (v224.OldIrql + 1);
                  v215 = ~(unsigned __int16)v207;
                  v37 = (v215 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
                  v21 = (unsigned int)v215 & *(_DWORD *)(SchedulerAssist + 20);
                  *(_DWORD *)(SchedulerAssist + 20) = v21;
                  if ( v37 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)v214);
                  }
                }
              }
              __writecr8(v212);
            }
            if ( !v159 )
            {
              goto LABEL_295;
            }
            KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v207, v21, SchedulerAssist);
            v186 = LockHandle.OldIrql;
            if ( !(_DWORD)KiIrqlFlags )
            {
              goto LABEL_294;
            }
            v216 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v216 > 0xFu || LockHandle.OldIrql > 0xFu || v216 < 2u )
            {
              goto LABEL_294;
            }
            goto LABEL_292;
          }
LABEL_266:
          KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
          v23 = v222;
          v159 = 1;
          goto LABEL_267;
        }
        *(_WORD *)v121 = 0;
        v121[2] = 6;
        *((_DWORD *)v121 + 1) = 0;
        v133 = v121 + 8;
        v133[1] = v133;
        *v133 = v133;
      }
      ++PoolWithTag[1];
      KxReleaseQueuedSpinLock((signed __int64)&v224, v71, v72, v73);
      v137 = v224.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v138 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v138 <= 0xFu && v224.OldIrql <= 0xFu && v138 >= 2u )
        {
          v139 = KeGetCurrentPrcb();
          v136 = (__int64)v139->SchedulerAssist;
          v134 = -1LL << (v224.OldIrql + 1);
          v140 = ~(unsigned __int16)v134;
          v37 = (v140 & *(_DWORD *)(v136 + 20)) == 0;
          v135 = (unsigned int)v140 & *(_DWORD *)(v136 + 20);
          *(_DWORD *)(v136 + 20) = v135;
          if ( v37 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v139);
          }
        }
      }
      __writecr8(v137);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v134, v135, v136);
      v141 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v142 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v142 <= 0xFu && LockHandle.OldIrql <= 0xFu && v142 >= 2u )
        {
          v143 = KeGetCurrentPrcb();
          v144 = v143->SchedulerAssist;
          v145 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v37 = (v145 & v144[5]) == 0;
          v144[5] &= v145;
          if ( v37 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v143);
          }
        }
      }
      __writecr8(v141);
      KeWaitForSingleObject(*((PVOID *)PoolWithTag + 23), Executive, 0, 0, 0LL);
      v146 = PoolWithTag[40];
      if ( v146 >= 0 )
      {
LABEL_176:
        if ( EnableFeatureServicing_45016043 )
        {
          CcFreeSharedCacheMapIgnoreNull(v39);
        }
        else
        {
          if ( !v39 )
          {
LABEL_181:
            v158 = PoolWithTag + 96;
            if ( *((_WORD *)PoolWithTag + 192) )
            {
              goto LABEL_200;
            }
            while ( 1 )
            {
              v159 = 1;
              KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
              KeAcquireInStackQueuedSpinLock(v70, &v224);
              v21 = a1;
              if ( *(_QWORD *)(a1 + 48) )
              {
                v193 = PoolWithTag[1];
                if ( v193 <= 1 )
                {
                  KeBugCheckEx(0x34u, 0x917uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
                }
                v11 = P;
                PoolWithTag[1] = v193 - 1;
                PoolWithTag = 0LL;
                goto LABEL_263;
              }
              if ( !*(_WORD *)v158 )
              {
                goto LABEL_229;
              }
              if ( v12 )
              {
                break;
              }
              KxReleaseQueuedSpinLock((signed __int64)&v224, v160, a1, SchedulerAssist);
              v164 = v224.OldIrql;
              if ( (_DWORD)KiIrqlFlags )
              {
                v165 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v165 <= 0xFu && v224.OldIrql <= 0xFu && v165 >= 2u )
                {
                  v166 = KeGetCurrentPrcb();
                  v163 = (__int64)v166->SchedulerAssist;
                  v161 = -1LL << (v224.OldIrql + 1);
                  v167 = ~(unsigned __int16)v161;
                  v37 = (v167 & *(_DWORD *)(v163 + 20)) == 0;
                  v162 = (unsigned int)v167 & *(_DWORD *)(v163 + 20);
                  *(_DWORD *)(v163 + 20) = v162;
                  if ( v37 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)v166);
                  }
                }
              }
              __writecr8(v164);
              KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v161, v162, v163);
              v168 = LockHandle.OldIrql;
              if ( (_DWORD)KiIrqlFlags )
              {
                v169 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v169 <= 0xFu && LockHandle.OldIrql <= 0xFu && v169 >= 2u )
                {
                  v170 = KeGetCurrentPrcb();
                  v171 = v170->SchedulerAssist;
                  v172 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
                  v37 = (v172 & v171[5]) == 0;
                  v171[5] &= v172;
                  if ( v37 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)v170);
                  }
                }
              }
              __writecr8(v168);
LABEL_200:
              if ( EnableFeatureServicing_45016043 )
              {
                PrivateCacheMap = CcAllocatePrivateCacheMap();
              }
              else
              {
                PrivateCacheMap = ExAllocatePoolWithTag(NonPagedPoolNx, 0x78uLL, 'cPcC');
              }
              v12 = PrivateCacheMap;
              if ( !PrivateCacheMap )
              {
                v225 = 0;
                PrivateVolumeCacheMap = STATUS_INSUFFICIENT_RESOURCES;
                v220 = 0;
                goto LABEL_205;
              }
            }
            v158 = v12;
            v12 = 0LL;
LABEL_229:
            v188 = (__int64)v233;
            *(_OWORD *)v158 = 0LL;
            *((_OWORD *)v158 + 1) = 0LL;
            *((_OWORD *)v158 + 2) = 0LL;
            *((_OWORD *)v158 + 3) = 0LL;
            *((_OWORD *)v158 + 4) = 0LL;
            *((_OWORD *)v158 + 5) = 0LL;
            *((_OWORD *)v158 + 6) = 0LL;
            *((_QWORD *)v158 + 14) = 0LL;
            *(_WORD *)v158 = 766;
            *((_QWORD *)v158 + 1) = a1;
            v158[1] = 4095;
            PagePriorityThread = (unsigned __int8)PsGetPagePriorityThread(v188);
            v190 = v158 + 24;
            v191 = (*v158 ^ (PagePriorityThread << 18)) & 0x1C0000;
            *((_QWORD *)v158 + 10) = 0LL;
            *v158 ^= v191;
            v192 = (_QWORD *)*((_QWORD *)PoolWithTag + 30);
            if ( (_DWORD *)*v192 != PoolWithTag + 58 )
            {
LABEL_230:
              __fastfail(3u);
            }
            v11 = P;
            *v190 = PoolWithTag + 58;
            *((_QWORD *)v158 + 13) = v192;
            *v192 = v190;
            *((_QWORD *)PoolWithTag + 30) = v190;
            *(_QWORD *)(v21 + 48) = v158;
            goto LABEL_263;
          }
          ExFreePoolWithTag(v39, 'cScC');
        }
        P = 0LL;
        goto LABEL_181;
      }
      PrivateVolumeCacheMap = PoolWithTag[40];
      v147 = FsRtlIsNtstatusExpected(v146);
      v11 = P;
      v148 = PoolWithTag;
      if ( !v147 )
      {
        PrivateVolumeCacheMap = STATUS_UNEXPECTED_MM_CREATE_ERR;
      }
      goto LABEL_206;
    }
    if ( v11 )
    {
      v38 = v11[67];
      v39 = 0LL;
      PoolWithTag = v11;
      P = 0LL;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v38 + 768), &v224);
      v40 = v38 + 624;
      v41 = v11 + 17;
      v42 = *(_QWORD **)(v40 + 8);
      if ( *v42 != v40 )
      {
        goto LABEL_230;
      }
      v37 = CcEnablePerVolumeLazyWriter == 0;
      *v41 = v40;
      v11[18] = v42;
      *v42 = v41;
      *(_QWORD *)(v40 + 8) = v41;
      if ( !v37 )
      {
        v43 = v11 + 71;
        v44 = v11[75] + 608LL;
        v45 = *(__int64 ***)(v11[75] + 616LL);
        if ( *v45 != (__int64 *)v44 )
        {
          goto LABEL_230;
        }
        *v43 = v44;
        v11[72] = v45;
        *v45 = v43;
        *(_QWORD *)(v44 + 8) = v43;
      }
      v46 = a1;
      v226 = 1;
      *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL) = v11;
      ObfReferenceObjectWithTag((PVOID)a1, 'tlfD');
      goto LABEL_75;
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v29, v30, a1);
    v32 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && LockHandle.OldIrql <= 0xFu && v33 >= 2u )
      {
        v34 = KeGetCurrentPrcb();
        v35 = v34->SchedulerAssist;
        v36 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v37 = (v36 & v35[5]) == 0;
        v35[5] &= v36;
        if ( v37 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v34);
        }
      }
    }
    __writecr8(v32);
    v17 = v228;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v29, v30, a1);
  v194 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v195 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v195 <= 0xFu && LockHandle.OldIrql <= 0xFu && v195 >= 2u )
    {
      v196 = KeGetCurrentPrcb();
      v197 = v196->SchedulerAssist;
      v198 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v37 = (v198 & v197[5]) == 0;
      v197[5] &= v198;
      if ( v37 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v196);
      }
    }
  }
  __writecr8(v194);
  if ( EnableFeatureServicing_45016043 )
  {
    CcFreeSharedCacheMapIgnoreNull(v11);
  }
  else if ( v11 )
  {
    ExFreePoolWithTag(v11, 'cScC');
  }
  if ( v227 )
  {
    ObDereferenceObjectDeferDelete(v227);
  }
}
