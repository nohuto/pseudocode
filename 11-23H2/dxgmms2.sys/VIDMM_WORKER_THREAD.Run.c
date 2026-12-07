/*
 * XREFs of ?Run@VIDMM_WORKER_THREAD@@QEAAXXZ
 * Callers:
 *     ?VidMmWorkerThreadProc@@YAXPEAX@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??3@YAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AssignBudgets@VIDMM_GLOBAL@@IEAAXPEAUVIDMM_BUDGET_STATE@@W4_D3DKMT_MEMORY_SEGMENT_GROUP@@@Z
 *     ?CleanupMarkedForEvictionAllocationsWorker@VIDMM_GLOBAL@@QEAAEXZ
 *     ?CurateVPR@VIDMM_SEGMENT@@QEAAXXZ
 *     ?DefragmentSegment@VIDMM_WORKER_THREAD@@AEAAXPEAVVIDMM_SEGMENT@@@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?EndOperation@VIDMM_WORKER_THREAD@@AEAAX_N0@Z
 *     ?EndPreparation@VIDMM_GLOBAL@@IEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?FullySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?GetDefragSegment@VIDMM_GLOBAL@@QEAAPEAVVIDMM_SEGMENT@@GI@Z
 *     ?GetNextPendingTermination@VIDMM_GLOBAL@@QEAAPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?HandlePromotionCandidates@VIDMM_GLOBAL@@QEAAXPEA_N@Z
 *     ?HandleRecoverablePageInFailure@VIDMM_WORKER_THREAD@@AEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@PEAVVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@AEBUVIDMM_PAGE_IN_POLICY_PER_COMBINATION@@W4VIDMM_BUDGET_PRIORITY_BAND@@PEAW4VIDMM_PAGE_IN_PASS@@PEAPEAV2@@Z
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?Init@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@@Z
 *     ?IsBetterYieldCandidate@VIDMM_DEVICE@@QEAA_NPEAV1@@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?LogLongPagingPacket@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 *     ?LogNoCandidatesToSuspendFound@VIDMM_COMMIT_TELEMETRY@@QEAAX_N@Z
 *     ?LogUnderBudgetButCantCommitEvent@VIDMM_COMMIT_TELEMETRY@@QEAAX_N@Z
 *     ?OfferAllocation@VIDMM_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?ProcessSystemMemoryOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReclaimPacket@VIDMM_PAGING_QUEUE@@QEAAXPEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?ResetCleanupCounters@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     ?RewindPacket@VIDMM_PAGING_QUEUE@@QEAAXPEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 *     ?SendBudgetChangeNotifications@VIDMM_GLOBAL@@QEAAXXZ
 *     ?SetTimeout@VIDMM_WORKER_THREAD@@QEAAX_JW4VIDMM_WORKER_THREAD_WAKE_REASON@@@Z
 *     ?SetupBudgetState@VIDMM_GLOBAL@@IEAAXPEAUVIDMM_BUDGET_STATE@@K@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@IEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4_VIDMM_OPERATION@@@Z
 *     ?TotalDemotedCommitment@VIDMM_PROCESS_BUDGET_STATE@@QEBA_KXZ
 *     ?TrimOfferLists@VIDMM_SEGMENT@@QEAAJU_VIDMM_TRIM_PROCESS_FLAGS@@_K1@Z
 *     ?UnderCleanupLimit@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?Yield@VIDMM_DEVICE@@QEAAXPEAV1@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0iq_EtwWriteTransfer
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0ppx_EtwWriteTransfer
 *     McTemplateK0ppxx_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqtqttp_EtwWriteTransfer
 *     memset
 *     VidSchMarkDeviceAsError
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_WORKER_THREAD::Run(VIDMM_WORKER_THREAD *this)
{
  VIDMM_WORKER_THREAD *v1; // rsi
  struct _KTHREAD *CurrentThread; // rcx
  VIDMM_PAGING_QUEUE *v3; // r12
  _KEVENT *v4; // rcx
  __int64 v5; // rcx
  unsigned __int64 *v6; // rdi
  unsigned __int8 v7; // r13
  unsigned __int8 v8; // r15
  unsigned __int8 v9; // r14
  __int64 v10; // rcx
  int v11; // eax
  VIDMM_GLOBAL *v12; // rdi
  unsigned int v13; // ebx
  LARGE_INTEGER *v14; // rbx
  NTSTATUS v15; // r14d
  __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rbx
  unsigned __int64 *v21; // rdi
  _QWORD **v22; // rbx
  _QWORD **v23; // r14
  _QWORD *v24; // rax
  __int64 v25; // r8
  struct VIDMM_PAGING_QUEUE_PACKET *v26; // rdi
  struct VIDMM_DEVICE *v27; // r14
  _DWORD *v28; // rcx
  char *v29; // r15
  VIDMM_PAGING_QUEUE *v30; // r13
  __int64 v31; // rbx
  PULONG_PTR v32; // rdi
  __int64 v33; // rcx
  __int64 v34; // r8
  VIDMM_WORKER_THREAD *v35; // r13
  char *v36; // r15
  __int64 v37; // rax
  VIDMM_WORKER_THREAD *v38; // r13
  char *v39; // r15
  __int64 v40; // rdi
  int v41; // ebx
  char v42; // dl
  VIDMM_PAGING_QUEUE *v43; // r8
  char v44; // cl
  VIDMM_PAGING_QUEUE **v45; // rax
  _QWORD *v46; // rax
  __int64 v47; // rcx
  char *v48; // r15
  __int64 v49; // r9
  _QWORD *v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdx
  char *v54; // r13
  unsigned __int8 v55; // bl
  bool v56; // zf
  __int64 v57; // rdx
  __int64 v58; // rax
  _DWORD *v59; // rbx
  int v60; // eax
  __int64 v61; // rcx
  int v62; // r9d
  __int64 v63; // rdi
  int *v64; // rdi
  unsigned int v65; // r13d
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rax
  int v69; // edx
  VIDMM_PROCESS_BUDGET_STATE *v70; // r8
  unsigned __int64 *v71; // r9
  VIDMM_PROCESS_BUDGET_STATE *v72; // r11
  unsigned __int64 v73; // r10
  __int64 v74; // r11
  unsigned __int64 v75; // r13
  unsigned int v76; // edi
  unsigned __int64 v77; // rcx
  __int64 v78; // rbx
  __int64 v79; // rax
  __int64 v80; // r9
  _BYTE *v81; // r10
  _BYTE *v82; // r8
  struct _RTL_BALANCED_NODE *v83; // rax
  _QWORD *i; // rdx
  __int64 v85; // rbx
  _QWORD **v86; // rcx
  _QWORD *v87; // rax
  __int64 v88; // rbx
  struct VIDMM_PAGING_QUEUE_PACKET **v89; // rcx
  __int64 v90; // rcx
  VIDMM_PAGING_QUEUE *v91; // rcx
  VIDMM_PAGING_QUEUE **v92; // rax
  _KEVENT *v93; // rcx
  unsigned __int64 *v94; // rcx
  char *v95; // rdx
  unsigned __int8 v96; // bl
  LARGE_INTEGER v97; // r14
  unsigned __int64 v98; // r12
  __int64 v99; // rdi
  unsigned __int64 v100; // r13
  unsigned __int64 v101; // rax
  int v102; // ecx
  unsigned int v103; // r15d
  LARGE_INTEGER v104; // rax
  unsigned __int64 v105; // rdx
  unsigned __int64 v106; // rax
  unsigned __int64 v107; // rdx
  unsigned __int64 v108; // rax
  VIDMM_PROCESS_BUDGET_STATE *v109; // rdx
  VIDMM_PROCESS_BUDGET_STATE *v110; // rax
  unsigned __int64 v111; // rdx
  unsigned __int64 v112; // rax
  unsigned __int64 v113; // rdx
  unsigned __int64 v114; // rcx
  int v115; // eax
  int v116; // eax
  int v117; // r9d
  int v118; // edx
  int v119; // eax
  VIDMM_GLOBAL *v120; // r14
  char v121; // r12
  unsigned int v122; // r15d
  __int64 v123; // r11
  __int64 v124; // r8
  struct _RTL_BALANCED_NODE *v125; // rax
  _QWORD *k; // r8
  __int64 v127; // r9
  unsigned __int64 v128; // rcx
  unsigned __int64 v129; // r10
  unsigned __int64 v130; // rax
  char v131; // al
  _QWORD **v132; // rcx
  _QWORD *v133; // rax
  unsigned __int64 v134; // rcx
  char v135; // al
  _QWORD *m; // rcx
  __int64 v137; // r8
  struct _RTL_BALANCED_NODE *v138; // rax
  _QWORD *n; // rcx
  __int64 v140; // r8
  unsigned __int64 v141; // r9
  unsigned __int64 v142; // r10
  unsigned __int64 v143; // rax
  char v144; // al
  _QWORD **v145; // rdx
  _QWORD *v146; // rax
  _QWORD *ii; // rdx
  VIDMM_GLOBAL *v148; // rdi
  __int64 v149; // rbx
  __int64 v150; // rcx
  __int64 v151; // r8
  bool v152; // di
  VIDMM_GLOBAL *v153; // rbx
  __int64 v154; // rdi
  char v155; // bl
  VIDMM_GLOBAL *v156; // rdi
  VIDMM_GLOBAL *v157; // r14
  __int64 v158; // rcx
  __int64 v159; // r8
  VIDMM_GLOBAL *v160; // rax
  unsigned __int64 *v161; // rcx
  VIDMM_GLOBAL *v162; // rdi
  VIDMM_GLOBAL *v163; // rbx
  _QWORD *v164; // rax
  __int64 v165; // r14
  __int64 v166; // rcx
  VIDMM_GLOBAL *v167; // rcx
  struct VIDMM_ALLOC *NextPendingTermination; // rbx
  VIDMM_GLOBAL *v169; // rbx
  unsigned __int64 v170; // rcx
  char v171; // al
  _QWORD *j; // rcx
  unsigned int v173; // r8d
  unsigned int v174; // ecx
  __int64 v175; // rdx
  __int64 v176; // r15
  __int64 v177; // r15
  ULONG64 v178; // rax
  __int64 v179; // rdi
  int v180; // ebx
  char v181; // dl
  VIDMM_PAGING_QUEUE *v182; // r8
  char v183; // cl
  VIDMM_PAGING_QUEUE **v184; // rax
  VIDMM_GLOBAL *v185; // rcx
  __int64 v186; // rdi
  int v187; // ebx
  unsigned __int8 v188; // r11
  char v189; // dl
  VIDMM_PAGING_QUEUE *v190; // r8
  VIDMM_PAGING_QUEUE **v191; // r9
  VIDMM_GLOBAL *v192; // rcx
  unsigned __int64 v193; // rax
  __int64 v194; // r10
  VIDMM_GLOBAL *v195; // r12
  __int64 v196; // r8
  VIDMM_GLOBAL **v197; // rax
  struct _VIDMM_GLOBAL_ALLOC *v198; // r13
  VIDMM_GLOBAL *v199; // r15
  VIDMM_GLOBAL **v200; // rcx
  __int64 v201; // rax
  __int64 v202; // rcx
  __int64 v203; // rcx
  VIDMM_GLOBAL **v204; // rcx
  char v205; // r14
  char v206; // bl
  VIDMM_PAGING_QUEUE **v207; // r10
  VIDMM_PAGING_QUEUE **v208; // r10
  int v209; // r9d
  _KEVENT *v210; // rcx
  int v211; // r9d
  int v212; // r9d
  int v213; // r8d
  __int64 v214; // rdi
  int v215; // r8d
  __int64 v216; // rdx
  __int64 v217; // rax
  __int64 v218; // rcx
  unsigned __int64 *v219; // rcx
  __int64 v220; // rbx
  unsigned __int64 *v221; // r14
  _QWORD **v222; // rdi
  _QWORD **v223; // rbx
  _QWORD *v224; // rax
  _KEVENT *v225; // rcx
  int v226; // r9d
  VIDMM_PAGING_QUEUE **v227; // r10
  VIDMM_PAGING_QUEUE **v228; // r10
  _QWORD **v229; // rdi
  _QWORD *kk; // rbx
  VIDMM_GLOBAL **v231; // rcx
  _QWORD *v232; // rax
  __int64 v233; // rax
  __int64 v234; // rax
  __int64 v235; // rax
  __int64 v236; // rax
  VIDMM_PAGING_QUEUE **v237; // rax
  VIDMM_PAGING_QUEUE **v238; // rax
  __int64 v239; // rcx
  __int64 v240; // r8
  _QWORD *v241; // rax
  __int64 v242; // rcx
  unsigned __int64 *v243; // rcx
  __int64 v244; // rax
  __int64 v245; // rax
  __int64 v246; // rcx
  __int64 v247; // r8
  VIDMM_COMMIT_TELEMETRY *v248; // rcx
  _QWORD *v249; // rax
  __int64 ***v250; // rcx
  int v251; // ebx
  int v252; // eax
  struct VIDMM_SEGMENT *DefragSegment; // rax
  struct VIDMM_SEGMENT *v254; // r13
  char IsProcessCommitRelinquished; // al
  char v256; // dl
  const CHAR *v257; // r8
  struct VIDMM_DEVICE *v258; // rax
  unsigned __int8 v259; // al
  __int64 v260; // r9
  struct VIDMM_DEVICE *v261; // rbx
  __int64 v262; // rdx
  __int64 v263; // rcx
  __int64 v264; // r8
  unsigned int v265; // r14d
  __int64 v266; // rcx
  __int64 v267; // r8
  unsigned int v268; // edi
  unsigned int v269; // r14d
  __int64 v270; // rdi
  unsigned int jj; // r15d
  __int64 v272; // rax
  __int64 v273; // r13
  int v274; // eax
  unsigned __int8 v275; // [rsp+30h] [rbp-D0h]
  char v276; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v277; // [rsp+50h] [rbp-B0h]
  bool v278; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int8 v279; // [rsp+52h] [rbp-AEh]
  unsigned __int8 v280; // [rsp+53h] [rbp-ADh]
  char v281; // [rsp+54h] [rbp-ACh]
  char v282; // [rsp+55h] [rbp-ABh]
  bool v283; // [rsp+56h] [rbp-AAh] BYREF
  int v284; // [rsp+58h] [rbp-A8h]
  bool v285; // [rsp+5Ch] [rbp-A4h] BYREF
  int v286; // [rsp+60h] [rbp-A0h]
  int v287; // [rsp+64h] [rbp-9Ch]
  bool v288; // [rsp+68h] [rbp-98h] BYREF
  struct VIDMM_PAGING_QUEUE_PACKET *v289; // [rsp+70h] [rbp-90h]
  unsigned int v290; // [rsp+78h] [rbp-88h]
  char *v291; // [rsp+80h] [rbp-80h]
  struct VIDMM_ALLOC *v292; // [rsp+88h] [rbp-78h] BYREF
  char *v293; // [rsp+90h] [rbp-70h]
  unsigned __int64 v294; // [rsp+98h] [rbp-68h]
  _DWORD *v295; // [rsp+A0h] [rbp-60h]
  int v296; // [rsp+A8h] [rbp-58h] BYREF
  VIDMM_PROCESS_BUDGET_STATE *v297; // [rsp+B0h] [rbp-50h]
  _DWORD ThreadInformation[2]; // [rsp+B8h] [rbp-48h] BYREF
  char v299[8]; // [rsp+C0h] [rbp-40h] BYREF
  PULONG_PTR PushLock; // [rsp+C8h] [rbp-38h]
  int v301; // [rsp+D0h] [rbp-30h]
  struct VIDMM_DEVICE *v302; // [rsp+D8h] [rbp-28h]
  int v303; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v304; // [rsp+E8h] [rbp-18h]
  LARGE_INTEGER v305; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v306; // [rsp+F8h] [rbp-8h]
  struct VIDMM_ALLOC *v307; // [rsp+100h] [rbp+0h] BYREF
  PVOID Object; // [rsp+108h] [rbp+8h] BYREF
  __int64 v309; // [rsp+110h] [rbp+10h]
  int v310; // [rsp+128h] [rbp+28h]
  int v311; // [rsp+140h] [rbp+40h]
  char v312[8]; // [rsp+148h] [rbp+48h] BYREF
  PULONG_PTR v313; // [rsp+150h] [rbp+50h]
  int v314; // [rsp+158h] [rbp+58h]
  _QWORD v315[14]; // [rsp+180h] [rbp+80h] BYREF
  int v316; // [rsp+1F0h] [rbp+F0h]
  unsigned __int8 v318; // [rsp+268h] [rbp+168h]
  unsigned __int8 v319; // [rsp+270h] [rbp+170h]
  char v320; // [rsp+270h] [rbp+170h]
  char v321; // [rsp+270h] [rbp+170h]
  unsigned __int8 v322; // [rsp+278h] [rbp+178h]
  int v323; // [rsp+278h] [rbp+178h]

  v1 = this;
  CurrentThread = KeGetCurrentThread();
  *((_QWORD *)v1 + 1) = CurrentThread;
  KeSetActualBasePriorityThread((__int64)CurrentThread, 15LL);
  ThreadInformation[0] = 1;
  ZwSetInformationThread(
    (HANDLE)0xFFFFFFFFFFFFFFFELL,
    ThreadCpuAccountingInformation|ThreadIsIoPending,
    ThreadInformation,
    4u);
  v3 = 0LL;
  KeWaitForSingleObject((PVOID)(*((_QWORD *)v1 + 22) + 24LL), Executive, 0, 0, 0LL);
  v4 = (_KEVENT *)(*((_QWORD *)v1 + 22) + 48LL);
  *((_DWORD *)v1 + 6) = 1;
  KeSetEvent(v4, 0, 0);
  v6 = (unsigned __int64 *)((char *)v1 + 56);
  v309 = *((_QWORD *)v1 + 22);
  v5 = v309;
  v7 = 0;
  *((_QWORD *)v1 + 24) = 0x8000000000000000uLL;
  v8 = 0;
  v319 = 0;
  v318 = 0;
  Object = (PVOID)(v5 + 24);
  v9 = 0;
  v285 = 0;
  v283 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v1 + 7, 0);
  *((_QWORD *)v1 + 8) = KeGetCurrentThread();
  do
  {
LABEL_8:
    *((_QWORD *)v1 + 2) = 0LL;
    if ( v8 || v283 || v9 )
    {
      *((_QWORD *)v1 + 24) = 0LL;
    }
    v305 = *(LARGE_INTEGER *)((char *)v1 + 192);
    if ( v305.QuadPart == 0x8000000000000000uLL )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v232 = (_QWORD *)WdLogNewEntry5_WdTrace(v10);
        v232[3] = v8;
        v232[4] = v283;
        v232[5] = v9;
      }
      v14 = 0LL;
    }
    else
    {
      v14 = &v305;
    }
    v6[1] = 0LL;
    ExReleasePushLockExclusiveEx(v6, 0);
    KeLeaveCriticalRegion();
    ++*((_QWORD *)v1 + 32);
    v15 = KeWaitForMultipleObjects(2u, &Object, WaitAny, Executive, 0, 0, v14, 0LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v6, 0);
    v6[1] = (unsigned __int64)KeGetCurrentThread();
    v16 = *(_QWORD *)v1;
    *(_QWORD *)(v16 + 4632) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    v18 = *(_QWORD *)v1;
    v19 = *(_QWORD *)(*(_QWORD *)v1 + 4632LL);
    if ( v19 - *(_QWORD *)(*(_QWORD *)v1 + 7176LL) > qword_1C0076450 )
    {
      *(_QWORD *)(v18 + 7160) = 0LL;
      *(_DWORD *)(v18 + 7168) = 0;
      *(_QWORD *)(v18 + 7176) = v19;
    }
    v283 = 0;
    v282 = 0;
    *((_BYTE *)v1 + 184) = 0;
    v287 = 0;
    v281 = 0;
    if ( v15 )
    {
      if ( v15 == STATUS_TIMEOUT )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          v234 = WdLogNewEntry5_WdTrace(v18);
          v18 = *((_QWORD *)v1 + 24);
          *(_QWORD *)(v234 + 24) = v18;
        }
        goto LABEL_22;
      }
    }
    else if ( *((_DWORD *)v1 + 7) != *((_DWORD *)v1 + 6) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v233 = WdLogNewEntry5_WdTrace(v18);
        *(_QWORD *)(v233 + 24) = *((int *)v1 + 6);
        *(_QWORD *)(v233 + 32) = *((int *)v1 + 7);
      }
      v18 = *((unsigned int *)v1 + 7);
      v19 = 1LL;
      *((_DWORD *)v1 + 50) = 1;
      if ( (unsigned int)(v18 - 2) <= 3 )
      {
        KeWaitForSingleObject((PVOID)(*(_QWORD *)v1 + 41184LL), Executive, 0, 0, 0LL);
        v220 = *(_QWORD *)v1;
        v221 = (unsigned __int64 *)(*(_QWORD *)v1 + 40056LL);
        DXGPUSHLOCK::AcquireExclusive(v221);
        v222 = (_QWORD **)(v220 + 40040);
        while ( 1 )
        {
          v223 = (_QWORD **)*v222;
          if ( (_QWORD **)(*v222)[1] != v222 )
          {
            goto LABEL_25;
          }
          v224 = *v223;
          if ( (_QWORD **)(*v223)[1] != v223 )
          {
            goto LABEL_25;
          }
          *v222 = v224;
          v224[1] = v222;
          if ( v223 == v222 )
          {
            break;
          }
          (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD *, _QWORD *, _QWORD *))(*v223[2] + 24LL))(
            v223[2],
            0LL,
            v223[3],
            v223[4],
            v223[5]);
          operator delete(v223);
        }
        v221[1] = 0LL;
        ExReleasePushLockExclusiveEx(v221, 0);
        KeLeaveCriticalRegion();
      }
      else if ( (_DWORD)v18 == 1 )
      {
        v210 = (_KEVENT *)*((_QWORD *)v1 + 22);
        *((_DWORD *)v1 + 6) = 1;
        KeSetEvent(v210 + 2, 0, 0);
      }
      goto LABEL_21;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v235 = WdLogNewEntry5_WdTrace(v18);
      v18 = *((int *)v1 + 6);
      *(_QWORD *)(v235 + 24) = v18;
    }
    *((_DWORD *)v1 + 50) = 0;
LABEL_21:
    v8 = 1;
    v318 = 1;
LABEL_22:
    if ( *((_QWORD *)v1 + 24) && (byte_1C0076A42 & 0x40) != 0 )
    {
      McTemplateK0iq_EtwWriteTransfer(v18, v19, v17);
    }
    v20 = *(_QWORD *)v1;
    *((_QWORD *)v1 + 24) = 0x8000000000000000uLL;
    v21 = (unsigned __int64 *)(v20 + 40056);
    DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(v20 + 40056));
    v22 = (_QWORD **)(v20 + 40040);
    while ( 1 )
    {
      v23 = (_QWORD **)*v22;
      if ( (_QWORD **)(*v22)[1] != v22 )
      {
        goto LABEL_25;
      }
      v24 = *v23;
      if ( (_QWORD **)(*v23)[1] != v23 )
      {
        goto LABEL_25;
      }
      *v22 = v24;
      v24[1] = v22;
      if ( v23 == v22 )
      {
        break;
      }
      (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD *, _QWORD *, _QWORD *))(*v23[2] + 24LL))(
        v23[2],
        0LL,
        v23[3],
        v23[4],
        v23[5]);
      operator delete(v23);
    }
    v21[1] = 0LL;
    ExReleasePushLockExclusiveEx(v21, 0);
    KeLeaveCriticalRegion();
    if ( !v8 && !v7 && !v285 )
    {
      goto LABEL_224;
    }
    v26 = 0LL;
    v289 = 0LL;
    v27 = 0LL;
    v322 = 0;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v1 + 18, 0);
    v29 = (char *)v1 + 112;
    *((_QWORD *)v1 + 19) = KeGetCurrentThread();
    v30 = (VIDMM_PAGING_QUEUE *)*((_QWORD *)v1 + 14);
    if ( v30 != (VIDMM_WORKER_THREAD *)((char *)v1 + 112) )
    {
      v186 = *(_QWORD *)v1;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v186 + 41136), 0);
      v187 = *(_DWORD *)(v186 + 41176);
      *(_QWORD *)(v186 + 41144) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v186 + 41136), 0);
      KeLeaveCriticalRegion();
      v188 = 1;
      v189 = 0;
      v190 = v30;
      do
      {
        v3 = v190;
        if ( !v187
          || (v236 = *((_QWORD *)v190 + 4), !*(_BYTE *)(v236 + 24))
          || *(_DWORD *)(v236 + 48) != 203
          || (v28 = *(_DWORD **)(*(_QWORD *)(v236 + 64) + 96LL), (*v28 & 0x20000) == 0) )
        {
          v189 = 1;
          v188 = 0;
        }
        v191 = *(VIDMM_PAGING_QUEUE ***)v190;
        if ( *(char **)v190 == v29 )
        {
          break;
        }
        if ( v191[1] != v190 )
        {
          goto LABEL_25;
        }
        v237 = (VIDMM_PAGING_QUEUE **)*((_QWORD *)v190 + 1);
        if ( *v237 != v190 )
        {
          goto LABEL_25;
        }
        *v237 = (VIDMM_PAGING_QUEUE *)v191;
        v191[1] = (VIDMM_PAGING_QUEUE *)v237;
        v238 = (VIDMM_PAGING_QUEUE **)*((_QWORD *)v1 + 15);
        if ( *v238 != (VIDMM_PAGING_QUEUE *)v29 )
        {
          goto LABEL_25;
        }
        *((_QWORD *)v190 + 1) = v238;
        *(_QWORD *)v190 = v29;
        *v238 = v190;
        *((_QWORD *)v1 + 15) = v190;
        if ( v191 != (VIDMM_PAGING_QUEUE **)v30 )
        {
          v190 = (VIDMM_PAGING_QUEUE *)v191;
        }
        v28 = 0LL;
        if ( v191 != (VIDMM_PAGING_QUEUE **)v30 )
        {
          v28 = (_DWORD *)v188;
        }
        v188 = (unsigned __int8)v28;
      }
      while ( (_BYTE)v28 );
      if ( v189 )
      {
        if ( v3 )
        {
          goto LABEL_55;
        }
      }
      else
      {
        v3 = 0LL;
      }
      v26 = 0LL;
    }
    if ( ((*((_DWORD *)v1 + 7) - 1) & 0xFFFFFFFD) == 0 )
    {
      v31 = *(_QWORD *)v1;
      v301 = 0;
      PushLock = (PULONG_PTR)(v31 + 44512);
      if ( v31 != -44512 && *(struct _KTHREAD **)(v31 + 44520) == KeGetCurrentThread() )
      {
        WdLogSingleEntry1(1LL, 1453LL);
        DxgkLogInternalTriageEvent(
          v239,
          262146LL,
          v240,
          (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          1453LL,
          0LL,
          0LL,
          0LL);
      }
      v32 = PushLock;
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx(v32, 0) )
      {
        if ( bTracingEnabled )
        {
          v226 = *((_DWORD *)v32 + 6);
          if ( v226 != -1 && (byte_1C0076A41 & 1) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v33, (const EVENT_DESCRIPTOR *)"g", v34, v226);
          }
        }
        ExAcquirePushLockSharedEx(v32, 0);
      }
      _InterlockedIncrement((volatile signed __int32 *)v32 + 4);
      v301 = 1;
      if ( *(_QWORD *)(v31 + 44544) == v31 + 44544 )
      {
        if ( *(_QWORD *)(v31 + 44560) == v31 + 44560 )
        {
          if ( *(_QWORD *)(v31 + 44576) == v31 + 44576 )
          {
            if ( !*(_BYTE *)(*(_QWORD *)(v31 + 24) + 2870LL) && !*(_BYTE *)(*(_QWORD *)(v31 + 16) + 1025LL)
              || *(_QWORD *)(v31 + 44592) == v31 + 44592 )
            {
              v322 = 0;
              DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v299);
              v27 = 0LL;
              goto LABEL_41;
            }
            v213 = 4;
          }
          else
          {
            v213 = 3;
          }
        }
        else
        {
          v213 = 2;
        }
      }
      else
      {
        v213 = 1;
      }
      v322 = 1;
      v214 = *(_QWORD *)(v31 + 16 * ((unsigned int)(v213 - 1) + 2784LL)) - 192LL;
      if ( VIDMM_GLOBAL::IsTdrPending((VIDMM_GLOBAL *)v31) )
      {
        DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v299);
      }
      else
      {
        if ( v215 == 2 )
        {
          v241 = *(_QWORD **)(v214 + 248);
          if ( v241 )
          {
            v242 = v241[29];
            if ( v242 > *(_QWORD *)(*v241 + 4632LL) )
            {
              VIDMM_WORKER_THREAD::SetTimeout(*(_QWORD *)v31, *(_QWORD *)(v31 + 4632) - v242, 8);
              v214 = 0LL;
            }
          }
        }
        else if ( v215 == 3 )
        {
          v216 = *(_QWORD *)(v31 + 4632);
          v217 = *(_QWORD *)(v214 + 224);
          v218 = *(_QWORD *)v31;
          if ( v216 < v217 )
          {
            VIDMM_WORKER_THREAD::SetTimeout(v218, v216 - v217, 6);
            v214 = 0LL;
          }
          else
          {
            VIDMM_WORKER_THREAD::SetTimeout(v218, 0LL, 6);
          }
        }
        if ( v301 == 1 )
        {
          v219 = PushLock;
          v301 = 0;
          _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
          ExReleasePushLockSharedEx(v219, 0);
        }
        else
        {
          if ( v301 != 2 )
          {
            goto LABEL_374;
          }
          v243 = PushLock;
          v301 = 0;
          PushLock[1] = 0LL;
          ExReleasePushLockExclusiveEx(v243, 0);
        }
        KeLeaveCriticalRegion();
      }
LABEL_374:
      v27 = (struct VIDMM_DEVICE *)v214;
      if ( v214 && (*(_DWORD *)(v214 + 60) & 7) == 1 )
      {
        goto LABEL_48;
      }
LABEL_41:
      v35 = (VIDMM_WORKER_THREAD *)*((_QWORD *)v1 + 12);
      v36 = (char *)v1 + 96;
      if ( v35 == (VIDMM_WORKER_THREAD *)((char *)v1 + 96) )
      {
        goto LABEL_42;
      }
      v179 = *(_QWORD *)v1;
      v321 = 1;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v179 + 41136), 0);
      v180 = *(_DWORD *)(v179 + 41176);
      *(_QWORD *)(v179 + 41144) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v179 + 41136), 0);
      KeLeaveCriticalRegion();
      v181 = 0;
      v182 = v35;
      do
      {
        v3 = v182;
        if ( v180
          && (v244 = *((_QWORD *)v182 + 4), *(_BYTE *)(v244 + 24))
          && *(_DWORD *)(v244 + 48) == 203
          && (**(_DWORD **)(*(_QWORD *)(v244 + 64) + 96LL) & 0x20000) != 0 )
        {
          v183 = v321;
        }
        else
        {
          v183 = 0;
          v181 = 1;
          v321 = 0;
        }
        v184 = *(VIDMM_PAGING_QUEUE ***)v182;
        if ( *(char **)v182 == v36 )
        {
          break;
        }
        if ( v184[1] != v182 )
        {
          goto LABEL_25;
        }
        v227 = (VIDMM_PAGING_QUEUE **)*((_QWORD *)v182 + 1);
        if ( *v227 != v182 )
        {
          goto LABEL_25;
        }
        *v227 = (VIDMM_PAGING_QUEUE *)v184;
        v184[1] = (VIDMM_PAGING_QUEUE *)v227;
        v228 = (VIDMM_PAGING_QUEUE **)*((_QWORD *)v1 + 13);
        if ( *v228 != (VIDMM_PAGING_QUEUE *)v36 )
        {
          goto LABEL_25;
        }
        *(_QWORD *)v182 = v36;
        *((_QWORD *)v182 + 1) = v228;
        *v228 = v182;
        *((_QWORD *)v1 + 13) = v182;
        if ( v184 == (VIDMM_PAGING_QUEUE **)v35 )
        {
          break;
        }
        v182 = (VIDMM_PAGING_QUEUE *)v184;
      }
      while ( v183 );
      if ( !v181 )
      {
LABEL_42:
        v3 = 0LL;
      }
      else if ( v3 )
      {
        goto LABEL_55;
      }
      if ( *((_BYTE *)v1 + 240) )
      {
        v37 = *(_QWORD *)v1;
        *((_BYTE *)v1 + 240) = 0;
        *((_QWORD *)v1 + 31) = *(_QWORD *)(v37 + 4632);
      }
      if ( v27 && *(_QWORD *)(*(_QWORD *)v1 + 4632LL) - *((_QWORD *)v1 + 31) >= qword_1C0076510 )
      {
        goto LABEL_378;
      }
      v38 = (VIDMM_WORKER_THREAD *)*((_QWORD *)v1 + 10);
      v39 = (char *)v1 + 80;
      if ( v38 == (VIDMM_WORKER_THREAD *)((char *)v1 + 80) )
      {
        goto LABEL_47;
      }
      v40 = *(_QWORD *)v1;
      v320 = 1;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v40 + 41136), 0);
      v41 = *(_DWORD *)(v40 + 41176);
      *(_QWORD *)(v40 + 41144) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v40 + 41136), 0);
      KeLeaveCriticalRegion();
      v42 = 0;
      v43 = v38;
      do
      {
        v3 = v43;
        if ( v41
          && (v245 = *((_QWORD *)v43 + 4), *(_BYTE *)(v245 + 24))
          && *(_DWORD *)(v245 + 48) == 203
          && (**(_DWORD **)(*(_QWORD *)(v245 + 64) + 96LL) & 0x20000) != 0 )
        {
          v44 = v320;
        }
        else
        {
          v44 = 0;
          v42 = 1;
          v320 = 0;
        }
        v45 = *(VIDMM_PAGING_QUEUE ***)v43;
        if ( *(char **)v43 == v39 )
        {
          break;
        }
        if ( v45[1] != v43 )
        {
          goto LABEL_25;
        }
        v207 = (VIDMM_PAGING_QUEUE **)*((_QWORD *)v43 + 1);
        if ( *v207 != v43 )
        {
          goto LABEL_25;
        }
        *v207 = (VIDMM_PAGING_QUEUE *)v45;
        v45[1] = (VIDMM_PAGING_QUEUE *)v207;
        v208 = (VIDMM_PAGING_QUEUE **)*((_QWORD *)v1 + 11);
        if ( *v208 != (VIDMM_PAGING_QUEUE *)v39 )
        {
          goto LABEL_25;
        }
        *(_QWORD *)v43 = v39;
        *((_QWORD *)v43 + 1) = v208;
        *v208 = v43;
        *((_QWORD *)v1 + 11) = v43;
        if ( v45 == (VIDMM_PAGING_QUEUE **)v38 )
        {
          break;
        }
        v43 = (VIDMM_PAGING_QUEUE *)v45;
      }
      while ( v44 );
      if ( !v42 )
      {
LABEL_47:
        *((_BYTE *)v1 + 240) = 1;
        v3 = 0LL;
LABEL_48:
        v26 = v289;
LABEL_58:
        *((_QWORD *)v1 + 2) = v27;
        *((_QWORD *)v1 + 19) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)v1 + 18, 0);
        KeLeaveCriticalRegion();
        v25 = v322;
        v319 = v322;
        if ( v27 )
        {
          if ( (byte_1C0076A42 & 0x40) != 0 )
          {
            McTemplateK0ppp_EtwWriteTransfer(v10, &EventVidMmSelectOperation, v322, *((_QWORD *)v27 + 3), v3, v26);
          }
          if ( v3 )
          {
            if ( g_IsInternalReleaseOrDbg )
            {
              *(_QWORD *)(WdLogNewEntry5_WdTrace(v10) + 24) = v3;
            }
            if ( *((_BYTE *)v26 + 24) && *((_DWORD *)v26 + 12) == 206 )
            {
              *((_QWORD *)v26 + 18) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
            }
          }
          else if ( g_IsInternalReleaseOrDbg )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v10) + 24) = v27;
          }
          memset((char *)v1 + 288, 0, 0x80uLL);
          *((_QWORD *)v1 + 33) = v27;
          *((_QWORD *)v1 + 34) = v3;
          *((_QWORD *)v1 + 35) = v26;
          *((LARGE_INTEGER *)v1 + 37) = KeQueryPerformanceCounter(0LL);
        }
        goto LABEL_68;
      }
      if ( !v3 )
      {
LABEL_378:
        *((_BYTE *)v1 + 240) = 1;
        goto LABEL_48;
      }
LABEL_55:
      v26 = (struct VIDMM_PAGING_QUEUE_PACKET *)*((_QWORD *)v3 + 4);
      v46 = (_QWORD *)((char *)v3 + 32);
      v27 = (struct VIDMM_DEVICE *)*((_QWORD *)v3 + 17);
      v289 = v26;
      if ( *((VIDMM_PAGING_QUEUE **)v26 + 1) != (VIDMM_PAGING_QUEUE *)((char *)v3 + 32) )
      {
        goto LABEL_25;
      }
      v47 = *(_QWORD *)v26;
      if ( *(struct VIDMM_PAGING_QUEUE_PACKET **)(*(_QWORD *)v26 + 8LL) != v26 )
      {
        goto LABEL_25;
      }
      *v46 = v47;
      *(_QWORD *)(v47 + 8) = v46;
      *(_QWORD *)v26 = 0LL;
      *((_QWORD *)v26 + 1) = 0LL;
      goto LABEL_58;
    }
    v3 = (VIDMM_PAGING_QUEUE *)*((_QWORD *)v1 + 10);
    if ( v3 != (VIDMM_WORKER_THREAD *)((char *)v1 + 80) )
    {
      while ( *((_DWORD *)v3 + 29) != 3 )
      {
        v3 = *(VIDMM_PAGING_QUEUE **)v3;
        if ( v3 == (VIDMM_WORKER_THREAD *)((char *)v1 + 80) )
        {
          goto LABEL_363;
        }
      }
      goto LABEL_55;
    }
LABEL_363:
    v3 = 0LL;
    if ( !g_IsInternalReleaseOrDbg )
    {
      goto LABEL_58;
    }
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v28) + 24) = *((int *)v1 + 7);
    *((_QWORD *)v1 + 2) = 0LL;
    *((_QWORD *)v1 + 19) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v1 + 18, 0);
    KeLeaveCriticalRegion();
    v26 = 0LL;
    v289 = 0LL;
    v319 = 0;
LABEL_68:
    v48 = (char *)v1 + 208;
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_69:
        *((_QWORD *)v48 + 1) = 0LL;
        *((_QWORD *)v48 + 2) = 0LL;
        *(_QWORD *)v48 = 0LL;
        v48[24] = 0;
        ++*((_DWORD *)v1 + 88);
        v292 = 0LL;
        v278 = 0;
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v10);
        }
        v279 = 0;
        v286 = 2;
        if ( v27 )
        {
          v49 = *((_QWORD *)v27 + 2);
          v279 = 0;
          if ( v49 )
          {
            v25 = 0LL;
            if ( *(_DWORD *)(*(_QWORD *)v27 + 7016LL) )
            {
              while ( 1 )
              {
                v50 = (_QWORD *)(*(_QWORD *)(v49 + 48) + 296LL * (unsigned int)v25);
                if ( v50[25] > v50[3] || v50[26] > v50[4] )
                {
                  break;
                }
                v25 = (unsigned int)(v25 + 1);
                if ( (unsigned int)v25 >= *(_DWORD *)(*(_QWORD *)v27 + 7016LL) )
                {
                  goto LABEL_77;
                }
              }
              v279 = 1;
            }
LABEL_77:
            v51 = *(_QWORD *)(*(_QWORD *)(v49 + 40) + 32LL);
            if ( (*(_DWORD *)(v51 + 424) & 4) != 0 )
            {
              v286 = 0;
            }
            else
            {
              v286 = 2 - ((*(_DWORD *)(v51 + 432) & 1) != 0);
            }
          }
          else
          {
            v286 = 2;
          }
        }
        v52 = 0LL;
        v53 = 3 * (v279 + 2LL * v287);
        v10 = 12LL;
        if ( v286 != 2 )
        {
          v52 = 12LL;
        }
        v54 = (char *)&unk_1C0058140 + 48 * v287 + 24 * v279 + v52;
        v291 = v54;
        if ( !v3 )
        {
          break;
        }
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(12LL);
        }
        v55 = v54[8];
        v293 = v54 + 8;
        if ( (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0ppx_EtwWriteTransfer(v10, v53, v25, v3, v26, *((_QWORD *)v26 + 5));
        }
        v56 = *((_BYTE *)v26 + 24) == 0;
        v57 = *((int *)v26 + 12);
        v58 = *((_QWORD *)v26 + 4);
        v295 = (_DWORD *)((char *)v26 + 48);
        if ( v56 )
        {
          WdLogSingleEntry4(4LL, v57, (__int64)v26, *((unsigned __int8 *)v26 + 25), v58);
          v192 = *(VIDMM_GLOBAL **)v1;
          v59 = (_DWORD *)((char *)v26 + 48);
          v278 = 0;
          v292 = 0LL;
          v62 = VIDMM_GLOBAL::ProcessSystemCommand(
                  v192,
                  (struct VIDMM_PAGING_QUEUE_PACKET *)((char *)v26 + 48),
                  *((unsigned __int8 *)v26 + 25),
                  *((_RTL_BALANCED_NODE **)v26 + 4),
                  *((struct _VIDSCH_SYNC_OBJECT **)v3 + 11));
          v284 = v62;
          goto LABEL_123;
        }
        WdLogSingleEntry5(4LL, v57, (__int64)v26, *((_QWORD *)v26 + 8), *((_QWORD *)v26 + 7), v58);
        v275 = v55;
        v59 = (_DWORD *)((char *)v26 + 48);
        v60 = VIDMM_GLOBAL::ProcessDeferredCommand(
                *(VIDMM_GLOBAL **)v1,
                (struct VIDMM_PAGING_QUEUE_PACKET *)((char *)v26 + 48),
                &v278,
                *((_BYTE *)v26 + 25),
                *((_QWORD *)v26 + 4),
                *((struct _VIDSCH_SYNC_OBJECT **)v3 + 11),
                v275,
                &v292);
        v56 = *((_BYTE *)v26 + 24) == 0;
        v62 = v60;
        v284 = v60;
        if ( v56 )
        {
          v63 = *((_QWORD *)v26 + 9);
          if ( !v63 )
          {
            v63 = *((_QWORD *)v289 + 8);
            if ( v63 )
            {
              v63 = *(_QWORD *)(v63 + 8);
            }
          }
        }
        else
        {
          v63 = *((_QWORD *)v26 + 7);
        }
        v64 = *(int **)(v63 + 16);
        v65 = 0;
        v276 = 0;
        if ( !*(_DWORD *)(*(_QWORD *)v64 + 7016LL) )
        {
          goto LABEL_122;
        }
        do
        {
          v297 = (VIDMM_PROCESS_BUDGET_STATE *)(*((_QWORD *)v64 + 6) + 296LL * v65);
          if ( v64 != (int *)-360LL && *((struct _KTHREAD **)v64 + 46) == KeGetCurrentThread() )
          {
            WdLogSingleEntry1(1LL, 1453LL);
            DxgkLogInternalTriageEvent(
              v246,
              262146LL,
              v247,
              (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
              1453LL,
              0LL,
              0LL,
              0LL);
          }
          KeEnterCriticalRegion();
          if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v64 + 45, 0) )
          {
            if ( bTracingEnabled )
            {
              v209 = v64[96];
              if ( v209 != -1 && (byte_1C0076A41 & 1) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v66, (const EVENT_DESCRIPTOR *)"g", v67, v209);
              }
            }
            ExAcquirePushLockSharedEx((PULONG_PTR)v64 + 45, 0);
          }
          _InterlockedIncrement(v64 + 94);
          v68 = *(_QWORD *)v64;
          v69 = 0;
          v70 = v297;
          v290 = 0;
          v71 = (unsigned __int64 *)((char *)v297 + 184);
          v72 = (VIDMM_PROCESS_BUDGET_STATE *)(1616LL * v65 + *(_QWORD *)(v68 + 40224) + 504LL);
          v297 = v72;
          while ( 1 )
          {
            v73 = *(v71 - 6);
            if ( v69 == 1 )
            {
              v193 = VIDMM_PROCESS_BUDGET_STATE::TotalDemotedCommitment(v70);
              v73 = v193 + v194;
            }
            v74 = *(unsigned int *)v72;
            v294 = *v71;
            if ( v73 > v294 * (v74 + 100) / 0x64 || v73 < v294 * (100 - v74) / 0x64 )
            {
              break;
            }
            ++v71;
            v69 = v290 + 1;
            v72 = (VIDMM_PROCESS_BUDGET_STATE *)((char *)v297 + 24);
            v290 = v69;
            v297 = (VIDMM_PROCESS_BUDGET_STATE *)((char *)v297 + 24);
            if ( v69 >= 2 )
            {
              goto LABEL_99;
            }
          }
          v276 = 1;
LABEL_99:
          _InterlockedDecrement(v64 + 94);
          v316 = 0;
          ExReleasePushLockSharedEx((PULONG_PTR)v64 + 45, 0);
          KeLeaveCriticalRegion();
          ++v65;
          v294 = *(_QWORD *)v64;
        }
        while ( v65 < *(_DWORD *)(v294 + 7016) );
        v48 = (char *)v1 + 208;
        if ( !v276 )
        {
          goto LABEL_121;
        }
        ExAcquirePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
        v75 = v294;
        v76 = 0;
        v290 = *(_DWORD *)(v294 + 7016);
        if ( !v290 )
        {
LABEL_120:
          v310 = 0;
          ExReleasePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
          goto LABEL_121;
        }
        v77 = *(_QWORD *)(v294 + 40224);
        v294 = v77;
LABEL_103:
        v78 = v76;
        v79 = 1616LL * v76;
        v80 = 0LL;
        v81 = (_BYTE *)(v79 + v77 + 688);
        v82 = (_BYTE *)(v79 + v77 + 520);
        while ( 1 )
        {
          if ( (*v82 & 1) == 0 )
          {
            if ( *v81 )
            {
              goto LABEL_461;
            }
            goto LABEL_277;
          }
          v83 = VIDMM_PARTITION::_PartitionTree;
          for ( i = 0LL; v83; v83 = v83->Children[0] )
          {
            i = v83->Children;
          }
          if ( i )
          {
            break;
          }
LABEL_277:
          ++v80;
          v81 += 344;
          v82 += 24;
          if ( v80 >= 2 )
          {
            if ( ++v76 >= v290 )
            {
              goto LABEL_120;
            }
            v77 = v294;
            goto LABEL_103;
          }
        }
        v85 = 344 * v78;
        while ( !*(_BYTE *)(*(_QWORD *)(i[5] + 384LL * *(unsigned int *)(*(_QWORD *)(v75 + 24) + 240LL) + 24) + v85 + 136) )
        {
          v86 = (_QWORD **)i[1];
          v87 = i;
          if ( v86 )
          {
            i = (_QWORD *)i[1];
            for ( j = *v86; j; j = (_QWORD *)*j )
            {
              i = j;
            }
          }
          else
          {
            for ( i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL); i; i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              if ( (_QWORD *)*i == v87 )
              {
                break;
              }
              v87 = i;
            }
          }
          if ( !i )
          {
            v78 = v76;
            goto LABEL_277;
          }
        }
LABEL_461:
        v310 = 0;
        ExReleasePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
        _InterlockedIncrement64((volatile signed __int64 *)(v75 + 44624));
        v61 = *(_QWORD *)v75;
        if ( KeGetCurrentThread() != *(struct _KTHREAD **)(*(_QWORD *)v75 + 8LL) )
        {
          KeSetEvent(*(PRKEVENT *)(v61 + 176), 0, 0);
        }
LABEL_121:
        v62 = v284;
        v59 = v295;
LABEL_122:
        v26 = v289;
LABEL_123:
        if ( (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0ppxx_EtwWriteTransfer(v61, &EventPagingQueueComplete, v25, v3, v26, *((_QWORD *)v26 + 5), 0LL);
          v62 = v284;
        }
        if ( v62 == -1071775232 )
        {
          v284 = 0;
LABEL_130:
          if ( *((_BYTE *)v26 + 24) )
          {
            goto LABEL_131;
          }
        }
        else
        {
          if ( !*((_BYTE *)v26 + 24) || v278 && !*((_BYTE *)v26 + 128) || !*((_QWORD *)v26 + 9) )
          {
            if ( v62 >= 0 )
            {
              goto LABEL_130;
            }
LABEL_144:
            v10 = v318;
            if ( v27 )
            {
              v95 = v293;
              goto LABEL_146;
            }
            goto LABEL_147;
          }
          v284 = 0;
LABEL_131:
          if ( *v59 == 206 )
          {
            v178 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
            *((_QWORD *)v26 + 19) = v178;
            if ( (__int64)(v178 - *((_QWORD *)v26 + 17)) > 1000000 )
            {
              VIDMM_COMMIT_TELEMETRY::Init((VIDMM_COMMIT_TELEMETRY *)v48, *(struct VIDMM_GLOBAL **)v1, v27, 0LL);
              VIDMM_COMMIT_TELEMETRY::LogLongPagingPacket(v248, v26);
              *((_QWORD *)v48 + 1) = 0LL;
              *((_QWORD *)v48 + 2) = 0LL;
              *(_QWORD *)v48 = 0LL;
              v48[24] = 0;
            }
          }
        }
        v88 = *((_QWORD *)v3 + 10);
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v88 + 144), 0);
        *(_QWORD *)(v88 + 152) = KeGetCurrentThread();
        v89 = (struct VIDMM_PAGING_QUEUE_PACKET **)*((_QWORD *)v3 + 3);
        if ( *v89 != (VIDMM_PAGING_QUEUE *)((char *)v3 + 16) )
        {
          goto LABEL_25;
        }
        *(_QWORD *)v26 = (char *)v3 + 16;
        *((_QWORD *)v26 + 1) = v89;
        *v89 = v26;
        *((_QWORD *)v3 + 3) = v26;
        if ( *((VIDMM_PAGING_QUEUE **)v3 + 4) == (VIDMM_PAGING_QUEUE *)((char *)v3 + 32) )
        {
          v90 = *((int *)v3 + 28);
          if ( (_DWORD)v90 )
          {
            if ( (_DWORD)v90 != 1 )
            {
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 270LL, 58LL, (__int64)v3, v90, 0LL);
            }
            if ( g_IsInternalReleaseOrDbg )
            {
              v249 = (_QWORD *)WdLogNewEntry5_WdTrace(v90);
              v249[3] = v3;
              v249[4] = *((int *)v3 + 28);
              v249[5] = 0LL;
            }
            v91 = *(VIDMM_PAGING_QUEUE **)v3;
            if ( *(VIDMM_PAGING_QUEUE **)(*(_QWORD *)v3 + 8LL) == v3 )
            {
              v92 = (VIDMM_PAGING_QUEUE **)*((_QWORD *)v3 + 1);
              if ( *v92 == v3 )
              {
                *v92 = v91;
                *((_QWORD *)v91 + 1) = v92;
                v93 = (_KEVENT *)*((_QWORD *)v3 + 15);
                *(_QWORD *)v3 = 0LL;
                *((_QWORD *)v3 + 1) = 0LL;
                *((_DWORD *)v3 + 28) = 0;
                KeSetEvent(v93, 0, 0);
                goto LABEL_142;
              }
            }
LABEL_25:
            __fastfail(3u);
          }
        }
LABEL_142:
        --*(_DWORD *)(*((_QWORD *)v3 + 17) + 72LL);
        --*(_DWORD *)(*((_QWORD *)v3 + 10) + 168LL);
        v94 = (unsigned __int64 *)(*((_QWORD *)v3 + 10) + 144LL);
        v94[1] = 0LL;
        ExReleasePushLockExclusiveEx(v94, 0);
        KeLeaveCriticalRegion();
        if ( (*((_DWORD *)v27 + 15) & 7) != 1 )
        {
          v62 = v284;
          goto LABEL_144;
        }
        v25 = v322;
        v26 = 0LL;
        v281 = 0;
        v3 = 0LL;
        v289 = 0LL;
      }
      if ( !v27 )
      {
        break;
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(12LL);
      }
      v62 = VIDMM_DEVICE::Resume(v27, v54[8], &v278, &v292);
      v284 = v62;
      if ( v322 || (v318 = 0, *((_DWORD *)v1 + 42)) )
      {
        v318 = 1;
      }
      v293 = v54 + 8;
      v95 = v54 + 8;
LABEL_146:
      if ( (byte_1C0076A42 & 0x40) != 0 )
      {
        v96 = v279;
        McTemplateK0qqtqttp_EtwWriteTransfer(
          v278,
          (unsigned __int8)*v95,
          v25,
          v62,
          v287,
          v279,
          v286,
          *v95,
          v278,
          (char)v292);
        v62 = v284;
      }
      else
      {
LABEL_147:
        v96 = v279;
      }
      if ( v62 >= 0 )
      {
        goto LABEL_149;
      }
      if ( v281 )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 54LL, (__int64)v27, (__int64)v3, (__int64)v26);
        v62 = v284;
      }
      WdLogSingleEntry4(3LL, (__int64)v26, (__int64)v27, v62, v278);
      v56 = !v278;
      *((_BYTE *)v1 + 184) = 1;
      if ( v56 )
      {
LABEL_506:
        v281 = 1;
        v258 = v27;
        if ( !v3 || !*((_BYTE *)v26 + 24) )
        {
          goto LABEL_511;
        }
        v56 = *((_QWORD *)v26 + 9) == 0LL;
        *((_BYTE *)v26 + 128) = 1;
        if ( !v56 )
        {
          goto LABEL_514;
        }
        v258 = (struct VIDMM_DEVICE *)*((_QWORD *)v26 + 7);
        if ( !v258 )
        {
          v258 = *(struct VIDMM_DEVICE **)(*((_QWORD *)v26 + 8) + 8LL);
LABEL_511:
          if ( !v258 )
          {
            goto LABEL_514;
          }
        }
        v10 = *((_QWORD *)v258 + 4);
        if ( v10 )
        {
          VidSchMarkDeviceAsError(v10, 0xCu, 0LL);
        }
LABEL_514:
        if ( !v278 )
        {
          if ( v3 )
          {
            VIDMM_PAGING_QUEUE::ReclaimPacket(v3, v26);
          }
          goto LABEL_149;
        }
        v287 = 0;
      }
      else
      {
        while ( 1 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(v10);
          }
          VIDMM_COMMIT_TELEMETRY::Init((VIDMM_COMMIT_TELEMETRY *)v48, *(struct VIDMM_GLOBAL **)v1, v27, v292);
          if ( !v96 )
          {
            VIDMM_COMMIT_TELEMETRY::LogUnderBudgetButCantCommitEvent(v250, *v293);
          }
          v251 = v287;
          v302 = 0LL;
          v284 = v287;
          v252 = VIDMM_WORKER_THREAD::HandleRecoverablePageInFailure((union _LARGE_INTEGER *)v1, v27, (__int64)v292);
          if ( !v252 )
          {
            if ( g_IsInternalReleaseOrDbg )
            {
              WdLogNewEntry5_WdTrace(v10);
            }
            goto LABEL_69;
          }
          if ( v252 == -1071775484 )
          {
            break;
          }
          if ( (**((_DWORD **)v292 + 12) & 0x20000) != 0 )
          {
            if ( *((_BYTE *)v26 + 24) )
            {
              if ( *((_DWORD *)v26 + 12) == 203 && *((_DWORD *)v26 + 20) == 5 )
              {
                v10 = *(_QWORD *)(*(_QWORD *)v1 + 40224LL);
                if ( (*(_BYTE *)(1616LL * (*(_DWORD *)(**(_QWORD **)v292 + 68LL) & 0x3F) + v10 + 445) & 0x10) == 0 )
                {
                  if ( g_IsInternalReleaseOrDbg )
                  {
                    WdLogNewEntry5_WdTrace(v10);
                  }
                  *((_DWORD *)v26 + 20) = 6;
                  v287 = v251;
                  goto LABEL_69;
                }
              }
            }
          }
          VIDMM_COMMIT_TELEMETRY::LogNoCandidatesToSuspendFound((VIDMM_COMMIT_TELEMETRY *)v48, *v293);
          if ( v286 <= 0 )
          {
            DefragSegment = VIDMM_GLOBAL::GetDefragSegment(
                              *(VIDMM_GLOBAL **)v1,
                              *(_WORD *)(**(_QWORD **)v292 + 68LL) & 0x3F,
                              *(_DWORD *)(**(_QWORD **)v292 + 60LL));
            v254 = DefragSegment;
            if ( DefragSegment )
            {
              WdLogSingleEntry1(4LL, (__int64)DefragSegment);
              VIDMM_WORKER_THREAD::DefragmentSegment(v1, v254);
              v287 = v251;
              goto LABEL_69;
            }
            if ( g_IsInternalReleaseOrDbg )
            {
              WdLogNewEntry5_WdTrace(v10);
            }
            v277 = v322;
            v280 = v318;
            if ( !dword_1C00765C0 || KdRefreshDebuggerNotPresent() )
            {
              goto LABEL_506;
            }
            v294 = *(_QWORD *)(*(_QWORD *)v292 + 8LL);
            IsProcessCommitRelinquished = PsIsProcessCommitRelinquished(*(_QWORD *)v294);
            v256 = IsProcessCommitRelinquished;
            if ( g_UnrecoverablePagingFailureDebugMode )
            {
              v10 = v280;
              v259 = v322;
              v318 = v280;
              if ( !v256 )
              {
                goto LABEL_506;
              }
LABEL_520:
              v318 = v10;
              v322 = v259;
              v260 = *(_QWORD *)(v294 + 32);
              if ( v260 )
              {
                v318 = v10;
                v322 = v259;
                if ( !*(_BYTE *)(v260 + 588) )
                {
                  DbgPrintEx(
                    0x65u,
                    0,
                    "\n"
                    "We broke in to the debugger as a unrecoverable paging failure occurred after a process had its\n"
                    "virtual address space torn down, yet we do not detect ourselves in the frozen state for that process"
                    ".\n"
                    "DXGPROCESS 0x%I64p and Mm should be inspected for how we reached this state.\n");
                  __debugbreak();
                  v318 = v280;
                  v322 = v277;
                }
              }
              goto LABEL_506;
            }
            if ( IsProcessCommitRelinquished )
            {
              v259 = v322;
              v10 = v280;
              goto LABEL_520;
            }
            v257 = "\n"
                   "Video memory manager cannot ensure forward progress on this paging operation, and the device\n"
                   "\"?? ((dxgmms2!VIDMM_DEVICE*)0x%p)\" will be placed in error.\n"
                   "Paging operation type: Failure to process paging packet \"?? ((dxgmms2!VIDMM_PAGING_QUEUE_PACKET*)0x%"
                   "p)\"\n"
                   "from paging queue \"?? ((dxgmms2!VIDMM_PAGING_QUEUE*)0x%p)\".\n";
            if ( !v26 )
            {
              v257 = "\n"
                     "Video memory manager cannot ensure forward progress on this paging operation, and the device\n"
                     "\"?? ((dxgmms2!VIDMM_DEVICE*)0x%p)\" will be placed in error.\n"
                     "Paging operation type: Failure to resume device\n";
            }
            DbgPrintEx(0x65u, 0, v257, v27, v26, v3);
            DbgPrintEx(
              0x65u,
              0,
              "\n"
              "We broke into the debugger to allow a chance for debugging this issue.\n"
              "\n"
              "To disable debug breaks on unrecoverable paging packet failures, run \"?? dxgmms2!g_UnrecoverablePagingFai"
              "lureDebugMode=1\"\n"
              "or \"ed 0x%p 1\"\n"
              "To re-attempt the failed paging packet execution for debugging purposes, run \"?? dxgmms2!g_UnrecoverableP"
              "agingFailureDebugMode=2\"\n"
              "or \"ed 0x%p 2\"\n"
              "To re-attempt the suspend attempt for debugging purposes, run \"?? dxgmms2!g_UnrecoverablePagingFailureDeb"
              "ugMode=3\"\n"
              "or \"ed 0x%p 3\"\n"
              "!!! Note that option 2 will result in an unrecoverable machine state that should be rebooted after steppin"
              "g through the code is done.!!!\n"
              "\n",
              (const void *)&g_UnrecoverablePagingFailureDebugMode,
              (const void *)&g_UnrecoverablePagingFailureDebugMode,
              (const void *)&g_UnrecoverablePagingFailureDebugMode);
            __debugbreak();
            v25 = v322;
            if ( g_UnrecoverablePagingFailureDebugMode == 2 )
            {
              v287 = v284;
              v318 = v280;
              goto LABEL_69;
            }
            if ( g_UnrecoverablePagingFailureDebugMode != 3 )
            {
              v318 = v280;
              goto LABEL_506;
            }
            v251 = v284;
            v318 = v280;
          }
          else
          {
            if ( g_IsInternalReleaseOrDbg )
            {
              WdLogNewEntry5_WdTrace(v10);
            }
            --v286;
          }
          v287 = v251;
          if ( !v278 )
          {
            goto LABEL_506;
          }
          v96 = v279;
        }
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v10);
        }
        v261 = v302;
        if ( (*((_DWORD *)v27 + 15) & 7) == 0 && VIDMM_DEVICE::IsBetterYieldCandidate(v27, v302) )
        {
          VIDMM_DEVICE::Yield(v261, v27);
          goto LABEL_69;
        }
        VIDMM_DEVICE::Yield(v27, v261);
        if ( v261 != v27 )
        {
          if ( v3 )
          {
            VIDMM_PAGING_QUEUE::RewindPacket(v3, v26);
          }
          v262 = *(_QWORD *)(*(_QWORD *)v1 + 4632LL) - *((_QWORD *)v261 + 29);
          if ( v262 > *((_QWORD *)v1 + 24) )
          {
            *((_QWORD *)v1 + 24) = v262;
            *((_DWORD *)v1 + 50) = 8;
          }
          VIDMM_WORKER_THREAD::EndOperation(v1, 0, 0);
          v8 = v318;
          v3 = 0LL;
          v7 = v319;
          v9 = v282;
          goto LABEL_7;
        }
      }
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(12LL);
    }
    v318 = 0;
LABEL_149:
    if ( *((_QWORD *)v1 + 33) )
    {
      v97 = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *((_QWORD *)v1 + 37));
      v98 = *((_QWORD *)v1 + 39);
      v99 = *(_QWORD *)(*((_QWORD *)v1 + 33) + 16LL);
      v100 = *((_QWORD *)v1 + 38);
      LODWORD(v289) = *((_DWORD *)v1 + 90);
      LODWORD(v293) = *((_DWORD *)v1 + 89);
      v284 = *((_DWORD *)v1 + 94);
      v306 = *((_QWORD *)v1 + 43);
      v286 = *((_DWORD *)v1 + 93);
      v297 = (VIDMM_PROCESS_BUDGET_STATE *)*((_QWORD *)v1 + 42);
      v290 = *((_DWORD *)v1 + 92);
      v291 = (char *)*((_QWORD *)v1 + 41);
      v323 = *((_DWORD *)v1 + 91);
      v294 = *((_QWORD *)v1 + 40);
      LODWORD(v295) = *((_DWORD *)v1 + 88);
      v101 = *((_QWORD *)v1 + 36);
      if ( v101 > 0x100000000LL )
      {
        v103 = 21;
      }
      else
      {
        v56 = !_BitScanReverse((unsigned int *)&v102, v101 >> 12);
        ThreadInformation[1] = v102;
        if ( v56 )
        {
          v103 = 0;
        }
        else
        {
          v103 = v102 + 1;
        }
      }
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v1 + 448, 0);
      *((_QWORD *)v1 + 449) = KeGetCurrentThread();
      v104 = v97;
      v105 = v294;
      ++*((_DWORD *)v1 + v103 + 104);
      if ( *((_QWORD *)v1 + v103 + 63) > v97.QuadPart )
      {
        v104 = *(LARGE_INTEGER *)((char *)v1 + 8 * v103 + 504);
      }
      *((_QWORD *)v1 + v103 + 85) += v97.QuadPart;
      *((LARGE_INTEGER *)v1 + v103 + 63) = v104;
      *((_DWORD *)v1 + v103 + 214) += v323;
      v106 = v105;
      if ( *((_QWORD *)v1 + v103 + 118) > v105 )
      {
        v106 = *((_QWORD *)v1 + v103 + 118);
      }
      *((_QWORD *)v1 + v103 + 140) += v105;
      v107 = (unsigned __int64)v291;
      *((_QWORD *)v1 + v103 + 118) = v106;
      *((_DWORD *)v1 + v103 + 324) += v290;
      v108 = v107;
      if ( *((_QWORD *)v1 + v103 + 173) > v107 )
      {
        v108 = *((_QWORD *)v1 + v103 + 173);
      }
      *((_QWORD *)v1 + v103 + 195) += v107;
      v109 = v297;
      *((_QWORD *)v1 + v103 + 173) = v108;
      *((_DWORD *)v1 + v103 + 434) += v286;
      v110 = v109;
      if ( *((_QWORD *)v1 + v103 + 228) > (unsigned __int64)v109 )
      {
        v110 = (VIDMM_PROCESS_BUDGET_STATE *)*((_QWORD *)v1 + v103 + 228);
      }
      *((_QWORD *)v1 + v103 + 250) += v109;
      v111 = v306;
      *((_QWORD *)v1 + v103 + 228) = v110;
      *((_DWORD *)v1 + v103 + 544) += v284;
      v112 = v111;
      if ( *((_QWORD *)v1 + v103 + 283) > v111 )
      {
        v112 = *((_QWORD *)v1 + v103 + 283);
      }
      *((_QWORD *)v1 + v103 + 305) += v111;
      *((_QWORD *)v1 + v103 + 283) = v112;
      v113 = v98;
      v114 = v100;
      *((_DWORD *)v1 + v103 + 654) += (_DWORD)v293;
      if ( *((_QWORD *)v1 + v103 + 338) > v100 )
      {
        v114 = *((_QWORD *)v1 + v103 + 338);
      }
      *((_QWORD *)v1 + v103 + 360) += v100;
      v115 = (int)v289;
      *((_QWORD *)v1 + v103 + 338) = v114;
      *((_DWORD *)v1 + v103 + 764) += v115;
      if ( *((_QWORD *)v1 + v103 + 393) > v98 )
      {
        v113 = *((_QWORD *)v1 + v103 + 393);
      }
      *((_QWORD *)v1 + v103 + 415) += v98;
      v116 = (int)v295;
      v3 = 0LL;
      *((_QWORD *)v1 + v103 + 393) = v113;
      *((_DWORD *)v1 + v103 + 874) += v116;
      *((_QWORD *)v1 + 449) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v1 + 448, 0);
      KeLeaveCriticalRegion();
      if ( v99 )
      {
        v117 = *((_DWORD *)v1 + 94);
        v25 = *((unsigned int *)v1 + 97);
        v118 = *((_DWORD *)v1 + 96);
        v10 = v281 != 0;
        v119 = *((_DWORD *)v1 + 95);
        *(_DWORD *)(v99 + 1752) += v119;
        *(_DWORD *)(v99 + 1756) += v118;
        *(_DWORD *)(v99 + 1760) += v25;
        *(_DWORD *)(v99 + 1764) += v117;
        *(_DWORD *)(v99 + 1768) += v10;
        if ( v119 || v118 || (_DWORD)v25 || v117 || (_DWORD)v10 )
        {
          *(_BYTE *)(v99 + 1772) = 1;
        }
      }
      *((_QWORD *)v1 + 33) = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( *((_DWORD *)v1 + 7) != 1 )
    {
      goto LABEL_223;
    }
    v120 = *(VIDMM_GLOBAL **)v1;
    v311 = 0;
    v121 = 0;
    ExAcquirePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
    v122 = 0;
    if ( *((_DWORD *)v120 + 1754) )
    {
      do
      {
        v123 = 1616LL * v122;
        v124 = v123 + *((_QWORD *)v120 + 5028);
        if ( (*(_BYTE *)(v124 + 520) & 1) != 0 )
        {
          v125 = VIDMM_PARTITION::_PartitionTree;
          for ( k = 0LL; v125; v125 = v125->Children[0] )
          {
            k = v125->Children;
          }
          while ( k )
          {
            v127 = 344LL * v122 + *(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)v120 + 3) + 240LL) + k[5] + 24);
            v128 = *(_QWORD *)(v127 + 16);
            v131 = 0;
            if ( v128 )
            {
              v129 = 100LL * *(_QWORD *)(v127 + 120);
              v130 = v128 == 3971335373 ? v129 / 0xECB5C4CD : v129 / v128;
              if ( (__int64)(100 - v130) < (unsigned int)dword_1C00764E8 )
              {
                v131 = 1;
              }
            }
            if ( v131 != *(_BYTE *)(v127 + 136) )
            {
              v121 = 1;
              *(_BYTE *)(v127 + 136) = v131;
            }
            v132 = (_QWORD **)k[1];
            v133 = k;
            if ( v132 )
            {
              k = (_QWORD *)k[1];
              for ( m = *v132; m; m = (_QWORD *)*m )
              {
                k = m;
              }
            }
            else
            {
              for ( k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL); k; k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL) )
              {
                if ( (_QWORD *)*k == v133 )
                {
                  break;
                }
                v133 = k;
              }
            }
          }
        }
        else
        {
          v134 = *(_QWORD *)(v124 + 568);
          if ( v134 )
          {
            v135 = (__int64)(100 - 100LL * *(_QWORD *)(v124 + 672) / v134) < (unsigned int)dword_1C00764E8;
          }
          else
          {
            v135 = 0;
          }
          if ( v135 != *(_BYTE *)(v124 + 688) )
          {
            v121 = 1;
            *(_BYTE *)(v124 + 688) = v135;
          }
        }
        v137 = *((_QWORD *)v120 + 5028);
        if ( (*(_BYTE *)(v123 + v137 + 544) & 1) != 0 )
        {
          v138 = VIDMM_PARTITION::_PartitionTree;
          for ( n = 0LL; v138; v138 = v138->Children[0] )
          {
            n = v138->Children;
          }
          while ( n )
          {
            v140 = 344LL * v122 + *(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)v120 + 3) + 240LL) + n[5] + 24);
            v141 = *(_QWORD *)(v140 + 16);
            v144 = 0;
            if ( v141 )
            {
              v142 = 100LL * *(_QWORD *)(v140 + 120);
              v143 = v141 == 3971335373 ? v142 / 0xECB5C4CD : v142 / v141;
              if ( (__int64)(100 - v143) < (unsigned int)dword_1C00764E8 )
              {
                v144 = 1;
              }
            }
            if ( v144 != *(_BYTE *)(v140 + 136) )
            {
              v121 = 1;
              *(_BYTE *)(v140 + 136) = v144;
            }
            v145 = (_QWORD **)n[1];
            v146 = n;
            if ( v145 )
            {
              n = (_QWORD *)n[1];
              for ( ii = *v145; ii; ii = (_QWORD *)*ii )
              {
                n = ii;
              }
            }
            else
            {
              for ( n = (_QWORD *)(n[2] & 0xFFFFFFFFFFFFFFFCuLL); n; n = (_QWORD *)(n[2] & 0xFFFFFFFFFFFFFFFCuLL) )
              {
                if ( (_QWORD *)*n == v146 )
                {
                  break;
                }
                v146 = n;
              }
            }
          }
        }
        else
        {
          v170 = *(_QWORD *)(v123 + v137 + 912);
          if ( v170 )
          {
            v171 = (__int64)(100 - 100LL * *(_QWORD *)(v123 + v137 + 1016) / v170) < (unsigned int)dword_1C00764E8;
          }
          else
          {
            v171 = 0;
          }
          if ( v171 != *(_BYTE *)(v123 + v137 + 1032) )
          {
            v121 = 1;
            *(_BYTE *)(v123 + v137 + 1032) = v171;
          }
        }
        ++v122;
      }
      while ( v122 < *((_DWORD *)v120 + 1754) );
      v1 = this;
    }
    v311 = 0;
    ExReleasePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
    v56 = ((unsigned __int8)v121 | *((_BYTE *)v1 + 184)) == 0;
    *((_BYTE *)v1 + 184) |= v121;
    if ( !v56 )
    {
      VIDMM_GLOBAL::RequestNewBudget(*(VIDMM_GLOBAL **)v1, 0);
    }
    VIDMM_GLOBAL::HandlePromotionCandidates(*(VIDMM_GLOBAL **)v1, &v285);
    v148 = *(VIDMM_GLOBAL **)v1;
    v149 = *(_QWORD *)v1 + 44512LL;
    if ( *(_QWORD *)v1 != -44512LL && *(struct _KTHREAD **)(*(_QWORD *)v1 + 44520LL) == KeGetCurrentThread() )
    {
      WdLogSingleEntry1(1LL, 1453LL);
      v3 = 0LL;
      DxgkLogInternalTriageEvent(
        v263,
        262146LL,
        v264,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1453LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v3 = 0LL;
    }
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v149, 0) )
    {
      if ( bTracingEnabled )
      {
        v212 = *(_DWORD *)(v149 + 24);
        if ( v212 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v150, (const EVENT_DESCRIPTOR *)"g", v151, v212);
        }
      }
      ExAcquirePushLockSharedEx((PULONG_PTR)v149, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)(v149 + 16));
    v152 = *((_QWORD *)v148 + 5568) == (_QWORD)v148 + 44544;
    _InterlockedDecrement((volatile signed __int32 *)(v149 + 16));
    ExReleasePushLockSharedEx((PULONG_PTR)v149, 0);
    KeLeaveCriticalRegion();
    if ( !v152 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v10);
      }
      v8 = 1;
      v318 = 1;
    }
    else
    {
LABEL_223:
      v8 = v318;
    }
LABEL_224:
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v10);
    }
    if ( (unsigned int)(*((_DWORD *)v1 + 6) - 3) > 2 )
    {
      if ( dword_1C00764B0 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v10);
        }
        v153 = *(VIDMM_GLOBAL **)v1;
        v154 = *(_QWORD *)(*(_QWORD *)v1 + 44624LL);
        if ( v154 == *(_QWORD *)(*(_QWORD *)v1 + 44632LL) )
        {
          v155 = 0;
        }
        else
        {
          v304 = 0LL;
          v303 = 14001;
          if ( (byte_1C0076A42 & 0x40) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v10, &EventVidMmProfilerEnter, v25, 14001);
          }
          DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v303, 14001LL);
          v265 = 0;
          if ( *((_DWORD *)v153 + 1754) )
          {
            do
            {
              v296 = 0;
              DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v312, (struct _KTHREAD **)v153 + 5134, 0);
              DXGPUSHLOCK::AcquireShared(v313);
              v314 = 1;
              ExAcquirePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
              VIDMM_GLOBAL::SetupBudgetState(v153, (struct VIDMM_BUDGET_STATE *)&v296, v265);
              VIDMM_GLOBAL::AssignBudgets(v153, (struct VIDMM_BUDGET_STATE *)&v296, D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL);
              if ( (*(_BYTE *)(1616LL * v265 + *((_QWORD *)v153 + 5028) + 544) & 2) != 0 )
              {
                VIDMM_GLOBAL::AssignBudgets(
                  v153,
                  (struct VIDMM_BUDGET_STATE *)&v296,
                  D3DKMT_MEMORY_SEGMENT_GROUP_NON_LOCAL);
              }
              ExReleasePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
              DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v312);
              ++v265;
            }
            while ( v265 < *((_DWORD *)v153 + 1754) );
            v1 = this;
          }
          *((_QWORD *)v153 + 5579) = v154;
          VIDMM_GLOBAL::SendBudgetChangeNotifications(v153);
          v155 = 1;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v303);
          if ( (byte_1C0076A42 & 0x40) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v266, &EventVidMmProfilerExit, v267, v303);
          }
        }
        VIDMM_GLOBAL::HandleTrimWnf(*(VIDMM_GLOBAL **)v1, v155);
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v10);
      }
      v156 = *(VIDMM_GLOBAL **)v1;
      if ( qword_1C0076400 )
      {
        v157 = (VIDMM_GLOBAL *)((char *)v156 + 39960);
        KeEnterCriticalRegion();
        if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v156 + 4997, 0) )
        {
          if ( bTracingEnabled )
          {
            v211 = *((_DWORD *)v156 + 10000);
            if ( v211 != -1 && (byte_1C0076A41 & 1) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v158, (const EVENT_DESCRIPTOR *)"g", v159, v211);
            }
          }
          ExAcquirePushLockSharedEx((PULONG_PTR)v156 + 4997, 0);
        }
        _InterlockedIncrement((volatile signed __int32 *)v156 + 9998);
        v160 = *(VIDMM_GLOBAL **)v157;
        _InterlockedDecrement((volatile signed __int32 *)v156 + 9998);
        v161 = (unsigned __int64 *)((char *)v156 + 39976);
        if ( v160 == v157 )
        {
          ExReleasePushLockSharedEx(v161, 0);
          KeLeaveCriticalRegion();
        }
        else
        {
          ExReleasePushLockSharedEx(v161, 0);
          KeLeaveCriticalRegion();
          if ( (*((_DWORD *)v156 + 1764) & 0x8000) != 0
            || (v176 = *((_QWORD *)v156 + 579) - *((_QWORD *)v156 + 890), v176 >= qword_1C0076400) )
          {
            DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)v156 + 4997);
            v195 = *(VIDMM_GLOBAL **)v157;
            if ( *(VIDMM_GLOBAL **)v157 == v157 )
            {
              v205 = 0;
            }
            else
            {
              VIDMM_GLOBAL::StartPreparation((__int64)v156, 0xFFFFFFFF, 0LL, 0LL, 1001);
              do
              {
                v197 = *(VIDMM_GLOBAL ***)v195;
                v198 = (VIDMM_GLOBAL *)((char *)v195 - 440);
                v199 = v195;
                v195 = (VIDMM_GLOBAL *)v197;
                if ( v197[1] != v199 )
                {
                  goto LABEL_25;
                }
                v200 = (VIDMM_GLOBAL **)*((_QWORD *)v199 + 1);
                if ( *v200 != v199 )
                {
                  goto LABEL_25;
                }
                *v200 = (VIDMM_GLOBAL *)v197;
                v197[1] = (VIDMM_GLOBAL *)v200;
                v201 = *((_QWORD *)v198 + 69);
                *(_QWORD *)v199 = 0LL;
                v202 = *(unsigned __int16 *)(v201 + 4);
                if ( (_WORD)v202 && (_WORD)v202 != 3 )
                {
                  if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
                  {
                    McTemplateK0p_EtwWriteTransfer(v202, &EventProcessOfferAllocation, v196, v198);
                  }
                  v203 = *((_QWORD *)v198 + 15);
                  if ( v203 && (*(_DWORD *)(v203 + 80) & 0x1001) == 0 )
                  {
                    if ( *((_DWORD *)v198 + 28) == 2 )
                    {
                      VIDMM_SEGMENT::OfferAllocation((VIDMM_GLOBAL **)v203, v198);
                    }
                  }
                  else
                  {
                    v204 = (VIDMM_GLOBAL **)*((_QWORD *)v156 + 5004);
                    if ( *v204 != (VIDMM_GLOBAL *)((char *)v156 + 40024) )
                    {
                      goto LABEL_25;
                    }
                    *(_QWORD *)v199 = (char *)v156 + 40024;
                    *((_QWORD *)v199 + 1) = v204;
                    *v204 = v199;
                    *((_QWORD *)v156 + 5004) = v199;
                  }
                }
              }
              while ( v195 != v157 );
              v205 = 1;
            }
            v3 = 0LL;
            *((_QWORD *)v156 + 4998) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)v156 + 4997, 0);
            KeLeaveCriticalRegion();
            *((_QWORD *)v156 + 890) = *((_QWORD *)v156 + 579);
            v177 = -qword_1C0076400;
            if ( v205 )
            {
              VIDMM_GLOBAL::EndPreparation(v156, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
            }
          }
          else
          {
            v177 = v176 - qword_1C0076400;
          }
          VIDMM_WORKER_THREAD::SetTimeout(*(_QWORD *)v156, v177, 3);
        }
      }
      v162 = *(VIDMM_GLOBAL **)v1;
      if ( *(_DWORD *)(*(_QWORD *)v1 + 7056LL)
        || *((_QWORD *)v162 + 895) < (unsigned __int64)qword_1C0076440
        && *((_DWORD *)v162 + 1792) < (unsigned int)dword_1C0076448 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v10);
        }
        VIDMM_GLOBAL::ProcessSystemMemoryOfferList(*(VIDMM_GLOBAL **)v1);
        v163 = *(VIDMM_GLOBAL **)v1;
        if ( (*(_DWORD *)(*(_QWORD *)v1 + 7056LL) & 0x8000) != 0 )
        {
          VIDMM_GLOBAL::StartPreparation((__int64)v163, 0xFFFFFFFF, 0LL, 0LL, 1003);
          v268 = 0;
          if ( *((_DWORD *)v163 + 926) )
          {
            do
            {
              VIDMM_SEGMENT::TrimOfferLists(*(_QWORD **)(*((_QWORD *)v163 + 464) + 8LL * v268++), 12, 0LL, 0LL);
            }
            while ( v268 < *((_DWORD *)v163 + 926) );
            v1 = this;
          }
          VIDMM_GLOBAL::EndPreparation(v163, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
        }
        v164 = (_QWORD *)(*(_QWORD *)v1 + 3720LL);
        v164[1] = v164;
        *v164 = v164;
        v162 = *(VIDMM_GLOBAL **)v1;
        if ( qword_1C00763F8 )
        {
          v165 = 0x8000000000000000uLL;
          if ( *((_BYTE *)v162 + 40178) )
          {
            v173 = *((_DWORD *)v162 + 926);
            v174 = 0;
            if ( v173 )
            {
              while ( 1 )
              {
                v175 = *(_QWORD *)(*((_QWORD *)v162 + 464) + 8LL * v174);
                if ( (*(_DWORD *)(v175 + 80) & 0x1001) != 0 && *(_QWORD *)(v175 + 176) != v175 + 176 )
                {
                  break;
                }
                if ( ++v174 >= v173 )
                {
                  goto LABEL_249;
                }
              }
              *((_QWORD *)v162 + 889) = *((_QWORD *)v162 + 579);
              *((_BYTE *)v162 + 40178) = 0;
              v165 = -qword_1C00763F8;
            }
          }
          else
          {
            v166 = *((_QWORD *)v162 + 579) - *((_QWORD *)v162 + 889);
            if ( v166 >= qword_1C00763F8 )
            {
              VIDMM_GLOBAL::StartPreparation((__int64)v162, 0xFFFFFFFF, 0LL, 0LL, 207);
              v206 = VIDMM_GLOBAL::CleanupMarkedForEvictionAllocationsWorker(v162);
              VIDMM_GLOBAL::EndPreparation(v162, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
              if ( !v206 )
              {
                *((_BYTE *)v162 + 40178) = 1;
              }
            }
            else
            {
              v165 = v166 - qword_1C00763F8;
            }
          }
LABEL_249:
          VIDMM_WORKER_THREAD::SetTimeout(*(_QWORD *)v162, v165, 2);
          v162 = *(VIDMM_GLOBAL **)v1;
        }
      }
      v8 = v318;
      if ( !v318 && !VIDMM_GLOBAL::UnderCleanupLimit(v162) )
      {
        VIDMM_GLOBAL::ResetCleanupCounters(v167, 1);
        v282 = 1;
      }
      NextPendingTermination = VIDMM_GLOBAL::GetNextPendingTermination(*(KSPIN_LOCK **)v1, &v283);
      if ( NextPendingTermination )
      {
        memset(v315, 0, 0x58uLL);
        v185 = *(VIDMM_GLOBAL **)v1;
        v315[2] = NextPendingTermination;
        LODWORD(v315[0]) = 200;
        v288 = 0;
        v307 = 0LL;
        VIDMM_GLOBAL::ProcessDeferredCommand(v185, (struct _VIDMM_DEFERRED_COMMAND *)v315, &v288, 0, 0LL, 0LL, 0, &v307);
      }
      v169 = *(VIDMM_GLOBAL **)v1;
      if ( *(_BYTE *)(*(_QWORD *)v1 + 40938LL) )
      {
        v269 = 0;
        if ( *((_DWORD *)v169 + 1754) )
        {
          do
          {
            v270 = *((_QWORD *)v169 + 5028) + 1616LL * v269;
            if ( !*(_DWORD *)(v270 + 440) && (*(_BYTE *)(v270 + 445) & 1) == 0 )
            {
              for ( jj = 0; jj < *(_DWORD *)(v270 + 32); ++jj )
              {
                v272 = *((_QWORD *)v169 + 464);
                v10 = jj + *(_DWORD *)(v270 + 28);
                v273 = *(_QWORD *)(v272 + 8 * v10);
                if ( *(_DWORD *)(v273 + 368) != -1 )
                {
                  if ( (*(_BYTE *)(v270 + 445) & 1) == 0 )
                  {
                    v274 = VIDMM_SEGMENT::DriverId(*(VIDMM_SEGMENT **)(v272 + 8 * v10));
                    if ( v274 == *(_DWORD *)(v270 + 68) || v274 == *(_DWORD *)(v270 + 52) )
                    {
                      if ( *(_QWORD *)(v270 + 472) != v270 + 472 )
                      {
                        VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(v169, v269);
                        VIDMM_GLOBAL::StartPreparation((__int64)v169, v269, 0LL, 0LL, 121);
                        VIDMM_GLOBAL::FlushScratchGpuVaRanges(v169, v269);
                        VIDMM_GLOBAL::EndPreparation(v169, v269, 0LL, 0LL, 0LL, 0LL);
                      }
                      VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(v169, v269);
                      *(_BYTE *)(v270 + 445) |= 1u;
                    }
                  }
                  (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))v169 + 5018))(
                    *((_QWORD *)v169 + 5019),
                    *(unsigned int *)(v273 + 368),
                    0LL);
                }
              }
            }
            ++v269;
          }
          while ( v269 < *((_DWORD *)v169 + 1754) );
          v8 = v318;
        }
        *((_BYTE *)v169 + 40938) = 0;
      }
    }
    v7 = v319;
    v6 = (unsigned __int64 *)((char *)v1 + 56);
    v9 = v282;
  }
  while ( v8 );
  v11 = *((_DWORD *)v1 + 7);
  if ( v11 == *((_DWORD *)v1 + 6) )
  {
    goto LABEL_3;
  }
  if ( v11 == 5 )
  {
    v229 = (_QWORD **)(*(_QWORD *)v1 + 44608LL);
    for ( kk = *v229; kk != v229; kk = (_QWORD *)*kk )
    {
      v231 = (VIDMM_GLOBAL **)(kk - 26);
      if ( !*(kk - 2) && v231[3] )
      {
        VIDMM_DEVICE::FullySuspend(v231);
      }
    }
  }
  v225 = (_KEVENT *)(*((_QWORD *)v1 + 22) + 48LL);
  *((_DWORD *)v1 + 6) = *((_DWORD *)v1 + 7);
  KeSetEvent(v225, 0, 0);
  if ( *((_DWORD *)v1 + 7) != 2 )
  {
LABEL_3:
    v12 = *(VIDMM_GLOBAL **)v1;
    v13 = 0;
    if ( *(_DWORD *)(*(_QWORD *)v1 + 3704LL) )
    {
      do
      {
        v10 = *(_QWORD *)(*((_QWORD *)v12 + 464) + 8LL * v13);
        if ( (*(_BYTE *)(v10 + 82) & 1) != 0 )
        {
          VIDMM_SEGMENT::CurateVPR((VIDMM_SEGMENT *)v10);
        }
        ++v13;
      }
      while ( v13 < *((_DWORD *)v12 + 926) );
    }
LABEL_7:
    v6 = (unsigned __int64 *)((char *)v1 + 56);
    goto LABEL_8;
  }
  *((_QWORD *)v1 + 8) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v1 + 7, 0);
  KeLeaveCriticalRegion();
  ObfDereferenceObject(*((PVOID *)v1 + 1));
  PsTerminateSystemThread(0);
}
