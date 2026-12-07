/*
 * XREFs of ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?ProcessPendingTerminations@VIDMM_WORKER_THREAD@@AEAA_N_NPEA_N@Z
 *     ?Run@VIDMM_WORKER_THREAD@@QEAAXXZ
 *     ?SubmitPacket@VIDMM_WORKER_THREAD@@AEAAJPEAVVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?BeginMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CalculateLockData@VIDMM_GLOBAL@@IEAA?AUVIDMM_LOCK2_DATA@@PEAUVIDMM_ALLOC@@@Z
 *     ?CleanupVadReference@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@@Z
 *     ?CommitMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?DecommitGlobalAllocation@VIDMM_GLOBAL@@QEAA_NPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?EndPreparation@VIDMM_GLOBAL@@IEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?EvictAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?EvictAllReclaimedAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?EvictFromFaultedList@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@@Z
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?EvictTemporaryAllocation@VIDMM_GLOBAL@@IEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?EvictTemporaryResourceForCleanup@VIDMM_GLOBAL@@IEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 *     ?FaultOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?FindNewAllocOwner@VIDMM_GLOBAL@@IEAAPEAU_VIDMM_LOCAL_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?ForceUncommitVirtualAddress@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@@Z
 *     ?GetMostPreferredSegment@VIDMM_GLOBAL@@IEAAPEAVVIDMM_SEGMENT@@KU_D3DDDI_SEGMENTPREFERENCE@@PEA_N@Z
 *     ?InitContextAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@EPEA_NPEAPEAU2@@Z
 *     ?InsertToPenaltyBox@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@W4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?LockInternal@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_LOCK2_DATA@@PEAUVIDMM_ALLOC@@PEAPEAXKPEA_NPEAPEAU3@@Z
 *     ?MarkBlockForEviction@VIDMM_LINEAR_POOL@@QEAAXPEAXPEA_K1@Z
 *     ?NotifyDeferredDestructionComplete@ADAPTER_RENDER@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 *     ?PageInFromFaultedList@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@@Z
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     ?ReclaimResource@VIDMM_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?RemoveAllocationFromDecommitList@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?RemoveAllocationFromDecommitList@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEAUVIDMM_PROCESS_ADAPTER_INFO@@@Z
 *     ?RemoveCommitment@VIDMM_PROCESS@@QEAAXPEAU_VIDMM_DEVICE_COMMITMENT_INFO@@KPEAVVIDMM_SEGMENT@@EPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?ResumePagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?ResumeSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?SuspendAccessToAllocation@VIDMM_WORKER_THREAD@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?SuspendSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?TransferAllocationDecommit@VIDMM_GLOBAL@@IEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@1@Z
 *     ?TransferAllocationOwnership@VIDMM_GLOBAL@@IEAA_NPEAUVIDMM_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@1@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?UnpinOneAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_ALLOC@@W4VIDMM_UNPIN_ACTION@@_N@Z
 *     ?UpdateAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@K@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@IEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?VerifyBudgetGroups@VIDMM_GLOBAL@@IEAAEKKPEAVVIDMM_SEGMENT@@PEAU_VIDMM_VERIFY_BUDGET_GROUPS@@@Z
 *     ?VerifyPreferredSegmentIsSubset@VIDMM_GLOBAL@@IEAAEU_D3DDDI_SEGMENTPREFERENCE@@K@Z
 *     ?VidMmRecordAlloc@@YAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AcquireAllResidencyLocksForAllocation
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0xxpqhu_EtwWriteTransfer
 *     ReleaseAllResidencyLocksForAllocation
 *     VidSchCancelDeviceCommand
 *     VidSchiResumeFlipQueues
 *     VidSchMarkDeviceAsError
 *     VidSchSignalSyncObjectsFromCpu
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchWaitForPagingFence
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::ProcessDeferredCommand(
        VIDMM_GLOBAL *this,
        struct _VIDMM_DEFERRED_COMMAND *a2,
        bool *a3,
        char a4,
        unsigned __int64 a5,
        struct _VIDSCH_SYNC_OBJECT *a6,
        unsigned __int8 a7,
        struct VIDMM_ALLOC **a8)
{
  struct VIDMM_ALLOC **v8; // r10
  bool *v9; // r11
  bool v10; // r15
  __int64 v11; // r8
  struct _VIDSCH_SYNC_OBJECT *v12; // r9
  struct _VIDMM_DEFERRED_COMMAND *v13; // r13
  VIDMM_GLOBAL *QuadPart; // rsi
  struct VIDMM_DEVICE *v15; // r14
  __int64 v16; // r12
  struct VIDMM_DEVICE *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  unsigned int v20; // edi
  bool v21; // zf
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // r9d
  unsigned int v29; // eax
  __int64 v30; // rcx
  bool *v31; // r12
  _DWORD *v32; // rax
  unsigned int v33; // r12d
  __int64 v34; // rax
  unsigned int v35; // ebx
  __int64 v36; // r15
  __int64 v37; // rcx
  _QWORD **v38; // rbx
  KPRIORITY v39; // r8d
  __int64 *v40; // r9
  _QWORD *v41; // rdx
  __int64 v42; // rcx
  unsigned int v43; // eax
  _KEVENT *v44; // rcx
  __int64 result; // rax
  int v46; // eax
  __int64 v47; // rbx
  __int64 *v48; // rax
  struct VIDMM_DEVICE *v49; // r10
  VIDMM_PROCESS_ADAPTER_INFO *v50; // r11
  __int64 v51; // rdi
  struct VIDMM_SEGMENT *v52; // r9
  __int64 v53; // r8
  __int64 v54; // rax
  _QWORD *v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rdx
  _QWORD *v58; // rax
  _DWORD *v59; // rcx
  __int64 v60; // rdi
  _QWORD **v61; // rax
  struct VIDMM_ALLOC **v62; // r9
  unsigned __int64 v63; // rcx
  _QWORD *v64; // r11
  __int64 v65; // r8
  __int64 v66; // rdx
  __int64 v67; // r10
  struct VIDMM_DEVICE *v68; // r8
  unsigned __int64 v69; // rcx
  __int64 v70; // rcx
  _QWORD *v71; // rax
  __int64 v72; // rdx
  _QWORD *v73; // rcx
  __int64 v74; // rdi
  _QWORD *v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rbx
  __int64 v78; // rbx
  __int64 v79; // rcx
  __int64 v80; // r8
  struct VIDMM_DEVICE *v81; // rbx
  _QWORD *v82; // r8
  unsigned int k; // edx
  __int64 v84; // rax
  _QWORD *v85; // rcx
  __int64 v86; // rdi
  unsigned __int64 v87; // r8
  unsigned int v88; // r8d
  VIDMM_PROCESS_ADAPTER_INFO *v89; // rcx
  unsigned int v90; // r8d
  __int64 v91; // rdx
  __int64 v92; // rax
  struct VIDMM_DEVICE *v93; // rax
  __int64 v94; // rdx
  __int64 v95; // rax
  char *v96; // rdi
  unsigned __int64 v97; // r9
  struct VIDMM_DEVICE **v98; // rdx
  struct VIDMM_DEVICE *v99; // rax
  struct VIDMM_DEVICE **v100; // rcx
  struct VIDMM_DEVICE **v101; // rdx
  VIDMM_PROCESS_ADAPTER_INFO *v102; // rax
  __int64 v103; // rax
  unsigned int v104; // r13d
  unsigned int v105; // edi
  _QWORD *v106; // rbx
  PULONG_PTR v107; // rcx
  unsigned int *v108; // rax
  struct VIDMM_ALLOC **v109; // rbx
  char v110; // di
  VIDMM_GLOBAL *v111; // rcx
  VIDMM_GLOBAL *v112; // rcx
  __int64 v113; // rcx
  __int64 v114; // r8
  __int64 *v115; // rdi
  struct _VIDMM_LOCAL_ALLOC *v116; // rbx
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 *v119; // r12
  __int64 v120; // rax
  __int64 v121; // rcx
  __int64 v122; // r8
  _QWORD *v123; // rax
  _QWORD *v124; // rcx
  __int64 v125; // rbx
  unsigned int v126; // eax
  struct _VIDMM_LOCAL_ALLOC *v127; // r8
  _QWORD *v128; // rcx
  __int64 v129; // rdx
  struct VIDMM_DEVICE *v130; // rax
  struct _VIDMM_LOCAL_ALLOC *v131; // rdi
  unsigned int inited; // eax
  __int64 **v133; // rcx
  unsigned int v134; // eax
  int v135; // r9d
  int v136; // r9d
  int *v137; // rcx
  int v138; // eax
  unsigned int v139; // edx
  int v140; // ecx
  int v141; // eax
  _QWORD *v142; // rdi
  VIDMM_GLOBAL *v143; // rcx
  __int64 v144; // rdx
  __int64 v145; // rax
  __int64 **v146; // rcx
  int v147; // r9d
  VIDMM_GLOBAL *v148; // rcx
  VIDMM_GLOBAL *v149; // rcx
  __int64 v150; // r8
  char v151; // r15
  __int64 v152; // rcx
  VIDMM_GLOBAL *v153; // rcx
  __int64 v154; // rax
  VIDMM_LINEAR_POOL ****v155; // rax
  __int64 **v156; // r15
  VIDMM_LINEAR_POOL ***v157; // rcx
  int v158; // eax
  _QWORD **v159; // r12
  _QWORD *i; // rbx
  __int64 *j; // rdi
  unsigned __int64 *v162; // r15
  VIDMM_GLOBAL *v163; // rcx
  struct VIDMM_ALLOC **v164; // rbx
  int v165; // r15d
  unsigned int v166; // r8d
  __int64 v167; // rbx
  unsigned int v168; // edx
  struct _D3DDDI_SEGMENTPREFERENCE v169; // edi
  struct VIDMM_DEVICE *v170; // r9
  unsigned int v171; // eax
  unsigned int v172; // r8d
  __int64 v173; // rbx
  unsigned __int8 v174; // r15
  __int64 v175; // rcx
  unsigned int v176; // edx
  int v177; // ecx
  int v178; // eax
  int v179; // edx
  int v180; // ebx
  VIDMM_SEGMENT *v181; // r8
  VIDMM_SEGMENT *v182; // r10
  char v183; // bl
  VIDMM_SEGMENT *v184; // r9
  __int64 v185; // r8
  int v186; // eax
  unsigned int v187; // edx
  char v188; // r8
  unsigned __int64 v189; // rcx
  char v190; // r9
  unsigned __int64 v191; // rbx
  int v192; // eax
  __int64 v193; // rcx
  __int64 v194; // r8
  struct VIDMM_SEGMENT *MostPreferredSegment; // rax
  __int64 v196; // rcx
  __int64 v197; // r8
  int v198; // eax
  _QWORD *v199; // r15
  __int64 v200; // rax
  __int64 v201; // rdi
  unsigned __int64 v202; // r8
  unsigned int v203; // r9d
  VIDMM_PROCESS_ADAPTER_INFO *v204; // r11
  __int64 v205; // rdx
  _QWORD *v206; // r10
  unsigned __int64 *v207; // rcx
  __int64 v208; // rax
  unsigned __int64 v209; // r10
  _QWORD *v210; // rax
  __int64 v211; // rcx
  __int64 v212; // rcx
  PULONG_PTR v213; // rax
  __int64 v214; // rcx
  __int64 v215; // rax
  unsigned int v216; // eax
  struct _VIDMM_GLOBAL_ALLOC *v217; // rbx
  __int64 v218; // rax
  __int64 v219; // rcx
  __int64 v220; // rax
  __int64 v221; // rcx
  __int64 v222; // r8
  __int64 v223; // rcx
  __int64 v224; // r8
  __int64 v225; // rcx
  __int64 v226; // r8
  __int64 v227; // rcx
  __int64 v228; // r8
  __int64 v229; // rcx
  __int64 v230; // rcx
  __int64 v231; // r8
  __int64 v232; // rcx
  __int64 v233; // r8
  __int64 v234; // rcx
  __int64 v235; // r8
  _QWORD *v236; // rdi
  _QWORD *v237; // rax
  __int64 v238; // r15
  _QWORD *v239; // rcx
  __int64 v240; // rcx
  struct VIDMM_ALLOC **v241; // [rsp+20h] [rbp-E0h]
  unsigned int updated; // [rsp+50h] [rbp-B0h]
  bool v243; // [rsp+54h] [rbp-ACh]
  unsigned __int64 v245; // [rsp+60h] [rbp-A0h] BYREF
  struct VIDMM_DEVICE *v246; // [rsp+68h] [rbp-98h]
  struct VIDMM_DEVICE *v247; // [rsp+70h] [rbp-90h]
  struct VIDMM_ALLOC **NewAllocOwner; // [rsp+78h] [rbp-88h]
  char v249; // [rsp+80h] [rbp-80h]
  unsigned int v250; // [rsp+84h] [rbp-7Ch]
  __int64 v251; // [rsp+88h] [rbp-78h]
  unsigned int v252[2]; // [rsp+90h] [rbp-70h]
  struct _VIDMM_LOCAL_ALLOC *v253; // [rsp+98h] [rbp-68h] BYREF
  PULONG_PTR PushLock; // [rsp+A0h] [rbp-60h]
  bool v255; // [rsp+A8h] [rbp-58h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v256; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v257; // [rsp+B8h] [rbp-48h]
  struct _VIDMM_DEFERRED_COMMAND *v258; // [rsp+C0h] [rbp-40h]
  LARGE_INTEGER Interval; // [rsp+C8h] [rbp-38h] BYREF
  char v260[8]; // [rsp+D0h] [rbp-30h] BYREF
  PULONG_PTR v261; // [rsp+D8h] [rbp-28h]
  int v262; // [rsp+E0h] [rbp-20h]
  char v263[8]; // [rsp+E8h] [rbp-18h] BYREF
  PULONG_PTR v264; // [rsp+F0h] [rbp-10h]
  int v265; // [rsp+F8h] [rbp-8h]
  char v266[8]; // [rsp+100h] [rbp+0h] BYREF
  PULONG_PTR v267; // [rsp+108h] [rbp+8h]
  int v268; // [rsp+110h] [rbp+10h]
  char v269[8]; // [rsp+118h] [rbp+18h] BYREF
  PULONG_PTR v270; // [rsp+120h] [rbp+20h]
  int v271; // [rsp+128h] [rbp+28h]
  char v272[16]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v273[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v274; // [rsp+150h] [rbp+50h]
  __int64 v275; // [rsp+160h] [rbp+60h]
  __int64 v276; // [rsp+168h] [rbp+68h]
  struct VIDMM_DEVICE *v277; // [rsp+170h] [rbp+70h]
  __int64 v278; // [rsp+178h] [rbp+78h]
  __int128 v279; // [rsp+180h] [rbp+80h]
  _KAPC_STATE ApcState; // [rsp+190h] [rbp+90h] BYREF

  v8 = a8;
  v9 = a3;
  v10 = 0;
  v11 = 0LL;
  v249 = a4;
  v12 = a6;
  v13 = a2;
  *a8 = 0LL;
  QuadPart = this;
  v15 = (struct VIDMM_DEVICE *)*((_QWORD *)a2 + 2);
  v16 = 0LL;
  v258 = a2;
  Interval.QuadPart = (LONGLONG)this;
  v245 = (unsigned __int64)a6;
  NewAllocOwner = a8;
  v247 = v15;
  *(_QWORD *)v252 = 0LL;
  v253 = 0LL;
  if ( v15 )
  {
    *(_QWORD *)v252 = *(_QWORD *)v15;
    v16 = **(_QWORD **)v252;
    v10 = (*(_DWORD *)(**(_QWORD **)v252 + 68LL) & 0x40000000) != 0;
    v253 = *(struct _VIDMM_LOCAL_ALLOC **)(**(_QWORD **)v252 + 88LL);
  }
  v17 = (struct VIDMM_DEVICE *)*((_QWORD *)a2 + 1);
  v243 = 0;
  updated = 0;
  v246 = v17;
  if ( !v17 )
  {
    v17 = (struct VIDMM_DEVICE *)*((_QWORD *)v15 + 1);
    v246 = v17;
  }
  *v9 = 0;
  v18 = *((int *)this + 2);
  v19 = *(int *)v13;
  if ( (_DWORD)v18 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 64LL, (__int64)QuadPart, v18, v19);
    v17 = v246;
    v11 = 0LL;
    v8 = NewAllocOwner;
    v9 = a3;
    v12 = (struct _VIDSCH_SYNC_OBJECT *)v245;
  }
  ++*((_QWORD *)QuadPart + 578);
  v20 = 0;
  v21 = *((_DWORD *)QuadPart + 1754) == 0;
  *((_DWORD *)QuadPart + 2) = v19;
  *((_DWORD *)QuadPart + 12) = -1;
  *((_QWORD *)QuadPart + 879) = v17;
  *((_QWORD *)QuadPart + 880) = v15;
  if ( !v21 )
  {
    while ( 1 )
    {
      v22 = v20;
      if ( (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(v18, &EventPagingStartPreparation, v11, *((_QWORD *)QuadPart + v20 + 143));
      }
      v23 = *((_DWORD *)QuadPart + v20 + 478);
      v18 = v20 + 542LL;
      v256 = (struct _VIDSCH_SYNC_OBJECT *)v18;
      if ( *((_DWORD *)QuadPart + v20 + 414) != v23 )
      {
        break;
      }
      if ( *((_DWORD *)QuadPart + v18) != *((_DWORD *)QuadPart + v20 + 606) )
      {
        goto LABEL_264;
      }
LABEL_12:
      ++v20;
      *((_DWORD *)QuadPart + v22 + 1028) = *((_DWORD *)QuadPart + v22 + 414);
      *((_DWORD *)QuadPart + v22 + 1092) = *((_DWORD *)QuadPart + v18);
      *((_DWORD *)QuadPart + v22 + 964) = 0;
      if ( v20 >= *((_DWORD *)QuadPart + 1754) )
      {
        v15 = v247;
        v17 = v246;
        v8 = NewAllocOwner;
        v9 = a3;
        v12 = (struct _VIDSCH_SYNC_OBJECT *)v245;
        goto LABEL_14;
      }
    }
    v256 = (struct _VIDSCH_SYNC_OBJECT *)(v20 + 542LL);
LABEL_264:
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 33LL, (__int64)QuadPart, 0LL, 0LL);
    v18 = (__int64)v256;
    goto LABEL_12;
  }
LABEL_14:
  v24 = *((_QWORD *)v17 + 4);
  if ( *(_BYTE *)(v24 + 204)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v24 + 200), 0, 0)
    || *(_BYTE *)(*((_QWORD *)QuadPart + 3) + 2870LL)
    || *(_BYTE *)(*((_QWORD *)QuadPart + 2) + 1025LL) )
  {
    *((_DWORD *)v13 + 21) = -1071775232;
    *((_BYTE *)v13 + 80) = 1;
  }
  v25 = -1LL;
  if ( *((_BYTE *)v13 + 80) )
  {
    if ( *(_DWORD *)v13 == 113 )
    {
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v263, (struct _KTHREAD **)(*((_QWORD *)v13 + 4) + 56LL), 0);
      DXGPUSHLOCK::AcquireExclusive(v264);
      v265 = 2;
      VIDMM_GLOBAL::CleanupVadReference(v148, (struct VIDMM_VAD_PENDING_OPERATION **)v13 + 4);
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v263);
      v17 = v246;
      v25 = -1LL;
      v8 = NewAllocOwner;
      v9 = a3;
      v12 = (struct _VIDSCH_SYNC_OBJECT *)v245;
    }
    if ( *(_DWORD *)v13 == 113
      || (v126 = *(_DWORD *)v13 - 203, v126 <= 0xB) && (v24 = 2281LL, _bittest((const int *)&v24, v126)) )
    {
      v30 = *((unsigned int *)v13 + 21);
      updated = *((_DWORD *)v13 + 21);
      goto LABEL_30;
    }
  }
  v26 = *(int *)v13;
  if ( (_DWORD)v26 == 113 )
  {
    updated = VIDMM_GLOBAL::CommitVirtualAddressRangeSystemCommand(
                (VIDMM_GLOBAL *)v24,
                (struct _VIDMM_DEFERRED_COMMAND *)((char *)v13 + 32),
                (DXGK_MULTIPLANE_OVERLAY_PLANE3 **)v8);
    v30 = updated;
    if ( updated == -1073741267 )
    {
      *a3 = 1;
      goto LABEL_287;
    }
    goto LABEL_29;
  }
  if ( (_DWORD)v26 != 206 )
  {
    if ( (_DWORD)v26 != 200 )
    {
      switch ( (int)v26 )
      {
        case 119:
          v31 = a3;
          updated = VIDMM_GLOBAL::UpdateGpuVirtualAddressSystemCommand(QuadPart, *((char **)v13 + 4), v8);
          v30 = updated;
          if ( updated != -1073741267 )
          {
            goto LABEL_372;
          }
          *a3 = 1;
          goto LABEL_287;
        case 203:
          if ( g_IsInternalReleaseOrDbg )
          {
            v154 = WdLogNewEntry5_WdTrace(v24);
            v8 = NewAllocOwner;
            v9 = a3;
            *(_QWORD *)(v154 + 24) = v15;
          }
          if ( *(_BYTE *)(v16 + 81) )
          {
            v30 = 3223191814LL;
            updated = -1071775482;
          }
          else
          {
            if ( !*(_DWORD *)(*(_QWORD *)(v16 + 552) + 12LL) )
            {
              v137 = *(int **)(v16 + 552);
              if ( (*v137 & 0x20000) == 0 )
              {
                if ( g_IsInternalReleaseOrDbg )
                {
                  WdLogNewEntry5_WdTrace(v137);
                  v137 = *(int **)(v16 + 552);
                  v8 = NewAllocOwner;
                  v9 = a3;
                }
                if ( *(_QWORD *)(v16 + 120) )
                {
                  v138 = *v137;
                  if ( (*v137 & 0x40000000) == 0 && ((v138 & 0x20000000) == 0 || v138 >= 0) && (v138 & 0x80000) == 0 )
                  {
                    if ( g_IsInternalReleaseOrDbg )
                    {
                      WdLogNewEntry5_WdTrace(v137);
                    }
                    VIDMM_WORKER_THREAD::SuspendAccessToAllocation(
                      *(VIDMM_GLOBAL ***)QuadPart,
                      (struct _VIDMM_GLOBAL_ALLOC *)v16);
                    VIDMM_GLOBAL::EvictAllocation(QuadPart, (__int64 **)v15);
                    VIDMM_GLOBAL::EvictAllReclaimedAllocation(QuadPart, v15);
                    v8 = NewAllocOwner;
                    v9 = a3;
                  }
                }
              }
            }
            v139 = 4;
            v140 = **(_DWORD **)(v16 + 552);
            if ( (v140 & 0x20000) != 0 )
            {
              v139 = *((_DWORD *)v13 + 8);
            }
            else if ( (v140 & 0x40000000) != 0 || v140 < 0 )
            {
              v139 = 3;
            }
            if ( *((_QWORD *)v13 + 5) != -1LL )
            {
              *(_DWORD *)(v16 + 72) |= 0x800u;
            }
            v141 = VIDMM_GLOBAL::PageInOneAllocation(
                     (__int64)QuadPart,
                     (__int64 **)v15,
                     v139,
                     a7,
                     v9,
                     (__int64 ***)v8,
                     *((_DWORD *)v13 + 9),
                     *((_QWORD *)v13 + 5));
            *(_DWORD *)(v16 + 72) &= ~0x800u;
            v30 = (unsigned int)v141;
            updated = v141;
            if ( v141 >= 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v16 + 552) + 12LL));
            }
            v142 = (_QWORD *)*((_QWORD *)QuadPart + 465);
            if ( v142 != (_QWORD *)((char *)QuadPart + 3720) )
            {
              do
              {
                v155 = (VIDMM_LINEAR_POOL ****)*(v142 - 7);
                v156 = (__int64 **)(v142 - 7);
                v142 = (_QWORD *)*v142;
                v157 = *v155;
                v158 = *((_DWORD *)*v155 + 28);
                if ( v158 )
                {
                  if ( v158 == 1 )
                  {
                    VIDMM_SEGMENT::ReclaimResource(v157[15], (struct _VIDMM_GLOBAL_ALLOC *)v157);
                  }
                  VIDMM_DEVICE::AddCommitment((VIDMM_DEVICE *)v156[1], v156);
                }
              }
              while ( v142 != (_QWORD *)((char *)QuadPart + 3720) );
              v30 = updated;
            }
            *((_QWORD *)QuadPart + 466) = (char *)QuadPart + 3720;
            *((_QWORD *)QuadPart + 465) = (char *)QuadPart + 3720;
          }
          goto LABEL_29;
        case 207:
          if ( !*((_DWORD *)v15 + 42) && (*((_BYTE *)v15 + 25) & 1) == 0 )
          {
            LOBYTE(v25) = (*((_DWORD *)v13 + 8) & 1) != 0;
            VIDMM_GLOBAL::EvictOneAllocation(QuadPart, (__int64 **)v15, v25);
          }
          _InterlockedDecrement((volatile signed __int32 *)v15 + 45);
          goto LABEL_209;
        case 208:
          if ( g_IsInternalReleaseOrDbg )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v24) + 24) = v16;
          }
          KeEnterCriticalRegion();
          v162 = (unsigned __int64 *)(v16 + 520);
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(v16 + 520), 0);
          if ( *(_QWORD *)(v16 + 240) )
          {
            VIDMM_GLOBAL::EvictTemporaryAllocation(v163, (struct _VIDMM_GLOBAL_ALLOC *)v16);
            VIDMM_GLOBAL::FlushPagingBufferInternal(QuadPart, *(_DWORD *)(v16 + 68) & 0x3F, 0, 0LL, 0LL, 0, 0);
          }
          if ( !*((_BYTE *)v13 + 52) )
          {
            *(_QWORD *)((char *)v13 + 44) = *(_QWORD *)VIDMM_GLOBAL::CalculateLockData(
                                                         (__int64)QuadPart,
                                                         (__int64)v272,
                                                         (__int64 *)v15);
            *((_BYTE *)v13 + 52) = 1;
          }
          if ( *((_DWORD *)v13 + 11) == 4 )
          {
            v164 = NewAllocOwner;
            v31 = a3;
          }
          else
          {
            memset(&ApcState, 0, sizeof(ApcState));
            KeStackAttachProcess(**(PRKPROCESS **)(*(_QWORD *)v252 + 8LL), &ApcState);
            v164 = NewAllocOwner;
            v31 = a3;
            updated = VIDMM_GLOBAL::LockInternal(
                        QuadPart,
                        (struct _VIDMM_DEFERRED_COMMAND *)((char *)v13 + 44),
                        (__int64 **)v15,
                        *((void ***)v13 + 4),
                        *((_DWORD *)v13 + 10),
                        a3,
                        NewAllocOwner);
            KeUnstackDetachProcess(&ApcState);
          }
          if ( *((_DWORD *)v13 + 11) == 4 )
          {
            updated = VIDMM_GLOBAL::LockInternal(
                        QuadPart,
                        (struct _VIDMM_DEFERRED_COMMAND *)((char *)v13 + 44),
                        (__int64 **)v15,
                        *((void ***)v13 + 4),
                        *((_DWORD *)v13 + 10),
                        v31,
                        v164);
          }
          ExReleasePushLockExclusiveEx(v162, 0);
          KeLeaveCriticalRegion();
          v30 = updated;
          v12 = (struct _VIDSCH_SYNC_OBJECT *)v245;
          goto LABEL_31;
        case 209:
          inited = VIDMM_GLOBAL::InitContextAllocation(
                     (ADAPTER_RENDER **)QuadPart,
                     (__int64 **)v15,
                     1,
                     v9,
                     (__int64 ***)v8);
          v30 = inited;
          updated = inited;
          goto LABEL_29;
        case 210:
          if ( !(((*((_BYTE *)v15 + 25) & 1) != 0) | *((_DWORD *)v15 + 42))
            || *(_WORD *)(*(_QWORD *)(v16 + 552) + 4LL) >= 2u )
          {
            goto LABEL_262;
          }
          v134 = VIDMM_GLOBAL::PageInOneAllocation(
                   (__int64)QuadPart,
                   (__int64 **)v15,
                   0LL,
                   a7,
                   v9,
                   (__int64 ***)v8,
                   0,
                   -1LL);
          *(_DWORD *)(v16 + 72) &= ~0x40u;
          v30 = v134;
          v12 = (struct _VIDSCH_SYNC_OBJECT *)v245;
          updated = v134;
          goto LABEL_30;
        case 211:
          v159 = (_QWORD **)(*((_QWORD *)v13 + 4) + 272LL);
          for ( i = *v159; i != v159; i = (_QWORD *)*i )
          {
            for ( j = (__int64 *)*(i - 2); j != i - 2; j = (__int64 *)*j )
            {
              VIDMM_GLOBAL::EvictOneAllocation(QuadPart, (__int64 **)j - 5, 0LL);
            }
          }
          goto LABEL_209;
        case 212:
          VIDMM_GLOBAL::UpdateAllocationPriority(QuadPart, (__int64 **)v15, *((_DWORD *)v13 + 8));
          goto LABEL_209;
        case 213:
          VIDMM_DEVICE::SuspendSchedulerDevice(v17);
          VIDMM_DEVICE::SuspendPagingQueues(v246);
          v151 = 0;
          if ( !*((_QWORD *)v246 + 24) )
          {
            v151 = 1;
            DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK(
              (DXGAUTOPUSHLOCK *)v266,
              (struct _KTHREAD **)(*(_QWORD *)v246 + 44512LL),
              0);
            DXGPUSHLOCK::AcquireExclusive(v267);
            v152 = *(_QWORD *)v246;
            v268 = 2;
            VIDMM_GLOBAL::InsertToPenaltyBox(v152, (__int64)v246, 4);
            DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v266);
          }
          if ( v15 )
          {
            if ( (*((_DWORD *)v15 + 7) & 3) == 2 )
            {
              VIDMM_GLOBAL::FaultOneAllocation(*(VIDMM_GLOBAL **)v246, (VIDMM_DEVICE **)v15);
            }
          }
          else
          {
            VIDMM_DEVICE::FaultAllAllocations(v246);
          }
          VIDMM_GLOBAL::EvictFromFaultedList(v149, v246, v150);
          updated = VIDMM_GLOBAL::PageInFromFaultedList((ADAPTER_RENDER **)QuadPart, v246);
          VIDMM_DEVICE::ResumeSchedulerDevice(v246);
          VIDMM_DEVICE::ResumePagingQueues(v246);
          if ( v151 )
          {
            DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK(
              (DXGAUTOPUSHLOCK *)v269,
              (struct _KTHREAD **)(*(_QWORD *)v246 + 44512LL),
              0);
            DXGPUSHLOCK::AcquireExclusive(v270);
            v271 = 2;
            VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v153, (struct _LIST_ENTRY *)v246 + 12);
            DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v269);
          }
          goto LABEL_209;
        case 214:
          v165 = *(_DWORD *)(v16 + 68);
          v166 = *((_DWORD *)v13 + 12);
          v167 = *((_QWORD *)QuadPart + 5028);
          v168 = *(_DWORD *)(v16 + 60);
          v169.0 = *(struct _D3DDDI_SEGMENTPREFERENCE::$F972DAF4C5B61B4C701096F96A6C826A::$59FADADC9B5649AD99C3978E94186D1F *)(v16 + 64);
          v252[0] = v165 & 0x3F;
          v170 = (struct VIDMM_DEVICE *)(v165 & 0x3F);
          v171 = v166 >> 1;
          v172 = v166 >> 2;
          LOBYTE(v171) = v171 & 1;
          LOBYTE(v172) = v172 & 1;
          v173 = 1616LL * (_QWORD)v170 + v167;
          v247 = v170;
          v174 = (v165 & 0x80) != 0;
          v250 = v168;
          LODWORD(PushLock) = v171;
          LODWORD(v257) = v172;
          if ( (_BYTE)v171 )
          {
            v175 = *(_QWORD *)(v16 + 120);
            v176 = *((_DWORD *)v13 + 9);
            v250 = v176;
            if ( v175
              && *(_DWORD *)(v16 + 112)
              && !_bittest((const int *)&v176, (unsigned __int8)(*(_BYTE *)(v175 + 20) - *(_BYTE *)(v173 + 28))) )
            {
              VIDMM_WORKER_THREAD::SuspendAccessToAllocation(
                *(VIDMM_GLOBAL ***)QuadPart,
                (struct _VIDMM_GLOBAL_ALLOC *)v16);
              VIDMM_GLOBAL::EvictAllocation(QuadPart, (__int64 **)v15);
              VIDMM_GLOBAL::EvictAllReclaimedAllocation(QuadPart, v15);
              v170 = v247;
              LOBYTE(v172) = (_BYTE)v257;
              v176 = v250;
            }
            *(_DWORD *)(v16 + 60) = v176;
            v177 = *(_DWORD *)(v16 + 68) ^ (*(_DWORD *)(v16 + 68) ^ (*((unsigned __int8 *)v13 + 53) << 6)) & 0x40;
            *(_DWORD *)(v16 + 68) = v177;
            v174 = *((_BYTE *)v13 + 52);
            *(_DWORD *)(v16 + 68) = v177 ^ ((unsigned __int8)v177 ^ (unsigned __int8)(v174 << 7)) & 0x80;
          }
          v178 = *((_DWORD *)v13 + 12);
          LOBYTE(v8) = 0;
          LODWORD(v246) = (_DWORD)v8;
          if ( (v178 & 1) != 0 )
          {
            v179 = **((_DWORD **)v15 + 12);
            if ( (v179 & 0x8000) == 0 )
            {
              v180 = 1 << (*(_WORD *)(v173 + 36) - *(_BYTE *)(v173 + 28));
              if ( (*((_DWORD *)v13 + 11) & 1) != 0 )
              {
                if ( *(_DWORD *)(v16 + 112) )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(v16 + 120) + 80LL) & 0x1000) != 0 )
                  {
                    VIDMM_WORKER_THREAD::SuspendAccessToAllocation(
                      *(VIDMM_GLOBAL ***)QuadPart,
                      (struct _VIDMM_GLOBAL_ALLOC *)v16);
                    VIDMM_GLOBAL::EvictAllocation(QuadPart, (__int64 **)v15);
                    VIDMM_GLOBAL::EvictAllReclaimedAllocation(QuadPart, v15);
                    v170 = v247;
                    LOBYTE(v172) = (_BYTE)v257;
                  }
                  else
                  {
                    LODWORD(v246) = (v179 & 0x10000) != 0;
                  }
                }
                if ( (*(_DWORD *)(v16 + 68) & 0x40) != 0 )
                {
                  *(_DWORD *)(v16 + 60) &= ~v180;
                }
                **((_DWORD **)v15 + 12) |= 0x8000u;
              }
            }
          }
          if ( (_BYTE)v172 )
          {
            v169.0 = (struct _D3DDDI_SEGMENTPREFERENCE::$F972DAF4C5B61B4C701096F96A6C826A::$59FADADC9B5649AD99C3978E94186D1F)*((_DWORD *)v13 + 10);
            v181 = 0LL;
            v182 = 0LL;
            if ( v169.0 )
            {
              if ( (*(_BYTE *)&v169.0 & 0x1F) != 0 )
              {
                v181 = *(VIDMM_SEGMENT **)(*((_QWORD *)QuadPart + 464)
                                         + 8LL
                                         * ((*((_DWORD *)v13 + 10) & 0x1Fu)
                                          + *(_DWORD *)(*((_QWORD *)QuadPart + 5028) + 1616LL * (_QWORD)v170 + 28)
                                          - 1));
                v174 = *((_BYTE *)v181 + 80) & 1;
              }
              if ( ((v169.Value >> 6) & 0x1F) != 0 )
              {
                v182 = *(VIDMM_SEGMENT **)(*((_QWORD *)QuadPart + 464)
                                         + 8LL
                                         * (((v169.Value >> 6) & 0x1F)
                                          + *(_DWORD *)(*((_QWORD *)QuadPart + 5028) + 1616LL * (_QWORD)v170 + 28)
                                          - 1));
              }
            }
            v183 = 0;
            if ( *(_DWORD *)(v16 + 112) )
            {
              v184 = *(VIDMM_SEGMENT **)(v16 + 120);
              if ( v181 == v184 || v182 == v184 )
              {
                if ( *(_DWORD *)(v16 + 64) != v169.0 )
                {
                  v185 = *(_QWORD *)(v16 + 88);
                  if ( v185 )
                  {
                    if ( *(_QWORD *)(v185 + 8) )
                    {
                      v183 = 1;
                      VidMmRecordAlloc((__int64)QuadPart, v16, v185, v184, *(_QWORD *)(v16 + 16), 1);
                    }
                  }
                }
              }
              else
              {
                VIDMM_WORKER_THREAD::SuspendAccessToAllocation(
                  *(VIDMM_GLOBAL ***)QuadPart,
                  (struct _VIDMM_GLOBAL_ALLOC *)v16);
                VIDMM_GLOBAL::EvictAllocation(QuadPart, (__int64 **)v15);
                VIDMM_GLOBAL::EvictAllReclaimedAllocation(QuadPart, v15);
              }
            }
            v186 = (*(_DWORD *)(v16 + 68) ^ (v174 << 10)) & 0x400;
            *(struct _D3DDDI_SEGMENTPREFERENCE *)(v16 + 64) = v169;
            *(_DWORD *)(v16 + 68) ^= v186;
            if ( v183 )
            {
              VidMmRecordAlloc(
                (__int64)QuadPart,
                v16,
                *(_QWORD *)(v16 + 88),
                *(VIDMM_SEGMENT **)(v16 + 120),
                *(_QWORD *)(v16 + 16),
                0);
            }
          }
          if ( (*((_DWORD *)v13 + 12) & 8) != 0 )
          {
            *(_DWORD *)(v16 + 72) ^= (*(_DWORD *)(v16 + 72) ^ (*((_DWORD *)v13 + 11) << 20)) & 0x200000;
          }
          AcquireAllResidencyLocksForAllocation((__int64)QuadPart, v16);
          v187 = *(_DWORD *)(v16 + 68);
          v188 = (char)v257;
          v189 = v187;
          v190 = (char)PushLock;
          v191 = (unsigned __int8)(v187 >> 13);
          if ( (_BYTE)v257 && (_BYTE)PushLock )
          {
            v192 = v187 ^ (v187 ^ (*((_DWORD *)v13 + 8) << 13)) & 0x1E0000;
            *(_DWORD *)(v16 + 68) = v192;
            v189 = v192 ^ (v192 ^ (*((_DWORD *)v13 + 8) << 13)) & 0x1E000u;
            *(_DWORD *)(v16 + 68) = v189;
          }
          if ( v188 != v190 )
          {
            if ( !VIDMM_GLOBAL::VerifyPreferredSegmentIsSubset(
                    (VIDMM_GLOBAL *)v189,
                    *(struct _D3DDDI_SEGMENTPREFERENCE *)(v16 + 64),
                    v250) )
            {
              WdLogSingleEntry1(1LL, 12003LL);
              DxgkLogInternalTriageEvent(
                v193,
                0x40000LL,
                v194,
                (__int64)L"Failed to VerifyPreferredSegmentIsSubset while updating allocation properties.",
                12003LL,
                0LL,
                0LL,
                0LL);
              VidSchMarkDeviceAsError(*(_QWORD *)(*((_QWORD *)v15 + 1) + 32LL), 0x15u, 0LL);
            }
            MostPreferredSegment = VIDMM_GLOBAL::GetMostPreferredSegment(QuadPart, v252[0], v169, &v255);
            LODWORD(v253) = 0;
            if ( !VIDMM_GLOBAL::VerifyBudgetGroups(
                    QuadPart,
                    v252[0],
                    v250,
                    MostPreferredSegment,
                    (struct _VIDMM_VERIFY_BUDGET_GROUPS *)&v253) )
            {
              WdLogSingleEntry1(1LL, 12015LL);
              DxgkLogInternalTriageEvent(
                v196,
                0x40000LL,
                v197,
                (__int64)L"Failed to VerifyBudgetGroups while updating allocation properties.",
                12015LL,
                0LL,
                0LL,
                0LL);
              VidSchMarkDeviceAsError(*(_QWORD *)(*((_QWORD *)v15 + 1) + 32LL), 0x15u, 0LL);
            }
            v198 = *(_DWORD *)(v16 + 68) ^ (*(_DWORD *)(v16 + 68) ^ ((_DWORD)v253 << 13)) & 0x1E0000;
            LODWORD(v189) = v198 ^ (v198 ^ ((_DWORD)v253 << 13)) & 0x1E000;
            *(_DWORD *)(v16 + 68) = v189;
          }
          v250 = (unsigned int)v191 >> 4;
          if ( (unsigned int)v191 >> 4 != (((unsigned int)v189 >> 17) & 0xF)
            || (((unsigned __int8)v191 ^ (unsigned __int8)((unsigned int)v189 >> 13)) & 0xF) != 0 )
          {
            v199 = *(_QWORD **)(v16 + 272);
            if ( v199 != (_QWORD *)(v16 + 272) )
            {
              do
              {
                v200 = *(_DWORD *)(v16 + 68) & 0x3F;
                v251 = *(_QWORD *)(*(_QWORD *)(*(v199 - 6) + 16LL)
                                 + 8LL * *(unsigned int *)(*((_QWORD *)QuadPart + 3) + 240LL));
                v201 = *(_QWORD *)(v251 + 48) + 296 * v200;
                VIDMM_PROCESS_ADAPTER_INFO::BeginMemoryUsageChange((VIDMM_PROCESS_ADAPTER_INFO *)v251);
                v205 = *(v199 - 2);
                v206 = v199 - 2;
                *(_QWORD *)v252 = v205;
                if ( (_QWORD *)v205 != v199 - 2 )
                {
                  do
                  {
                    if ( *(_BYTE *)(v205 - 15) & 1 | *(_DWORD *)(v205 + 128) )
                    {
                      v202 = v191;
                      if ( (((unsigned __int8)v191 ^ (unsigned __int8)(*(_DWORD *)(v16 + 68) >> 13)) & 0xF) != 0 )
                      {
                        v207 = *(unsigned __int64 **)(v16 + 16);
                        PushLock = v207;
                        v208 = (v191 & 0xF) + 17;
                        v209 = *(_QWORD *)(v201 + 8 * v208);
                        v210 = (_QWORD *)(v201 + 8 * v208);
                        v257 = v210;
                        if ( (unsigned __int64)v207 > v209 )
                        {
                          g_DxgMmsBugcheckExportIndex = 1;
                          WdLogSingleEntry5(0LL, 270LL, 68LL, v201, v209, (__int64)v207);
                          v205 = *(_QWORD *)v252;
                          v202 = v191;
                          v207 = PushLock;
                          v203 = v250;
                          v210 = v257;
                        }
                        *v210 -= v207;
                        v206 = v199 - 2;
                        v211 = (*(_DWORD *)(v16 + 68) >> 13) & 0xF;
                        *(_QWORD *)(v201 + 8 * v211 + 136) += *(_QWORD *)(v16 + 16);
                      }
                      if ( v203 != ((*(_DWORD *)(v16 + 68) >> 17) & 0xF) )
                      {
                        v212 = *(_QWORD *)(v16 + 16);
                        v247 = (struct VIDMM_DEVICE *)v212;
                        v213 = (PULONG_PTR)(v201 + 8 * ((v202 >> 4) + 9));
                        v202 = *v213;
                        PushLock = v213;
                        if ( v212 > v202 )
                        {
                          g_DxgMmsBugcheckExportIndex = 1;
                          WdLogSingleEntry5(0LL, 270LL, 68LL, v201, v202, v212);
                          v205 = *(_QWORD *)v252;
                          v206 = v199 - 2;
                          v212 = (__int64)v247;
                          v213 = PushLock;
                          v203 = v250;
                        }
                        *v213 -= v212;
                        v214 = (*(_DWORD *)(v16 + 68) >> 17) & 0xF;
                        *(_QWORD *)(v201 + 8 * v214 + 72) += *(_QWORD *)(v16 + 16);
                      }
                    }
                    v205 = *(_QWORD *)v205;
                    *(_QWORD *)v252 = v205;
                  }
                  while ( (_QWORD *)v205 != v206 );
                  QuadPart = (VIDMM_GLOBAL *)Interval.QuadPart;
                  v204 = (VIDMM_PROCESS_ADAPTER_INFO *)v251;
                }
                VIDMM_PROCESS_ADAPTER_INFO::CommitMemoryUsageChange(v204, v205, v202);
                v199 = (_QWORD *)*v199;
              }
              while ( v199 != (_QWORD *)(v16 + 272) );
              v13 = v258;
            }
          }
          ReleaseAllResidencyLocksForAllocation((__int64)QuadPart, v16);
          *((_DWORD *)v13 + 12) &= 0xFFFFFFF0;
          if ( (_BYTE)v246 && *(_QWORD *)(v16 + 120) )
          {
            VIDMM_GLOBAL::NotifyResidency((ADAPTER_RENDER **)QuadPart, (struct _VIDMM_GLOBAL_ALLOC *)v16, 1u);
          }
          if ( !(*((_BYTE *)v15 + 25) & 1 | *((_DWORD *)v15 + 42)) )
          {
            goto LABEL_181;
          }
          v215 = *(_QWORD *)(v16 + 552);
          v31 = a3;
          if ( *(_WORD *)(v215 + 4) >= 2u )
          {
            v30 = 0LL;
            v12 = (struct _VIDSCH_SYNC_OBJECT *)v245;
          }
          else
          {
            v216 = VIDMM_GLOBAL::PageInOneAllocation(
                     (__int64)QuadPart,
                     (__int64 **)v15,
                     0LL,
                     a7,
                     a3,
                     (__int64 ***)NewAllocOwner,
                     0,
                     -1LL);
            v30 = v216;
            updated = v216;
LABEL_372:
            v12 = (struct _VIDSCH_SYNC_OBJECT *)v245;
          }
          goto LABEL_31;
        case 215:
          v217 = (struct _VIDMM_GLOBAL_ALLOC *)*((_QWORD *)v13 + 4);
          DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v260, (struct _KTHREAD **)QuadPart + 4997, 0);
          DXGPUSHLOCK::AcquireExclusive(v261);
          v21 = *((_QWORD *)v217 + 57) == 0LL;
          v262 = 2;
          if ( v21 )
          {
            DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v260);
          }
          else
          {
            VIDMM_GLOBAL::RemoveAllocationFromDecommitList(QuadPart, v217);
            DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v260);
            VIDMM_GLOBAL::DecommitGlobalAllocation(QuadPart, v217);
          }
          v12 = (struct _VIDSCH_SYNC_OBJECT *)v245;
          v30 = 0LL;
          updated = 0;
          goto LABEL_30;
        case 217:
          Interval.QuadPart = -10000LL * *((unsigned int *)v13 + 8);
          KeDelayExecutionThread(0, 0, &Interval);
LABEL_209:
          v30 = updated;
          goto LABEL_29;
        default:
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 5LL, v26, -1073741811LL, 0LL);
          goto LABEL_262;
      }
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v218 = WdLogNewEntry5_WdTrace(v24);
      v17 = v246;
      *(_QWORD *)(v218 + 24) = v15;
    }
    if ( *((_DWORD *)v15 + 26) || *((_DWORD *)v15 + 43) )
    {
      v219 = *((int *)v15 + 26);
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 42LL, (__int64)QuadPart, (__int64)v15, v219);
      v17 = v246;
    }
    if ( (*((_BYTE *)v15 + 25) & 1) != 0 )
    {
      VIDMM_GLOBAL::UnpinOneAllocation(QuadPart, (__int64)v15, 3LL, 0);
      v17 = v246;
    }
    v46 = *((_DWORD *)v15 + 7) & 3;
    if ( v46 == 2 )
    {
      v47 = **(_QWORD **)v15;
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v24) + 24) = v15;
      }
      v48 = *(__int64 **)v15;
      v49 = (struct VIDMM_DEVICE *)*((_QWORD *)v15 + 1);
      v247 = v49;
      v50 = (VIDMM_PROCESS_ADAPTER_INFO *)v48[1];
      v51 = *v48;
      v251 = (__int64)v50;
      if ( g_IsInternalReleaseOrDbg )
      {
        v220 = WdLogNewEntry5_WdTrace(v24);
        v49 = v247;
        v50 = (VIDMM_PROCESS_ADAPTER_INFO *)v251;
        *(_QWORD *)(v220 + 24) = v15;
        *(_QWORD *)(v220 + 32) = v49;
      }
      if ( (*(_DWORD *)(v51 + 68) & 0x40000000) != 0 )
      {
        v53 = *(_DWORD *)(v51 + 72) & 0x1F;
        v52 = *(struct VIDMM_SEGMENT **)(*(_QWORD *)(*(_QWORD *)v49 + 3712LL) + 8 * v53);
      }
      else
      {
        v52 = *(struct VIDMM_SEGMENT **)(v51 + 120);
        LODWORD(v53) = *((_DWORD *)v52 + 5);
      }
      v54 = (unsigned int)v53;
      v55 = (_QWORD *)((char *)v15 + 56);
      v56 = *((_QWORD *)v15 + 7);
      v57 = *((_QWORD *)v49 + 5) + 56 * v54;
      if ( *(struct VIDMM_DEVICE **)(v56 + 8) != (struct VIDMM_DEVICE *)((char *)v15 + 56) )
      {
        goto LABEL_402;
      }
      v58 = (_QWORD *)*((_QWORD *)v15 + 8);
      if ( (_QWORD *)*v58 != v55 )
      {
        goto LABEL_402;
      }
      *v58 = v56;
      *(_QWORD *)(v56 + 8) = v58;
      --*(_DWORD *)v57;
      *(_QWORD *)(v57 + 8) -= *(_QWORD *)(v51 + 16);
      *v55 = 0LL;
      *((_QWORD *)v15 + 8) = 0LL;
      VIDMM_PROCESS::RemoveCommitment(
        v50,
        (struct _VIDMM_DEVICE_COMMITMENT_INFO *)v57,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v49 + 24LL) + 240LL),
        v52,
        *(_DWORD *)v57 == 0,
        (struct _VIDMM_GLOBAL_ALLOC *)v51);
      --*(_DWORD *)(v51 + 144);
      *((_DWORD *)v15 + 7) &= 0xFFFFFFEC;
      if ( dword_1C0076534 )
      {
        VIDMM_GLOBAL::ForceUncommitVirtualAddress(*(VIDMM_GLOBAL **)v247, v247, v15);
      }
      if ( !*(_DWORD *)(v47 + 144) )
      {
        v59 = *(_DWORD **)(v47 + 552);
        if ( (*v59 & 0x40000000) == 0
          && !v59[3]
          && (**(_DWORD **)(v47 + 552) & 0x20000) == 0
          && (*(_DWORD *)(v47 + 68) & 0x40000000) == 0 )
        {
          v60 = *(_QWORD *)(v47 + 120);
          if ( g_IsInternalReleaseOrDbg )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v59) + 24) = v47;
          }
          if ( (*(_DWORD *)(v60 + 80) & 0x1000) == 0 )
          {
            VIDMM_LINEAR_POOL::MarkBlockForEviction(
              *(VIDMM_LINEAR_POOL **)(v60 + 152),
              *(struct _VIDMM_POOL_BLOCK **)(v47 + 136),
              0LL,
              0LL);
          }
          v61 = *(_QWORD ***)(v47 + 528);
          v62 = *(struct VIDMM_ALLOC ***)(v47 + 16);
          *(_DWORD *)(v47 + 112) = 1;
          v63 = *(_QWORD *)(v60 + 216);
          v64 = *v61;
          NewAllocOwner = v62;
          v251 = (__int64)v64;
          if ( v63 < v63 - (unsigned __int64)v62 )
          {
            WdLogSingleEntry1(1LL, 300LL);
            DxgkLogInternalTriageEvent(
              v221,
              0x40000LL,
              v222,
              (__int64)L"Underflow encountered.\n",
              300LL,
              0LL,
              0LL,
              0LL);
            v62 = NewAllocOwner;
            v64 = (_QWORD *)v251;
          }
          *(_QWORD *)(v60 + 216) -= v62;
          v65 = *(unsigned int *)(v60 + 380);
          v66 = *(_QWORD *)(v60 + 8);
          v67 = *(int *)(v60 + 476);
          v247 = *(struct VIDMM_DEVICE **)(v66 + 40224);
          v251 = 1616 * v65;
          if ( (*((_BYTE *)v247 + 1616 * v65 + 24 * v67 + 520) & 1) != 0 )
          {
            v68 = (struct VIDMM_DEVICE *)(*(_QWORD *)(384LL * *(unsigned int *)(*(_QWORD *)(v66 + 24) + 240LL)
                                                    + v64[5]
                                                    + 24)
                                        + 344 * v65);
          }
          else
          {
            v68 = (struct VIDMM_DEVICE *)((char *)v247 + 344 * v67 + v251 + 552);
          }
          v69 = *((_QWORD *)v68 + 15);
          v247 = v68;
          if ( v69 < v69 - (unsigned __int64)v62 )
          {
            WdLogSingleEntry1(1LL, 310LL);
            DxgkLogInternalTriageEvent(
              v223,
              0x40000LL,
              v224,
              (__int64)L"Underflow encountered.\n",
              310LL,
              0LL,
              0LL,
              0LL);
            v68 = v247;
            v62 = NewAllocOwner;
          }
          *((_QWORD *)v68 + 15) -= v62;
          --*(_DWORD *)(v60 + 320);
          if ( (*(_DWORD *)(v60 + 80) & 0x1001) != 0 )
          {
            v70 = *(_QWORD *)(v47 + 536);
            if ( (!v70 || _InterlockedExchangeAdd((volatile signed __int32 *)(v70 + 44), 0xFFFFFFFF) == 1)
              && (unsigned __int64)_InterlockedExchangeAdd64(
                                     (volatile signed __int64 *)(**(_QWORD **)(v47 + 528) + 56LL),
                                     -*(_QWORD *)(v47 + 16)) < *(_QWORD *)(v47 + 16) )
            {
              WdLogSingleEntry1(1LL, 2310LL);
              DxgkLogInternalTriageEvent(
                v225,
                0x40000LL,
                v226,
                (__int64)L"Underflow encountered.\n",
                2310LL,
                0LL,
                0LL,
                0LL);
            }
          }
          v71 = (_QWORD *)(v47 + 424);
          v72 = *(_QWORD *)(v47 + 424);
          if ( *(_QWORD *)(v72 + 8) != v47 + 424 )
          {
            goto LABEL_402;
          }
          v73 = *(_QWORD **)(v47 + 432);
          if ( (_QWORD *)*v73 != v71 )
          {
            goto LABEL_402;
          }
          *v73 = v72;
          v74 = v60 + 176;
          *(_QWORD *)(v72 + 8) = v73;
          v75 = *(_QWORD **)(v74 + 8);
          if ( *v75 != v74 )
          {
            goto LABEL_402;
          }
          v21 = bTracingEnabled == 0;
          *v71 = v74;
          *(_QWORD *)(v47 + 432) = v75;
          *v75 = v71;
          *(_QWORD *)(v74 + 8) = v71;
          if ( !v21 && (byte_1C0076A41 & 1) != 0 )
          {
            McTemplateK0p_EtwWriteTransfer((__int64)v75, &EventMarkAllocation, (__int64)v68, v15);
          }
          v76 = *(_QWORD *)(v47 + 16);
          ++*((_DWORD *)QuadPart + 1816);
          *((_QWORD *)QuadPart + 909) += v76;
        }
      }
      v17 = v246;
    }
    else if ( v46 == 1 )
    {
      v122 = *((_QWORD *)v15 + 7);
      v123 = (_QWORD *)((char *)v15 + 56);
      if ( *(struct VIDMM_DEVICE **)(v122 + 8) != (struct VIDMM_DEVICE *)((char *)v15 + 56) )
      {
        goto LABEL_402;
      }
      v124 = (_QWORD *)*((_QWORD *)v15 + 8);
      if ( (_QWORD *)*v124 != v123 )
      {
        goto LABEL_402;
      }
      *v124 = v122;
      *(_QWORD *)(v122 + 8) = v124;
      *((_DWORD *)v15 + 7) &= 0xFFFFFFFC;
      *((_QWORD *)v15 + 8) = 0LL;
      *v123 = 0LL;
    }
    if ( (*((_DWORD *)v15 + 7) & 0x10) != 0 && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      v17 = v246;
    }
    if ( v15 == *((struct VIDMM_DEVICE **)v17 + 32) )
    {
      *((_QWORD *)v17 + 32) = 0LL;
    }
    v77 = *((_QWORD *)v17 + 2);
    v21 = v77 == -360;
    v78 = v77 + 360;
    PushLock = (PULONG_PTR)v78;
    if ( !v21 && *(struct _KTHREAD **)(v78 + 8) == KeGetCurrentThread() )
    {
      WdLogSingleEntry1(1LL, 1453LL);
      DxgkLogInternalTriageEvent(
        v227,
        262146LL,
        v228,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1453LL,
        0LL,
        0LL,
        0LL);
    }
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v78, 0) )
    {
      if ( bTracingEnabled )
      {
        v147 = *(_DWORD *)(v78 + 24);
        if ( v147 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v79, (const EVENT_DESCRIPTOR *)"g", v80, v147);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v78, 0);
    }
    *(_QWORD *)(v78 + 8) = KeGetCurrentThread();
    v81 = v246;
    if ( ((*((_BYTE *)v15 + 25) & 1) != 0) | *((_DWORD *)v15 + 42) )
    {
      v82 = (_QWORD *)*((_QWORD *)v246 + 2);
      if ( bTracingEnabled )
      {
        for ( k = 0; k < *(_DWORD *)(*v82 + 7016LL); v85[22] = v85[19] )
        {
          v84 = k++;
          v85 = (_QWORD *)(v82[6] + 296 * v84);
          v85[20] = v85[17];
          v85[21] = v85[18];
        }
      }
      v86 = **(_QWORD **)v15;
      v87 = *(unsigned int *)(v86 + 68);
      if ( (v87 & 0x40) == 0 || *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 1) + 8LL) + 288LL) == **(_QWORD **)(v86 + 528) )
      {
        v88 = (unsigned int)v87 >> 17;
        v89 = (VIDMM_PROCESS_ADAPTER_INFO *)(*(_QWORD *)(*((_QWORD *)v81 + 2) + 48LL)
                                           + 296LL * (*(_DWORD *)(v86 + 68) & 0x3F));
        v21 = (*((_BYTE *)v15 + 36) & 1) == 0;
        v251 = (__int64)v89;
        if ( v21 || (v88 & 0xF) != 2 )
        {
          v90 = v88 & 0xF;
        }
        else
        {
          v90 = 0;
        }
        v91 = *(_QWORD *)(v86 + 16);
        v92 = v90 + 9LL;
        NewAllocOwner = (struct VIDMM_ALLOC **)v91;
        v87 = *((_QWORD *)v89 + v92);
        v93 = (VIDMM_PROCESS_ADAPTER_INFO *)((char *)v89 + 8 * v92);
        v247 = v93;
        if ( v91 > v87 )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 68LL, (__int64)v89, v87, v91);
          v89 = (VIDMM_PROCESS_ADAPTER_INFO *)v251;
          v93 = v247;
          v91 = (__int64)NewAllocOwner;
        }
        *(_QWORD *)v93 -= v91;
        v94 = *(_QWORD *)(v86 + 16);
        v95 = (*(_DWORD *)(v86 + 68) >> 13) & 0xF;
        v251 = v94;
        v96 = (char *)v89 + 8 * v95;
        v97 = *((_QWORD *)v96 + 17);
        if ( v94 > v97 )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 68LL, (__int64)v89, v97, v94);
          v94 = v251;
        }
        *((_QWORD *)v96 + 17) -= v94;
      }
      v98 = (struct VIDMM_DEVICE **)*((_QWORD *)v15 + 14);
      v99 = (struct VIDMM_DEVICE *)((char *)v15 + 112);
      if ( v98[1] != (struct VIDMM_DEVICE *)((char *)v15 + 112) )
      {
        goto LABEL_402;
      }
      v100 = (struct VIDMM_DEVICE **)*((_QWORD *)v15 + 15);
      if ( *v100 != v99 )
      {
        goto LABEL_402;
      }
      *v100 = (struct VIDMM_DEVICE *)v98;
      v98[1] = (struct VIDMM_DEVICE *)v100;
      v101 = (struct VIDMM_DEVICE **)*((_QWORD *)v81 + 23);
      if ( *v101 != (struct VIDMM_DEVICE *)((char *)v81 + 176) )
      {
        goto LABEL_402;
      }
      v21 = bTracingEnabled == 0;
      *(_QWORD *)v99 = (char *)v81 + 176;
      *((_QWORD *)v15 + 15) = v101;
      *v101 = v99;
      *((_QWORD *)v81 + 23) = v99;
      v102 = (VIDMM_PROCESS_ADAPTER_INFO *)*((_QWORD *)v81 + 2);
      v251 = (__int64)v102;
      if ( !v21 )
      {
        v103 = *(_QWORD *)v102;
        v252[0] = 0;
        if ( *(_DWORD *)(v103 + 7016) )
        {
          v104 = 0;
          do
          {
            v105 = 0;
            v106 = (_QWORD *)(*(_QWORD *)(v251 + 48) + 296LL * v104 + 136);
            do
            {
              if ( v106[3] != *v106 && (byte_1C0076A41 & 0x10) != 0 )
              {
                v241 = (struct VIDMM_ALLOC **)v106[3];
                McTemplateK0xxpqhu_EtwWriteTransfer(*(_QWORD *)v251, &EventVidMmProcessUsageChange, v87);
              }
              ++v105;
              ++v106;
            }
            while ( v105 < 3 );
            ++v104;
          }
          while ( v104 < *(_DWORD *)(*(_QWORD *)v251 + 7016LL) );
          QuadPart = (VIDMM_GLOBAL *)Interval.QuadPart;
          v13 = v258;
          v81 = v246;
        }
      }
    }
    v107 = PushLock;
    *((_DWORD *)v15 + 42) = 0;
    v107[1] = 0LL;
    ExReleasePushLockExclusiveEx(v107, 0);
    KeLeaveCriticalRegion();
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v16 + 296));
    if ( *(int *)(*((_QWORD *)v15 + 12) + 8LL) > 0 )
    {
      v229 = *((_QWORD *)v81 + 4);
      v276 = 3LL;
      v273[0] = 0LL;
      v273[1] = 0LL;
      v274 = 0LL;
      v275 = 0LL;
      v278 = 0LL;
      v279 = 0LL;
      v277 = v15;
      VidSchCancelDeviceCommand(v229, (__int64)v273, 1, 0);
    }
    v108 = *(unsigned int **)(v16 + 552);
    v109 = 0LL;
    v110 = 0;
    NewAllocOwner = 0LL;
    v111 = (VIDMM_GLOBAL *)*v108;
    if ( ((unsigned int)v111 & 0x20000000) != 0 )
    {
      v127 = *(struct _VIDMM_LOCAL_ALLOC **)v15;
      v128 = *(_QWORD **)(*(_QWORD *)v15 + 40LL);
      v129 = *(_QWORD *)v15 + 40LL;
      while ( v128 != (_QWORD *)v129 )
      {
        v130 = (struct VIDMM_DEVICE *)(v128 - 5);
        v128 = (_QWORD *)*v128;
        if ( v130 != v15 && (*((_DWORD *)v130 + 7) & 4) == 0 )
        {
          goto LABEL_146;
        }
      }
      if ( v127 != v253 )
      {
        *((_BYTE *)v127 + 32) |= 2u;
LABEL_146:
        if ( *(struct _KTHREAD **)(v16 + 320) != KeGetCurrentThread() )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, v16 + 296, 0LL, 0LL);
        }
        if ( *(int *)(v16 + 328) <= 0 )
        {
          WdLogSingleEntry1(1LL, 535LL);
          DxgkLogInternalTriageEvent(v230, 262146LL, v231, (__int64)L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL);
        }
        v21 = (*(_DWORD *)(v16 + 328))-- == 1;
        if ( v21 )
        {
          *(_QWORD *)(v16 + 320) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)(v16 + 304), 0);
        }
        KeLeaveCriticalRegion();
        if ( v110 )
        {
          if ( QuadPart != (VIDMM_GLOBAL *)-39976LL && *((struct _KTHREAD **)QuadPart + 4998) == KeGetCurrentThread() )
          {
            WdLogSingleEntry1(1LL, 1453LL);
            DxgkLogInternalTriageEvent(
              v232,
              262146LL,
              v233,
              (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
              1453LL,
              0LL,
              0LL,
              0LL);
          }
          KeEnterCriticalRegion();
          if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)QuadPart + 4997, 0) )
          {
            if ( bTracingEnabled )
            {
              v136 = *((_DWORD *)QuadPart + 10000);
              if ( v136 != -1 && (byte_1C0076A41 & 1) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v113, (const EVENT_DESCRIPTOR *)"g", v114, v136);
              }
            }
            ExAcquirePushLockExclusiveEx((PULONG_PTR)QuadPart + 4997, 0);
          }
          v115 = (__int64 *)(v16 + 456);
          *((_QWORD *)QuadPart + 4998) = KeGetCurrentThread();
          if ( *(_QWORD *)(v16 + 456) )
          {
            v143 = (VIDMM_GLOBAL *)*(unsigned int *)(*((_QWORD *)QuadPart + 3) + 240LL);
            VIDMM_GLOBAL::RemoveAllocationFromDecommitList(
              v143,
              (struct _VIDMM_GLOBAL_ALLOC *)v16,
              *(struct VIDMM_PROCESS_ADAPTER_INFO **)(*(_QWORD *)(*((_QWORD *)v253 + 1) + 16LL) + 8LL * (_QWORD)v143));
            if ( NewAllocOwner )
            {
              v144 = *(unsigned int *)(*((_QWORD *)QuadPart + 3) + 240LL);
              v145 = *(_QWORD *)(*((_QWORD *)NewAllocOwner[1] + 2) + 8 * v144) + 424LL;
              v146 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)NewAllocOwner[1] + 2) + 8 * v144) + 432LL);
              if ( *v146 != (__int64 *)v145 )
              {
                goto LABEL_402;
              }
              *v115 = v145;
              *(_QWORD *)(v16 + 464) = v146;
              *v146 = v115;
              *(_QWORD *)(v145 + 8) = v115;
            }
          }
          *((_QWORD *)QuadPart + 4998) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)QuadPart + 4997, 0);
          KeLeaveCriticalRegion();
        }
        if ( v243 && !v10 )
        {
          if ( *(_QWORD *)(v16 + 120) )
          {
            if ( g_IsInternalReleaseOrDbg )
            {
              WdLogNewEntry5_WdTrace(v112);
            }
            v116 = v253;
            LOBYTE(v241) = 1;
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, struct VIDMM_ALLOC **, struct _VIDMM_LOCAL_ALLOC *))(**(_QWORD **)(v16 + 120) + 48LL))(
              *(_QWORD *)(v16 + 120),
              v16,
              0LL,
              0LL,
              v241,
              v253);
            VIDMM_GLOBAL::FlushPagingBufferInternal(QuadPart, *(_DWORD *)(v16 + 68) & 0x3F, 0, 0LL, 0LL, 0, 0);
          }
          else
          {
            v116 = v253;
          }
          if ( *(_QWORD *)(v16 + 240) )
          {
            VIDMM_GLOBAL::EvictTemporaryAllocation(v112, (struct _VIDMM_GLOBAL_ALLOC *)v16);
          }
          DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v16 + 296));
          if ( (*(_DWORD *)(v16 + 76) & 2) != 0 )
          {
            VIDMM_SEGMENT::UnlockAllocationBackingStore(QuadPart, (struct _VIDMM_GLOBAL_ALLOC *)v16, v116);
            v125 = *(_QWORD *)(v16 + 8);
            ExAcquirePushLockExclusiveEx((PULONG_PTR)QuadPart + 887, 0);
            *((_QWORD *)QuadPart + 892) -= v125;
            ExReleasePushLockExclusiveEx((PULONG_PTR)QuadPart + 887, 0);
            *(_DWORD *)(v16 + 76) &= ~2u;
          }
          if ( *(struct _KTHREAD **)(v16 + 320) != KeGetCurrentThread() )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, v16 + 296, 0LL, 0LL);
          }
          if ( *(int *)(v16 + 328) <= 0 )
          {
            WdLogSingleEntry1(1LL, 535LL);
            DxgkLogInternalTriageEvent(v234, 262146LL, v235, (__int64)L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL);
          }
          v21 = (*(_DWORD *)(v16 + 328))-- == 1;
          if ( v21 )
          {
            *(_QWORD *)(v16 + 320) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)(v16 + 304), 0);
          }
          KeLeaveCriticalRegion();
          KeEnterCriticalRegion();
          if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)QuadPart + 4997, 0) )
          {
            if ( bTracingEnabled )
            {
              v135 = *((_DWORD *)QuadPart + 10000);
              if ( v135 != -1 && (byte_1C0076A41 & 1) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v117, (const EVENT_DESCRIPTOR *)"g", v118, v135);
              }
            }
            ExAcquirePushLockExclusiveEx((PULONG_PTR)QuadPart + 4997, 0);
          }
          v119 = (__int64 *)(v16 + 440);
          *((_QWORD *)QuadPart + 4998) = KeGetCurrentThread();
          v120 = *v119;
          if ( *v119 )
          {
            if ( *(__int64 **)(v120 + 8) != v119 )
            {
              goto LABEL_402;
            }
            v133 = (__int64 **)v119[1];
            if ( *v133 != v119 )
            {
              goto LABEL_402;
            }
            *v133 = (__int64 *)v120;
            *(_QWORD *)(v120 + 8) = v133;
            *v119 = 0LL;
          }
          *((_QWORD *)QuadPart + 4998) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)QuadPart + 4997, 0);
          KeLeaveCriticalRegion();
        }
        *((_DWORD *)v15 + 7) |= 4u;
        v121 = *((_QWORD *)v15 + 26);
        if ( v121 && _InterlockedExchangeAdd((volatile signed __int32 *)(v121 + 32), 0xFFFFFFFF) == 1 )
        {
          ADAPTER_RENDER::NotifyDeferredDestructionComplete(
            *((ADAPTER_RENDER **)QuadPart + 2),
            *((struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 **)v15 + 26));
        }
LABEL_181:
        v30 = 0LL;
        v12 = (struct _VIDSCH_SYNC_OBJECT *)v245;
        goto LABEL_30;
      }
      WdLogSingleEntry2(4LL, v16, (__int64)v15);
      v131 = v253;
      *((_BYTE *)v253 + 32) |= 2u;
      NewAllocOwner = (struct VIDMM_ALLOC **)VIDMM_GLOBAL::FindNewAllocOwner(
                                               QuadPart,
                                               (struct _VIDMM_GLOBAL_ALLOC *)v16);
      v109 = NewAllocOwner;
      VIDMM_GLOBAL::EvictTemporaryResourceForCleanup(QuadPart, (struct _VIDMM_GLOBAL_ALLOC *)v16, v131);
      v243 = !VIDMM_GLOBAL::TransferAllocationOwnership(
                (union _LARGE_INTEGER **)QuadPart,
                (struct _VIDMM_GLOBAL_ALLOC ***)v15,
                v131,
                (struct _VIDMM_LOCAL_ALLOC *)NewAllocOwner);
      if ( (*(_DWORD *)(v16 + 76) & 4) != 0 )
      {
        v109 = *(struct VIDMM_ALLOC ***)(v16 + 88);
        NewAllocOwner = v109;
      }
      WdLogSingleEntry1(4LL, *(_QWORD *)(v16 + 88));
    }
    else
    {
      v243 = 1;
    }
    v110 = 1;
    if ( (*(_BYTE *)(v16 + 76) & 0x60) == 0x60 )
    {
      VIDMM_GLOBAL::TransferAllocationDecommit(
        v111,
        (struct _VIDMM_GLOBAL_ALLOC *)v16,
        v253,
        (struct _VIDMM_LOCAL_ALLOC *)v109);
    }
    goto LABEL_146;
  }
  v27 = **(_QWORD **)v15;
  if ( *(int *)(v27 + 360) > 0 )
  {
    v28 = *(_DWORD *)(v27 + 68);
    if ( (v28 & 0x1E0000) == 0 || (*(_DWORD *)(v27 + 68) & 0x1E0000) == 0x40000 )
    {
      if ( (*(_BYTE *)(1616LL * (v28 & 0x3F) + *((_QWORD *)QuadPart + 5028) + 446) & 1) != 0 && (v28 & 0x40) == 0 )
      {
        WdLogSingleEntry1(3LL, v27);
        v30 = 3221225473LL;
        updated = -1073741823;
LABEL_29:
        v12 = (struct _VIDSCH_SYNC_OBJECT *)v245;
        goto LABEL_30;
      }
      v25 = -1LL;
    }
  }
  if ( ((*((_BYTE *)v15 + 25) & 1) != 0) | *((_DWORD *)v15 + 42) && *(_WORD *)(*(_QWORD *)(v27 + 552) + 4LL) < 2u )
  {
    v29 = VIDMM_GLOBAL::PageInOneAllocation((__int64)QuadPart, (__int64 **)v15, 0LL, a7, v9, (__int64 ***)v8, 0, -1LL);
    v12 = (struct _VIDSCH_SYNC_OBJECT *)v245;
    v30 = v29;
    updated = v29;
  }
  else
  {
LABEL_262:
    v12 = (struct _VIDSCH_SYNC_OBJECT *)v245;
    v30 = 0LL;
  }
LABEL_30:
  v31 = a3;
LABEL_31:
  if ( !*v31 )
  {
    v32 = (_DWORD *)*((_QWORD *)v13 + 3);
    if ( v32 )
    {
      *v32 = v30;
    }
    v33 = 0;
    v245 = a5;
    *((_QWORD *)QuadPart + 466) = (char *)QuadPart + 3720;
    *((_QWORD *)QuadPart + 465) = (char *)QuadPart + 3720;
    v21 = *((_DWORD *)QuadPart + 1754) == 0;
    v256 = v12;
    if ( !v21 )
    {
      do
      {
        v34 = *((_QWORD *)QuadPart + 5028);
        v35 = 0;
        v36 = 1616LL * v33;
        if ( *(_DWORD *)(v34 + v36 + 32) )
        {
          do
          {
            v37 = *(_QWORD *)(*((_QWORD *)QuadPart + 464) + 8LL * (v35 + *(_DWORD *)(v36 + v34 + 28)));
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 152LL))(v37);
            v34 = *((_QWORD *)QuadPart + 5028);
            ++v35;
          }
          while ( v35 < *(_DWORD *)(v34 + v36 + 32) );
        }
        if ( (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0p_EtwWriteTransfer(v30, &EventPagingEndPreparation, v25, *((_QWORD *)QuadPart + v33 + 143));
        }
        if ( *((_DWORD *)QuadPart + v33 + 414) != *((_DWORD *)QuadPart + v33 + 478)
          || *((_DWORD *)QuadPart + v33 + 542) != *((_DWORD *)QuadPart + v33 + 606) )
        {
          VIDMM_GLOBAL::FlushPagingBufferInternal(QuadPart, v33, 0, 0LL, 0LL, 0, 0);
        }
        v30 = *((_QWORD *)QuadPart + v33 + 143);
        if ( v30 )
        {
          *(_DWORD *)(v30 + 172) = *(_DWORD *)(v30 + 168);
        }
        ++v33;
      }
      while ( v33 < *((_DWORD *)QuadPart + 1754) );
      v13 = v258;
    }
    v38 = (_QWORD **)((char *)QuadPart + 44712);
    if ( *v38 != v38 )
    {
      VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(QuadPart, 0xFFFFFFFF);
      v236 = *v38;
      if ( *v38 != v38 )
      {
        while ( 1 )
        {
          v237 = (_QWORD *)*v236;
          v238 = (__int64)(v236 - 38);
          if ( *(_QWORD **)(*v236 + 8LL) != v236 )
          {
            break;
          }
          v239 = (_QWORD *)v236[1];
          if ( (_QWORD *)*v239 != v236 )
          {
            break;
          }
          *v239 = v237;
          v237[1] = v239;
          *v236 = 0LL;
          v236 = v237;
          if ( (*(_DWORD *)(v238 + 60) & 7) != 0 )
          {
            v240 = *(_QWORD *)(v238 + 32);
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 270LL, 63LL, v238, v240, 0LL);
          }
          VIDMM_DEVICE::ResumeSchedulerDevice((VIDMM_DEVICE *)v238);
          if ( v236 == v38 )
          {
            goto LABEL_46;
          }
        }
LABEL_402:
        __fastfail(3u);
      }
    }
LABEL_46:
    if ( *((_BYTE *)QuadPart + 44728) )
    {
      VidSchiResumeFlipQueues(*(_QWORD *)(*((_QWORD *)QuadPart + 2) + 744LL), -1);
      *((_BYTE *)QuadPart + 44728) = 0;
    }
    if ( !v249 )
    {
      goto LABEL_54;
    }
    v39 = 0;
    v40 = 0LL;
    v41 = 0LL;
    v42 = *(_QWORD *)(*((_QWORD *)QuadPart + 2) + 744LL);
    v43 = 0;
    if ( *(_BYTE *)(v42 + 55) )
    {
      v41 = *(_QWORD **)(v42 + 280);
      if ( !*v41 )
      {
        VidSchSignalSyncObjectsFromCpu(1u, &v256, 0, (char *)&v245);
LABEL_52:
        v30 = *((unsigned int *)QuadPart + 1754);
        if ( (unsigned int)v30 > 1 )
        {
          VidSchWaitForPagingFence(*(_QWORD *)(*((_QWORD *)QuadPart + 2) + 744LL), v256, v245, (1 << v30) - 1);
        }
LABEL_54:
        *((_QWORD *)QuadPart + 879) = 0LL;
        *((_QWORD *)QuadPart + 880) = 0LL;
        *((_DWORD *)QuadPart + 2) = 0;
        goto LABEL_55;
      }
      v43 = *(_DWORD *)(v42 + 76);
    }
    else
    {
      v39 = *(_DWORD *)(v42 + 76);
      v40 = *(__int64 **)(v42 + 264);
    }
    VidSchSignalSyncObjectsFromGpu(v43, (__int64)v41, v39, v40, 1u, (__int64)&v256, 0, (__int64 *)&v245, 0);
    goto LABEL_52;
  }
LABEL_287:
  VIDMM_GLOBAL::EndPreparation(QuadPart, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
LABEL_55:
  if ( *(_DWORD *)v13 == 200 )
  {
    v44 = (_KEVENT *)(*((_QWORD *)v13 + 2) + 72LL);
LABEL_62:
    KeSetEvent(v44, 0, 0);
    goto LABEL_63;
  }
  if ( !*a3 && v15 && _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 44, 0xFFFFFFFF) == 1 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v30) + 24) = v15;
    }
    v44 = (_KEVENT *)((char *)v15 + 184);
    goto LABEL_62;
  }
LABEL_63:
  result = updated;
  *((_DWORD *)v13 + 21) = updated;
  return result;
}
