/*
 * XREFs of PpmIdleSelectStates
 * Callers:
 *     PoIdle
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceKernelEvent
 *     KeAddProcessorAffinityEx
 *     KeQueryActiveProcessorCountEx
 *     KeQueryPerformanceCounter
 *     KiGetNextTimerExpirationDueTime
 *     KiSubtractAffinityEx
 *     memset
 *     MmGetNextNode
 *     PoCopyDeepIdleMask
 *     PpmCheckPreConditionsForDeepSleep
 *     PpmEstimateIdleDuration
 *     PpmIdleCheckCoordinatedStateEligibility
 *     PpmIdleRollbackCoordinatedSelection
 *     PpmIdleSetSynchronizationState
 *     PpmIdleUpdateIdleReevaluationDuration
 *     PpmIdleUpdateSelectionStatistics
 *     PpmUnlockProcessors
 */

unsigned __int64 *__fastcall PpmIdleSelectStates(
        __int64 a1,
        char a2,
        _QWORD *a3,
        unsigned __int64 *a4,
        char *a5,
        unsigned int *a6,
        int *a7,
        unsigned __int64 *a8,
        bool *a9)
{
  __int64 v10; // r13
  __int64 v11; // r14
  __int64 v12; // rdi
  LARGE_INTEGER PerformanceCounter; // rdx
  struct _KPRCB *v14; // r12
  LARGE_INTEGER v15; // rbx
  __int64 v16; // r13
  unsigned __int64 v17; // rdx
  int v18; // ecx
  char v19; // al
  unsigned __int8 ClockOwner; // bl
  _PPM_IDLE_STATES *IdleStates; // rdi
  unsigned __int64 v22; // r13
  _PPM_IDLE_STATES *v23; // rsi
  unsigned __int64 v24; // r12
  struct _KPRCB *v25; // r10
  unsigned __int64 v26; // r15
  unsigned __int8 PlatformIdle; // al
  int v28; // r14d
  unsigned __int64 v29; // rbx
  __int16 v30; // r14
  unsigned __int64 v31; // rsi
  unsigned int InterruptRate; // ecx
  ULONG v33; // eax
  bool v34; // zf
  unsigned __int8 v35; // al
  struct _KPRCB *v36; // rsi
  __int64 v37; // rdi
  int v38; // r14d
  __int64 (__fastcall *v39)(_QWORD, __int64); // rax
  __int64 v40; // r15
  unsigned int v41; // ebx
  int v42; // eax
  char v43; // r12
  char v44; // r14
  unsigned __int64 v45; // r13
  __int64 v46; // r11
  unsigned int v47; // r15d
  __int64 v48; // r9
  unsigned int v49; // r10d
  __int64 v50; // rax
  __int64 v51; // r13
  unsigned __int64 v52; // r15
  unsigned __int64 v53; // r14
  unsigned __int8 v54; // dl
  int v55; // eax
  int v56; // ecx
  unsigned __int64 v57; // rbx
  unsigned __int64 v58; // rdi
  unsigned int v59; // ecx
  ULONG v60; // eax
  _PPM_IDLE_STATES *v61; // r8
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r9
  __int64 v66; // r10
  unsigned int v67; // r8d
  __int64 v68; // rax
  unsigned int v69; // r8d
  unsigned int *v70; // r14
  unsigned int v71; // ecx
  bool v72; // al
  int v73; // r15d
  unsigned __int64 *result; // rax
  unsigned __int64 v75; // rdx
  unsigned int *v76; // rax
  int VetoPresent; // eax
  unsigned int v78; // eax
  unsigned int (__fastcall *IdleAvailabilityCheck)(void *, unsigned int); // rax
  unsigned int (__fastcall *v80)(_QWORD, _QWORD, __int64); // rax
  char v81; // bl
  int v82; // r10d
  __int64 v83; // r11
  unsigned int v84; // edx
  unsigned __int64 v85; // r8
  unsigned __int64 v86; // r9
  unsigned __int16 v87; // r10
  unsigned __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rax
  unsigned __int64 v91; // rax
  __int64 v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r9
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned __int16 *v97; // r10
  int *v98; // r14
  int v99; // r15d
  unsigned int v100; // r9d
  __int64 v101; // rcx
  _KSCHEDULER_SUBNODE *v102; // rcx
  unsigned __int64 DeepIdleSet; // rdx
  unsigned __int64 Mask; // r8
  char v105; // bl
  unsigned int v106; // edx
  __int64 v107; // r11
  unsigned int v108; // r8d
  unsigned __int64 v109; // r13
  unsigned __int64 v110; // rbx
  _PPM_IDLE_STATES *v111; // rdx
  unsigned __int16 v112; // r8
  unsigned __int64 v113; // rdx
  __int64 v114; // rax
  _PPM_IDLE_STATES *v115; // rax
  __int64 v116; // rcx
  __int64 v117; // rcx
  __int64 v118; // r9
  __int64 v119; // r10
  unsigned __int64 v120; // rdx
  int NextNode; // eax
  signed __int64 v122; // rax
  __int64 v123; // r12
  _DWORD *v124; // rcx
  int v125; // eax
  _QWORD *v126; // r10
  unsigned int v127; // r13d
  _DWORD *v128; // r9
  int v129; // r8d
  int v130; // r11d
  unsigned int v131; // edx
  __int64 v132; // rax
  __int64 v133; // r15
  char v134; // cl
  __int64 v135; // r9
  int v136; // r8d
  unsigned __int64 *v137; // rax
  __int64 v138; // rax
  __int64 v139; // r12
  __int64 v140; // r14
  unsigned int (__fastcall *v141)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v142; // rcx
  __int64 v143; // r12
  __int64 v144; // rcx
  _DWORD *v145; // rax
  _LIST_ENTRY *p_VetoListHead; // rax
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v148; // r11
  unsigned int v149; // eax
  unsigned int v150; // ecx
  _DWORD *v151; // rdx
  unsigned int v152; // eax
  unsigned __int64 v153; // [rsp+20h] [rbp-E0h]
  __int64 v154; // [rsp+50h] [rbp-B0h] BYREF
  int v155; // [rsp+58h] [rbp-A8h] BYREF
  char v156; // [rsp+5Ch] [rbp-A4h]
  int v157; // [rsp+60h] [rbp-A0h]
  unsigned int v158; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 v159; // [rsp+68h] [rbp-98h]
  unsigned int v160; // [rsp+70h] [rbp-90h]
  struct _KPRCB *v161; // [rsp+78h] [rbp-88h]
  _PPM_IDLE_STATES *v162; // [rsp+80h] [rbp-80h]
  int v163; // [rsp+88h] [rbp-78h] BYREF
  int v164; // [rsp+8Ch] [rbp-74h] BYREF
  int v165; // [rsp+90h] [rbp-70h] BYREF
  __int64 v166; // [rsp+98h] [rbp-68h]
  ULONG v167; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v168; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v169; // [rsp+B8h] [rbp-48h]
  unsigned int *v170; // [rsp+C0h] [rbp-40h]
  unsigned int v171; // [rsp+C8h] [rbp-38h]
  unsigned __int64 *v172; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v173; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v174; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v175; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v176; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v177; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v178; // [rsp+100h] [rbp+0h]
  int v179; // [rsp+108h] [rbp+8h]
  __int64 v180; // [rsp+110h] [rbp+10h]
  bool *v181; // [rsp+118h] [rbp+18h]
  __int64 v182; // [rsp+120h] [rbp+20h]
  int v183; // [rsp+12Ch] [rbp+2Ch]
  unsigned int *v184; // [rsp+138h] [rbp+38h]
  int *v185; // [rsp+140h] [rbp+40h]
  char *v186; // [rsp+148h] [rbp+48h]
  unsigned __int64 *v187; // [rsp+150h] [rbp+50h]
  _DWORD *v188; // [rsp+158h] [rbp+58h] BYREF
  int v189; // [rsp+160h] [rbp+60h]
  int v190; // [rsp+164h] [rbp+64h]
  unsigned int *v191; // [rsp+168h] [rbp+68h] BYREF
  int v192; // [rsp+170h] [rbp+70h]
  int v193; // [rsp+174h] [rbp+74h]
  int v194; // [rsp+180h] [rbp+80h]
  _DWORD v195[135]; // [rsp+184h] [rbp+84h] BYREF
  _DWORD v196[68]; // [rsp+3A0h] [rbp+2A0h] BYREF

  v186 = a5;
  v184 = a6;
  v185 = a7;
  v187 = a8;
  v175 = a3;
  v156 = a2;
  v161 = (struct _KPRCB *)a1;
  v181 = a9;
  v172 = a4;
  memset(v196, 0, 0x108uLL);
  v10 = *(_QWORD *)(a1 + 33600);
  v182 = *(_QWORD *)(a1 + 33608);
  v11 = 0LL;
  v178 = PpmPlatformStates;
  v12 = *(_QWORD *)(a1 + 33600);
  v180 = v10;
  LOBYTE(v154) = 0;
  LOBYTE(v157) = 1;
  v168 = 0LL;
  HIDWORD(v154) = 0;
  v169 = 0LL;
  v160 = 0;
  v170 = 0LL;
  v158 = 0;
  v155 = 0;
  v174 = 0LL;
  v173 = 0LL;
  v165 = 0;
  v171 = PopFxSystemLatencyHint;
  while ( (SharedUserData.TimeUpdateLock & 1) != 0 )
  {
    _mm_pause();
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v14 = v161;
  v15 = PerformanceCounter;
  v16 = v180;
  if ( PerformanceCounter.QuadPart > SharedUserData.BaselineInterruptTimeQpc )
  {
    v166 = 0LL;
    v17 = -1LL - SharedUserData.BaselineInterruptTimeQpc + PerformanceCounter.QuadPart;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v17 <<= SharedUserData.QpcInterruptTimeIncrementShift;
    }
    v11 = (v17 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
    v166 = v11;
  }
  *v172 = v11 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *(LARGE_INTEGER *)(v12 + 696) = v15;
  *(_QWORD *)(v12 + 704) = v14->PowerState.IdleTimeTotal + v14->PowerState.PerfFeedback.StallTime;
  *(_BYTE *)(v12 + 738) = v14->PowerState.Parked;
  *(_BYTE *)(v12 + 736) = v14->PowerState.IdlePolicy.PromotePercent;
  *(_BYTE *)(v12 + 737) = v14->PowerState.IdlePolicy.DemotePercent;
  *(_BYTE *)(v12 + 739) = 1;
  if ( v14->ClockOwner )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v167 = 0;
    v97 = (unsigned __int16 *)KeNodeBlock[CurrentPrcb->SchedulerSubNode->Affinity.Reserved[0]];
    v98 = &KiProcessorIndexToNumberMappingTable[CurrentPrcb->Number];
    v99 = *v97;
    while ( 1 )
    {
      v100 = *((_DWORD *)v97 + 4);
      while ( v100 )
      {
        _BitScanForward((unsigned int *)&v101, v100);
        v179 = v101;
        v100 &= ~(1 << v101);
        v102 = *(_KSCHEDULER_SUBNODE **)&v97[4 * v101 + 12];
        DeepIdleSet = v102->DeepIdleSet;
        Mask = v102->Affinity.Mask;
        if ( v102 == CurrentPrcb->SchedulerSubNode )
        {
          DeepIdleSet &= ~(1LL << CurrentPrcb->GroupIndex);
          _bittestandreset64((__int64 *)&Mask, *v98 & 0x3F);
        }
        if ( DeepIdleSet != Mask )
        {
          goto LABEL_8;
        }
      }
      NextNode = MmGetNextNode(v99, (int *)&v167);
      v18 = -1;
      if ( NextNode == -1 )
      {
        break;
      }
      v97 = (unsigned __int16 *)KeNodeBlock[NextNode];
    }
    *(_BYTE *)(v12 + 740) = 1;
    *(_WORD *)(v12 + 56) |= 0x80u;
  }
  else
  {
LABEL_8:
    *(_BYTE *)(v12 + 740) = 0;
    v18 = -1;
  }
  if ( *(_BYTE *)(v12 + 1) )
  {
    *(_WORD *)(v12 + 56) |= 0x100u;
    v18 = *(_DWORD *)(v12 + 36);
  }
  *(_DWORD *)(v12 + 728) = v18;
  if ( PpmIdleRespectIdleStateMax )
  {
    v19 = BYTE6(PpmCurrentProfile[55 * dword_140C3D8AC + 24]);
    *(_BYTE *)(v12 + 742) = v19;
    if ( v19 )
    {
      *(_WORD *)(v12 + 56) |= 0x4000u;
    }
  }
  else
  {
    *(_BYTE *)(v12 + 742) = 0;
  }
  *v175 = v15.QuadPart;
  *(_QWORD *)(v16 + 344) = 2097153LL;
  memset((void *)(v16 + 352), 0, 0x100uLL);
  ClockOwner = v14->ClockOwner;
  IdleStates = v14->PowerState.IdleStates;
  v162 = IdleStates;
  v22 = *v172;
  v159 = *v172;
  if ( !ClockOwner && KiSerializeTimerExpiration )
  {
    v175 = 0LL;
    _m_prefetchw(&PpmPlatformIdleHint);
    v120 = PpmPlatformIdleHint;
    if ( (_WORD)PpmPlatformIdleHint )
    {
      while ( 1 )
      {
        v122 = _InterlockedCompareExchange64(&PpmPlatformIdleHint, v120 ^ (unsigned __int16)(v120 ^ (v120 - 1)), v120);
        if ( v120 == v122 )
        {
          break;
        }
        v120 = v122;
        _mm_pause();
        if ( !(_WORD)v122 )
        {
          goto LABEL_181;
        }
      }
      v175 = (_QWORD *)(v120 >> 16);
    }
LABEL_181:
    ClockOwner = v14->ClockOwner;
    v23 = v14->PowerState.IdleStates;
  }
  else
  {
    v175 = 0LL;
    v23 = IdleStates;
  }
  if ( !v156 || KiClockTimerPerCpuTickScheduling || (v24 = PpmPerfQosIdleExpirationTimeout, ClockOwner) )
  {
    v24 = -1LL;
  }
  memset(&v195[1], 0, 0x100uLL);
  v25 = v161;
  v26 = -1LL;
  PlatformIdle = v23->PrepareInfo.Constraints.PlatformIdle;
  v28 = -(ClockOwner != 0);
  v29 = KiClockTimerNextTickTime;
  v30 = v28 & 8;
  v176 = 0LL;
  v163 = 2;
  if ( v161->ClockOwner )
  {
    if ( PlatformIdle && !(_BYTE)KiDynamicTickDisableReason && !KiClockState )
    {
      KiGetNextTimerExpirationDueTime(v161, 1, v22, 0, 0, &v176, &v163, 0LL);
      v25 = v161;
      if ( v22 + (unsigned int)KiLastRequestedTimeIncrement < v176 )
      {
        v29 = v176;
      }
      else
      {
        v163 = 2;
      }
    }
  }
  else
  {
    KiGetNextTimerExpirationDueTime(v161, 0, v22, 0, 0, &v176, &v163, 0LL);
    v25 = v161;
    if ( v29 <= v176 )
    {
      v29 = v176;
    }
  }
  if ( v29 == -1LL )
  {
    v31 = -1LL;
  }
  else
  {
    v31 = 0LL;
    if ( v29 > v22 )
    {
      v31 = v29 - v22;
    }
  }
  if ( v31 >= v24 )
  {
    v31 = v24;
  }
  InterruptRate = v25->InterruptRate;
  if ( InterruptRate )
  {
    v33 = KeMaximumIncrement / (InterruptRate + 1);
    if ( !v33 )
    {
      v33 = 1;
    }
    v26 = v33;
  }
  if ( v31 <= v26 )
  {
    v26 = v31;
  }
  else
  {
    v30 |= 1u;
  }
  v194 = 2097153;
  memset(v195, 0, 0x104uLL);
  if ( !PpmIdleDurationExpirationTimeout )
  {
    goto LABEL_35;
  }
  if ( !v161->ClockOwner )
  {
    goto LABEL_35;
  }
  v105 = 0;
  memset(&v195[1], 0, 8LL * (unsigned __int16)v194);
  LOWORD(v194) = 1;
  v106 = 0;
  if ( !KeNumberNodes )
  {
    goto LABEL_35;
  }
  do
  {
    v107 = KeNodeBlock[v106];
    v108 = *(_DWORD *)(v107 + 16);
    while ( v108 )
    {
      _BitScanForward((unsigned int *)&v116, v108);
      v108 &= ~(1 << v116);
      v117 = *(_QWORD *)(v107 + 8 * v116 + 24);
      v118 = *(unsigned __int16 *)(v117 + 136);
      v119 = *(_QWORD *)(v117 + 72);
      if ( (unsigned __int16)v194 <= (unsigned __int16)v118 )
      {
        if ( HIWORD(v194) <= (unsigned __int16)v118 )
        {
          goto LABEL_169;
        }
        LOWORD(v194) = v118 + 1;
      }
      *(_QWORD *)&v195[2 * v118 + 1] |= v119;
LABEL_169:
      if ( *(_QWORD *)(v117 + 72) )
      {
        v105 = 1;
      }
    }
    ++v106;
  }
  while ( v106 < (unsigned __int16)KeNumberNodes );
  IdleStates = v162;
  v109 = v159;
  if ( v105 )
  {
    v110 = *(_QWORD *)&v195[1];
    v111 = 0LL;
    LOWORD(v159) = 0;
    v162 = 0LL;
    v112 = 0;
    while ( v110 )
    {
LABEL_162:
      _BitScanForward64(&v113, v110);
      v110 &= ~(1LL << v113);
      v167 = KiProcessorNumberToIndexMappingTable[64 * v112 + (unsigned __int8)v113];
      if ( v167 >= KeQueryActiveProcessorCountEx(0xFFFFu) )
      {
        v114 = 0LL;
      }
      else
      {
        _mm_lfence();
        v114 = KiProcessorBlock[v167];
      }
      v115 = *(_PPM_IDLE_STATES **)(v114 + 33648);
      v111 = v162;
      v112 = v159;
      if ( v115 != (_PPM_IDLE_STATES *)-1LL && v115 > v162 )
      {
        v111 = v115;
        v162 = v115;
      }
    }
    while ( 1 )
    {
      LOWORD(v159) = ++v112;
      if ( v112 >= (unsigned int)(unsigned __int16)v194 )
      {
        break;
      }
      v110 = *(_QWORD *)&v195[2 * v112 + 1];
      if ( v110 )
      {
        goto LABEL_162;
      }
    }
    if ( v111 && v31 + v109 > (unsigned __int64)v111 )
    {
      v30 |= 0x2000u;
      v31 = (unsigned __int64)v111 > v109 ? (unsigned int)((_DWORD)v111 - v109) : 1LL;
      if ( v31 < v26 )
      {
        v26 = v31;
      }
    }
  }
LABEL_35:
  if ( v26 < (unsigned __int64)v175 )
  {
    v26 = (unsigned __int64)v175;
    v31 = (unsigned __int64)v175;
    v30 |= 0x1000u;
  }
  IdleStates->ReasonFlags |= v30;
  v34 = v156 == 0;
  v35 = v163;
  IdleStates->IdleReevaluationDuration = v24;
  IdleStates->PrepareInfo.Constraints.MaxIdleDuration = v31;
  v36 = v161;
  IdleStates->PrepareInfo.Constraints.ExpectedWakeReason = v35;
  IdleStates->PrepareInfo.Constraints.ExpectedIdleDuration = v26;
  if ( v34 || KiClockTimerPerCpuTickScheduling || v36->ClockOwner )
  {
    *(_QWORD *)&v168 = -1LL;
  }
  else
  {
    *(_QWORD *)&v168 = PpmPerfQosIdleExpirationTimeout;
  }
  v37 = v180;
  v38 = -1;
  LODWORD(v159) = -1;
  v39 = *(__int64 (__fastcall **)(_QWORD, __int64))(v180 + 632);
  if ( v39 )
  {
    v38 = v39(*(_QWORD *)(v180 + 688), v180 + 696);
    LODWORD(v159) = v38;
  }
  if ( v36->PowerState.IdlePolicy.ForceLightIdle )
  {
    v38 = 0;
    LODWORD(v159) = 0;
  }
  v40 = v178;
  if ( !v178 )
  {
    v41 = HIDWORD(v154);
    goto LABEL_45;
  }
  *(_QWORD *)(v37 + 776) = 2097153LL;
  memset((void *)(v37 + 784), 0, 0x100uLL);
  PoCopyDeepIdleMask((unsigned __int16 *)(v37 + 776));
  KeAddProcessorAffinityEx((unsigned __int16 *)(v37 + 776), v36->Number);
  v123 = v37 + 1088;
  v124 = *(_DWORD **)(v37 + 1048);
  v166 = *(_QWORD *)(v40 + 48);
  v125 = *(_DWORD *)v40;
  v169 = v124;
  memset(v124, 0, 4 * v125 + 8);
  v41 = HIDWORD(v154);
  v126 = 0LL;
  v127 = 0;
  v128 = v169;
  if ( !*(_DWORD *)(v37 + 1072) )
  {
    goto LABEL_252;
  }
  LOBYTE(v129) = v157;
  v130 = 1;
  v131 = 0;
  while ( 2 )
  {
    v132 = *(_QWORD *)(v37 + 1080);
    if ( PpmIdleVetoBias || !*(_BYTE *)(v132 + 24LL * v127 + 1) )
    {
      LODWORD(v140) = -2;
      v144 = v131 + 2LL;
LABEL_244:
      v128[v144] = v140;
      ++v131;
      ++v127;
      v160 = v131;
      if ( v127 < *(_DWORD *)(v37 + 1072) )
      {
        v38 = v159;
        continue;
      }
      v160 = v131;
LABEL_252:
      *(_DWORD *)(v123 + 4) = 0;
      *v128 = -1;
      PpmUnlockProcessors((unsigned __int16 *)(v37 + 344), v37 + 344);
LABEL_45:
      v42 = *(_DWORD *)(v37 + 40);
      v43 = 0;
      v44 = 1;
      v170 = *(unsigned int **)(v37 + 1040);
      memset(v170, 0, 4 * v42 + 8);
      v45 = *(_QWORD *)(v37 + 48);
      v46 = 0LL;
      v47 = 0;
      v162 = (_PPM_IDLE_STATES *)v45;
      v157 = 0;
      if ( !*(_DWORD *)(v37 + 1056) )
      {
        v70 = v170;
        v71 = 0;
LABEL_93:
        v73 = -1;
        goto LABEL_94;
      }
      v48 = 2147483658LL;
      v49 = 0x80000000;
      while ( 2 )
      {
        v50 = *(_QWORD *)(v37 + 1064);
        v51 = v47;
        v166 = v47;
        v41 = *(_DWORD *)(v50 + 24LL * v47 + 4);
        HIDWORD(v154) = v41;
        if ( !v178
          && v41 == *(_DWORD *)(v37 + 40) - 1
          && *(_BYTE *)(v37 + 740)
          && PpmCheckPreConditionsForDeepSleep((__int64)v36) )
        {
          if ( !v43 )
          {
            v44 = 1;
          }
          v43 = 1;
        }
        else
        {
          if ( v43 == 1 )
          {
            v44 = 1;
          }
          v43 = 0;
        }
        if ( v44 )
        {
          LOBYTE(v161) = 0;
          v52 = *v172;
          memset(&v195[67], 0, 0x108uLL);
          v53 = -1LL;
          v54 = v36->PowerState.IdleStates->PrepareInfo.Constraints.PlatformIdle;
          v55 = 0;
          v155 = 0;
          if ( v36->ClockOwner )
          {
            v55 = 8;
            v155 = 8;
          }
          if ( v43 )
          {
            v155 = v55 | 4;
          }
          v56 = 2;
          v57 = KiClockTimerNextTickTime;
          v164 = 2;
          v177 = 0LL;
          if ( v36->ClockOwner )
          {
            if ( v54 && !(_BYTE)KiDynamicTickDisableReason && !KiClockState )
            {
              KiGetNextTimerExpirationDueTime(v36, 1, v52, v43, 0, &v177, &v164, 0LL);
              if ( v52 + (unsigned int)KiLastRequestedTimeIncrement < v177 )
              {
                v57 = v177;
                goto LABEL_61;
              }
              v56 = 2;
            }
          }
          else
          {
            KiGetNextTimerExpirationDueTime(v36, 0, v52, v43, 0, &v177, &v164, 0LL);
            if ( v57 <= v177 )
            {
              v57 = v177;
            }
LABEL_61:
            v56 = v164;
          }
          if ( v57 == -1LL )
          {
            v58 = -1LL;
          }
          else
          {
            v58 = 0LL;
            if ( v57 > v52 )
            {
              v58 = v57 - v52;
            }
          }
          v165 = v56;
          if ( v58 >= (unsigned __int64)v168 )
          {
            v58 = v168;
          }
          if ( !v43 )
          {
            v59 = v36->InterruptRate;
            if ( v59 )
            {
              v60 = KeMaximumIncrement / (v59 + 1);
              if ( !v60 )
              {
                v60 = 1;
              }
              v53 = v60;
            }
          }
          if ( v58 <= v53 )
          {
            v53 = v58;
          }
          else
          {
            v155 |= 1u;
          }
          v195[67] = 2097153;
          memset(&v195[68], 0, 0x104uLL);
          if ( !PpmIdleDurationExpirationTimeout || !v36->ClockOwner )
          {
            goto LABEL_76;
          }
          v81 = 0;
          memset(&v195[69], 0, 8LL * LOWORD(v195[67]));
          v46 = 0LL;
          v82 = 0;
          LOWORD(v195[67]) = 1;
          if ( KeNumberNodes )
          {
LABEL_128:
            v83 = KeNodeBlock[v82];
            v84 = *(_DWORD *)(v83 + 16);
            while ( 1 )
            {
              if ( !v84 )
              {
                if ( ++v82 >= (unsigned int)(unsigned __int16)KeNumberNodes )
                {
                  v51 = v166;
                  if ( v81 )
                  {
                    v85 = *(_QWORD *)&v195[69];
                    v86 = 0LL;
                    v87 = 0;
                    while ( v85 )
                    {
LABEL_134:
                      _BitScanForward64(&v88, v85);
                      v85 &= ~(1LL << v88);
                      v89 = (unsigned int)KiProcessorNumberToIndexMappingTable[64 * v87 + (unsigned __int8)v88];
                      if ( (unsigned int)v89 >= (unsigned int)KeNumberProcessors_0 )
                      {
                        v90 = 0LL;
                      }
                      else
                      {
                        _mm_lfence();
                        v90 = KiProcessorBlock[v89];
                      }
                      v91 = *(_QWORD *)(v90 + 33648);
                      if ( v91 > v86 && v91 != -1LL )
                      {
                        v86 = v91;
                      }
                    }
                    while ( ++v87 < (unsigned int)LOWORD(v195[67]) )
                    {
                      v85 = *(_QWORD *)&v195[2 * v87 + 69];
                      if ( v85 )
                      {
                        goto LABEL_134;
                      }
                    }
                    if ( v86 && v58 + v52 > v86 )
                    {
                      v155 |= 0x2000u;
                      v58 = v86 > v52 ? (unsigned int)(v86 - v52) : 1LL;
                      if ( v58 < v53 )
                      {
                        v53 = v58;
                      }
                    }
                  }
LABEL_76:
                  v46 = 0LL;
                  break;
                }
                goto LABEL_128;
              }
              _BitScanForward((unsigned int *)&v92, v84);
              v183 = 0;
              v84 &= ~(1 << v92);
              v93 = *(_QWORD *)(v83 + 8 * v92 + 24);
              v94 = *(unsigned __int16 *)(v93 + 136);
              v95 = *(_QWORD *)(v93 + 72);
              if ( LOWORD(v195[67]) <= (unsigned __int16)v94 )
              {
                if ( HIWORD(v195[67]) <= (unsigned __int16)v94 )
                {
                  goto LABEL_141;
                }
                LOWORD(v195[67]) = v94 + 1;
              }
              *(_QWORD *)&v195[2 * v94 + 69] |= v95;
LABEL_141:
              if ( *(_QWORD *)(v93 + 72) )
              {
                v81 = 1;
              }
            }
          }
          v41 = HIDWORD(v154);
          v49 = 0x80000000;
          v47 = v157;
          v48 = 2147483658LL;
          v173 = v58;
          v37 = v180;
          v174 = v53;
          v44 = (char)v161;
        }
        if ( !v41 )
        {
          v64 = v46;
          v65 = 0LL;
          LODWORD(v63) = v46;
          v66 = v182 + 80;
          goto LABEL_86;
        }
        v61 = v36->PowerState.IdleStates;
        if ( v61->Type == 3 && PpmIdleVetoBias )
        {
          v63 = 4294967294LL;
          goto LABEL_84;
        }
        v62 = v41;
        if ( v61->State[v62].NoCState )
        {
          v63 = v48;
          goto LABEL_84;
        }
        if ( v41 > (unsigned int)v159 && (_DWORD)v159 != -1 )
        {
          v63 = 2147483656LL;
LABEL_84:
          v64 = v63;
          v65 = v41;
          v66 = 1008LL * v41 + v182 + 80;
          if ( v63 )
          {
            if ( (v63 & 0x80000000) != 0 )
            {
              if ( (unsigned int)v63 > 0x8000000C )
              {
                v69 = v63;
                if ( (_DWORD)v63 != -2147483634 )
                {
                  v46 = 0LL;
LABEL_88:
                  if ( !v64 )
                  {
                    v70 = v170;
                    v71 = v47;
                    *v170 = v41;
                    v158 = v47;
                    v72 = !*(_BYTE *)(344 * v65 + v37 + 1450) || v178 && (!*(_BYTE *)(344 * v65 + v37 + 1453) || v41);
                    v45 = (unsigned __int64)v162;
                    *v181 = v72;
                    goto LABEL_93;
                  }
                  if ( v64 == 2147483651LL )
                  {
                    if ( (v155 & 0x2000) != 0 )
                    {
                      v75 = v173;
                      goto LABEL_106;
                    }
                    if ( (v155 & 1) != 0 && !BYTE10(v168) )
                    {
                      v149 = v36->InterruptRate;
                      v150 = v46;
                      for ( BYTE10(v168) = 1; v149; v149 >>= 4 )
                      {
                        v150 += KeMaximumIncrement;
                      }
                      v75 = v150;
                      goto LABEL_106;
                    }
                  }
                  else if ( v64 == 2147483656LL && !BYTE8(v168) )
                  {
                    v41 = HIDWORD(v154);
                    BYTE8(v168) = 1;
                    v75 = (unsigned int)(10 * LODWORD(PpmCurrentProfile[55 * dword_140C3D8AC + 24]));
LABEL_106:
                    if ( (_QWORD)v168 == -1LL || v75 < (unsigned __int64)v168 )
                    {
                      *(_QWORD *)&v168 = v75;
                      v44 = 1;
                    }
                  }
                  v76 = v170;
                  v157 = ++v47;
                  v49 = 0x80000000;
                  v48 = 2147483658LL;
                  v170[v51 + 2] = v69;
                  if ( v47 < *(_DWORD *)(v37 + 1056) )
                  {
                    continue;
                  }
                  v45 = (unsigned __int64)v162;
                  v70 = v76;
                  v71 = v158;
                  goto LABEL_93;
                }
                v67 = 15;
                v46 = 0LL;
              }
              else
              {
                v67 = v63 - 2147483646;
                v46 = 0LL;
              }
            }
            else
            {
              if ( (v63 & 0x100000000LL) != 0 )
              {
                v148 = *(_QWORD *)(v66 + 128);
                v67 = 2;
                if ( v148 )
                {
                  ++*(_QWORD *)(((unsigned __int64)(((unsigned int)v63 & 0x7FFFFFFF) - 1) << 6)
                              + *(_QWORD *)(v148 + 32)
                              + 24);
                }
              }
              else
              {
                v67 = 1;
              }
              v64 = v63;
              v46 = 0LL;
            }
LABEL_87:
            v68 = v67;
            v69 = v63;
            ++*(_QWORD *)(v66 + 8 * v68);
            goto LABEL_88;
          }
          v46 = 0LL;
LABEL_86:
          v67 = v46;
          goto LABEL_87;
        }
        break;
      }
      if ( !v61->State[v62].Interruptible && v61->PrepareInfo.Constraints.Interruptible )
      {
        v63 = 2147483655LL;
        goto LABEL_84;
      }
      VetoPresent = v61->State[v62].VetoAccounting.VetoPresent;
      if ( VetoPresent )
      {
        if ( VetoPresent >= 0 )
        {
          if ( v61->State[v62].VetoAccounting.PreallocatedVetoList )
          {
            p_VetoListHead = &v61->State[v62].VetoAccounting.VetoListHead;
            Flink = p_VetoListHead->Flink;
            v34 = p_VetoListHead->Flink == p_VetoListHead;
            v78 = v49;
            if ( !v34 )
            {
              v78 = (unsigned int)Flink[1].Flink;
            }
          }
          else
          {
            v78 = v49;
          }
        }
        else
        {
          v78 = -2147483635;
        }
      }
      else
      {
        v78 = v46;
      }
      v41 = HIDWORD(v154);
      if ( v78 )
      {
        v63 = v78 | 0x100000000LL;
      }
      else
      {
        if ( v61->State[v62].Latency > v171 )
        {
          v41 = HIDWORD(v154);
          v63 = 2147483650LL;
          goto LABEL_84;
        }
        if ( v61->State[v62].BreakEvenDuration > v174 )
        {
          v41 = HIDWORD(v154);
          v63 = 2147483651LL;
          goto LABEL_84;
        }
        IdleAvailabilityCheck = v61->IdleAvailabilityCheck;
        if ( !IdleAvailabilityCheck )
        {
          v63 = v46;
          goto LABEL_118;
        }
        v63 = IdleAvailabilityCheck(v61->PrepareInfo.Context, HIDWORD(v154));
      }
      if ( v63 )
      {
        goto LABEL_84;
      }
LABEL_118:
      v80 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64))(v37 + 640);
      if ( v80 )
      {
        v63 = v80(*(_QWORD *)(v37 + 688), v41, 0xFFFFFFFFLL);
      }
      goto LABEL_84;
    }
    break;
  }
  v133 = *(unsigned int *)(v132 + 24LL * v127 + 4);
  if ( PpmDripsStateIndex == -1
    || (unsigned int)v133 < PpmDripsStateIndex
    || !PpmCheckPreConditionsForDeepSleep((__int64)v36) )
  {
    v129 = (unsigned __int8)v129;
    if ( (_BYTE)v154 == 1 )
    {
      v129 = v130;
    }
    v134 = 0;
  }
  else
  {
    v134 = 1;
    v129 = (unsigned __int8)v129;
    if ( !(_BYTE)v154 )
    {
      v129 = v130;
    }
  }
  LOBYTE(v154) = v134;
  v157 = v129;
  if ( (_BYTE)v129 )
  {
    LOBYTE(v157) = 0;
    PpmEstimateIdleDuration(
      (__int64)v36,
      v134,
      v134,
      *v172,
      (unsigned __int64)v126,
      v168,
      &v174,
      &v173,
      &v165,
      &v155,
      v154);
    v126 = 0LL;
  }
  v135 = v174;
  v136 = v171;
  v137 = v172;
  *(_DWORD *)(v123 + 4) = (_DWORD)v126;
  v153 = *v137;
  HIDWORD(v154) = -1;
  v138 = PpmIdleCheckCoordinatedStateEligibility(
           (__int64)v36,
           v38,
           v136,
           v135,
           v153,
           v133,
           v133,
           (int *)&v154 + 1,
           v123,
           v126);
  v139 = v178;
  v140 = v138;
  v41 = HIDWORD(v154);
  if ( !*(_BYTE *)(v178 + 12) && !v138 )
  {
    v141 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v178 + 16);
    if ( v141 )
    {
      v140 = v141(*(_QWORD *)(v37 + 688), HIDWORD(v154), (unsigned int)v133);
    }
  }
  PpmIdleUpdateSelectionStatistics(v140, 1016 * v133 + v166 + 72);
  v142 = 0xFFFFFFFFLL;
  v143 = 448 * v133 + v139;
  if ( v140 == 0xFFFFFFFFLL )
  {
LABEL_242:
    v123 = v37 + 1088;
    PpmIdleRollbackCoordinatedSelection(v37 + 1088, 0);
    v131 = v160;
    v130 = 1;
    v128 = v169;
    v126 = 0LL;
    v144 = v160 + 2LL;
    goto LABEL_244;
  }
  v162 = *(_PPM_IDLE_STATES **)(v143 + 64);
  if ( v140 )
  {
    if ( v140 == 2147483651LL || v140 == 2147483656LL )
    {
      PpmIdleUpdateIdleReevaluationDuration((__int64)v36, v140, v155, v173, (__int64)&v168);
    }
    goto LABEL_242;
  }
  v145 = v169;
  *v181 = 1;
  *v145 = v133;
  v34 = *(_BYTE *)(v143 + 121) == 0;
  v196[0] = 2097153;
  if ( !v34 )
  {
    v142 = (unsigned int)v133;
  }
  v166 = v142;
  v73 = v142;
  memset(&v196[1], 0, 0x104uLL);
  if ( (unsigned int)KiSubtractAffinityEx((unsigned __int16 *)(v37 + 344), (char *)(v143 + 128), v196, HIWORD(v196[0])) )
  {
    PpmUnlockProcessors((unsigned __int16 *)(v37 + 344), (__int64)v196);
  }
  v70 = v170;
  LODWORD(v46) = 0;
  v43 = v154;
  v71 = (unsigned int)v170;
  v45 = (unsigned __int64)v162;
LABEL_94:
  if ( *v181 )
  {
    PpmIdleSetSynchronizationState((unsigned __int32 *)&v36->PowerState.Synchronization, 1u);
    v71 = v158;
  }
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x200000) != 0 )
  {
    v151 = v169;
    if ( v169 )
    {
      v152 = v160;
      v169[1] = v160;
      v188 = v151;
      v190 = v46;
      v189 = 4 * v152 + 8;
      EtwTraceKernelEvent((__int64)&v188, 1u, 0x40200000u, 4670, 1538);
      v71 = v158;
      LODWORD(v46) = 0;
    }
    if ( v70 )
    {
      v70[1] = v71;
      v192 = 4 * v71 + 8;
      v191 = v70;
      v193 = v46;
      EtwTraceKernelEvent((__int64)&v191, 1u, 0x40200000u, 4669, 1538);
    }
  }
  *(_WORD *)(v37 + 56) |= v155;
  *(_BYTE *)(v37 + 7) = BYTE8(v168);
  *(_BYTE *)(v37 + 6) = BYTE9(v168);
  *(_QWORD *)(v37 + 8) = v168;
  *(_QWORD *)(v37 + 720) = v173;
  *(_QWORD *)(v37 + 712) = v174;
  *(_BYTE *)(v37 + 741) = v165;
  *v184 = v41;
  *v185 = v73;
  *v186 = v43;
  result = v187;
  *v187 = v45;
  return result;
}
