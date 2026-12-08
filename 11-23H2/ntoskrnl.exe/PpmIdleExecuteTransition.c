/*
 * XREFs of PpmIdleExecuteTransition
 * Callers:
 *     PoIdle
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceKernelEvent
 *     HalpTimerGetInternalData
 *     HalpTimerScaleCounter
 *     HalRequestIpi
 *     HviIsXboxNanovisorPresent
 *     HvlSetPlatformIdleState
 *     KdCallPowerHandlers
 *     KdPowerTransitionEx
 *     KeAccumulateTicks
 *     KeAddProcessorAffinityEx
 *     KeBugCheckEx
 *     KeGetPrcb
 *     KeInterlockedClearProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     KeIsSubsetAffinityEx
 *     KePrepareClockTimerForIdle
 *     KePrepareNonClockOwnerForIdle
 *     KeQueryWakeSource
 *     KeRemoveProcessorAffinityEx
 *     KeResumeClockTimerFromIdle
 *     KeWakeProcessor
 *     KiCancelClockTimer
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetClockTimer
 *     KiSetUserTbFlushPending
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memset
 *     PpmConvertTime
 *     PpmEventEnterPlatformIdleState
 *     PpmExitCoordinatedIdle
 *     PpmGetExitSamplingCountdown
 *     PpmIdleCompleteExitLatencyTrace
 *     PpmIdleSetSynchronizationState
 *     PpmIdleUpdateConcurrency
 *     PpmPerfFeedbackCounterUpdate
 *     PpmTestAndLockProcessors
 *     PpmUpdatePerformanceFeedback
 */

__int64 __fastcall PpmIdleExecuteTransition(
        __int64 BugCheckParameter4,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        KSPIN_LOCK a6,
        __int64 a7,
        char a8,
        char a9)
{
  int v9; // r14d
  __int64 v10; // r10
  unsigned __int16 v11; // bp
  unsigned int v12; // esi
  __int64 v13; // r12
  unsigned __int64 v14; // r15
  char v15; // r8
  unsigned __int32 *v16; // r9
  _BYTE *v17; // r13
  unsigned __int16 *v18; // rbx
  int v19; // edi
  unsigned int v20; // ebx
  char v21; // cl
  unsigned __int16 v22; // cx
  char v23; // bl
  unsigned int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned __int64 v27; // r8
  __int64 v28; // rdx
  signed __int64 v29; // rax
  __int64 v30; // r9
  signed __int64 v31; // rdi
  int v32; // r11d
  int v33; // r8d
  unsigned __int64 *v34; // r10
  __int64 v35; // r11
  unsigned __int64 v36; // rdx
  int v37; // eax
  int v38; // eax
  int ExitSamplingCountdown; // eax
  __int64 v40; // r9
  volatile signed __int32 *v41; // rdx
  int v42; // ecx
  __int64 v43; // rsi
  signed __int64 v44; // rdi
  __int64 v45; // rbx
  __int64 v46; // rsi
  __int64 v47; // rdx
  __int64 v48; // rbx
  __int64 v49; // rdi
  char v50; // bl
  struct _KPRCB *CurrentPrcb; // rbx
  int v52; // edi
  bool v53; // zf
  int v54; // eax
  int *v55; // rcx
  __int64 v56; // rdi
  volatile signed __int32 *SchedulerAssist; // rcx
  bool v58; // bl
  unsigned __int64 v59; // rax
  KSPIN_LOCK v60; // r15
  __int64 v61; // rdx
  struct _KPRCB *v62; // r8
  signed __int32 *v63; // rdx
  signed __int32 v64; // eax
  signed __int32 v65; // ett
  KSPIN_LOCK *v66; // rcx
  unsigned int v67; // edi
  unsigned __int64 v68; // r11
  unsigned __int64 v69; // rbx
  unsigned __int64 v70; // r9
  unsigned __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 (__fastcall *v73)(__int64, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  unsigned int v74; // r14d
  __int64 v75; // rbx
  int v76; // edi
  __int64 v77; // rsi
  int v78; // ebx
  __int64 v79; // rdi
  int v80; // edi
  __int64 v81; // rdx
  int v82; // ecx
  __int64 v83; // rsi
  __int64 v84; // rcx
  unsigned __int8 v85; // dl
  __int16 v86; // r8
  volatile unsigned __int8 DeepSleep; // r15
  bool v88; // cf
  struct _KPRCB *v89; // rbx
  int Number; // edx
  unsigned __int64 v91; // rax
  unsigned __int64 v92; // rcx
  unsigned __int64 v93; // rax
  unsigned __int16 v94; // r8
  __int16 v95; // bx
  unsigned __int16 v96; // ax
  __int64 v97; // rdx
  signed __int16 v98; // tt
  unsigned int v99; // r13d
  int v100; // edi
  signed __int16 v101; // tt
  __int16 v102; // ax
  char v103; // al
  __int64 v104; // rsi
  unsigned __int64 v105; // rdi
  __int64 v106; // r14
  unsigned __int64 v107; // rbx
  __int64 v108; // rax
  unsigned __int64 v109; // r10
  signed __int64 v110; // rax
  int v111; // r8d
  __int64 v112; // r9
  __int64 v113; // r11
  signed __int64 v114; // rdx
  __int64 v115; // rax
  __int64 v116; // rax
  __int64 InternalData; // rax
  __int64 v118; // r14
  unsigned __int64 v119; // rbx
  __int64 v120; // rax
  unsigned __int64 v121; // r10
  signed __int64 v122; // rax
  int v123; // r8d
  __int64 v124; // r9
  __int64 v125; // r11
  signed __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rax
  __int64 v129; // r8
  volatile signed __int32 *v130; // rcx
  bool v131; // si
  __int64 v132; // rax
  __int64 *v133; // rbx
  __int64 v134; // rcx
  struct _KPRCB *v135; // r8
  signed __int32 *v136; // rdx
  signed __int32 v137; // eax
  signed __int32 v138; // ett
  unsigned __int64 v139; // rax
  unsigned __int64 v140; // r8
  unsigned __int64 v141; // rax
  unsigned __int64 v142; // rcx
  KSPIN_LOCK *v143; // rcx
  unsigned __int8 v144; // al
  int v145; // eax
  int v146; // ecx
  _BYTE *v147; // rbx
  unsigned __int8 CurrentIrql; // bl
  _DWORD *v149; // r8
  __int64 v150; // r9
  unsigned __int8 v151; // al
  struct _KPRCB *v152; // r10
  _DWORD *v153; // r9
  int v154; // eax
  int v155; // r9d
  __int64 v156; // rdi
  unsigned int v157; // eax
  __int64 v158; // r14
  unsigned int v159; // r13d
  __int64 *v160; // rax
  _DWORD *v161; // rcx
  __int64 v162; // rcx
  __int64 *v163; // rbx
  __int64 v164; // r9
  _DWORD *v165; // rdi
  __int64 v166; // r9
  __int64 v167; // r10
  unsigned __int16 *v168; // rsi
  unsigned int v169; // r12d
  unsigned __int16 v170; // bx
  unsigned __int64 v171; // rdi
  int v172; // r13d
  int v173; // edx
  unsigned int v174; // ecx
  unsigned __int64 v175; // rdx
  int v176; // ebp
  __int64 Prcb; // r8
  __int64 v178; // r14
  unsigned __int32 v179; // eax
  unsigned __int32 v180; // r9d
  signed __int32 v181; // ecx
  int v182; // r13d
  __int64 v183; // r14
  int v184; // edi
  __int64 result; // rax
  signed __int32 v186[8]; // [rsp+0h] [rbp-438h] BYREF
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-418h]
  __int64 v188; // [rsp+28h] [rbp-410h]
  __int64 v189; // [rsp+30h] [rbp-408h]
  __int64 v190; // [rsp+38h] [rbp-400h]
  char v191; // [rsp+50h] [rbp-3E8h]
  volatile unsigned __int8 v192; // [rsp+51h] [rbp-3E7h]
  char v193; // [rsp+52h] [rbp-3E6h]
  char v194; // [rsp+53h] [rbp-3E5h]
  int v195; // [rsp+54h] [rbp-3E4h]
  unsigned __int8 v196; // [rsp+58h] [rbp-3E0h]
  char v197; // [rsp+59h] [rbp-3DFh]
  char v198; // [rsp+5Ah] [rbp-3DEh]
  int v199; // [rsp+5Ch] [rbp-3DCh]
  unsigned int v200; // [rsp+60h] [rbp-3D8h]
  __int64 v201; // [rsp+68h] [rbp-3D0h]
  unsigned int BugCheckParameter2; // [rsp+70h] [rbp-3C8h]
  unsigned int BugCheckParameter2_4; // [rsp+74h] [rbp-3C4h]
  int v204; // [rsp+78h] [rbp-3C0h]
  int v205; // [rsp+7Ch] [rbp-3BCh] BYREF
  int v206; // [rsp+84h] [rbp-3B4h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-3B0h]
  int v208; // [rsp+90h] [rbp-3A8h] BYREF
  __int64 v209; // [rsp+98h] [rbp-3A0h] BYREF
  unsigned __int64 v210; // [rsp+A0h] [rbp-398h] BYREF
  __int64 v211; // [rsp+A8h] [rbp-390h] BYREF
  __int64 v212; // [rsp+B0h] [rbp-388h]
  __int64 v213; // [rsp+B8h] [rbp-380h]
  __int64 v214; // [rsp+C0h] [rbp-378h]
  _BYTE *v215; // [rsp+C8h] [rbp-370h]
  __int64 v216; // [rsp+D0h] [rbp-368h]
  __int64 v217; // [rsp+D8h] [rbp-360h]
  __int128 v218; // [rsp+E0h] [rbp-358h] BYREF
  _QWORD v219[2]; // [rsp+F0h] [rbp-348h] BYREF
  _QWORD v220[2]; // [rsp+100h] [rbp-338h] BYREF
  _OWORD v221[8]; // [rsp+110h] [rbp-328h] BYREF
  __int64 v222; // [rsp+190h] [rbp-2A8h]
  _QWORD v223[34]; // [rsp+1A0h] [rbp-298h] BYREF
  _DWORD v224[68]; // [rsp+2B0h] [rbp-188h] BYREF
  __int64 v225; // [rsp+3C0h] [rbp-78h] BYREF
  int v226; // [rsp+3C8h] [rbp-70h]
  int v227; // [rsp+3CCh] [rbp-6Ch]
  int v228; // [rsp+430h] [rbp-8h]

  v10 = *(_QWORD *)(BugCheckParameter4 + 33600);
  v222 = 0LL;
  v11 = 0;
  v192 = 0;
  v193 = 0;
  LOBYTE(v9) = 0;
  LOBYTE(v204) = 0;
  v12 = 0;
  v197 = 0;
  v13 = BugCheckParameter4;
  v194 = 0;
  v14 = 0LL;
  memset(v221, 0, sizeof(v221));
  v200 = a3;
  v15 = a8;
  BugCheckParameter2 = a2;
  v219[0] = a4;
  v16 = (unsigned __int32 *)(BugCheckParameter4 + 33672);
  v211 = 0LL;
  v217 = BugCheckParameter4;
  v209 = 0LL;
  LODWORD(SpinLock) = 0;
  v213 = *(_QWORD *)(v10 + 688);
  v199 = 0;
  v17 = (_BYTE *)(v10 + 344LL * a2);
  v206 = v9;
  LODWORD(v211) = 11;
  v205 = 130;
  v208 = -1;
  v201 = v10;
  v198 = 0;
  v216 = v10 + 1088;
  v195 = 0;
  if ( !a8 || *(_BYTE *)(v10 + 739) || v17[1453] )
  {
    v191 = 0;
    v196 = 3;
  }
  else
  {
    v191 = 1;
    v196 = 4;
  }
  BugCheckParameter2_4 = 3;
  if ( *(_BYTE *)v10 )
  {
    v18 = (unsigned __int16 *)(v10 + 344);
    goto LABEL_15;
  }
  if ( a8 )
  {
    PpmIdleSetSynchronizationState((unsigned __int32 *)(BugCheckParameter4 + 33672), 1u);
  }
  v18 = (unsigned __int16 *)(v10 + 344);
  *(_QWORD *)(v10 + 344) = 2097153LL;
  memset((void *)(v10 + 352), 0, 0x100uLL);
  v195 = PpmTestAndLockProcessors(v18, *(_DWORD *)(v201 + 748), *(_QWORD *)(v201 + 752));
  v19 = v195;
  if ( v195 >= 0 )
  {
    v10 = v201;
    v16 = (unsigned __int32 *)(v13 + 33672);
    v15 = a8;
LABEL_15:
    v22 = 0;
    if ( *v18 )
    {
      while ( !*(_QWORD *)&v18[4 * v22 + 4] )
      {
        if ( ++v22 >= *v18 )
        {
          goto LABEL_20;
        }
      }
      *(_WORD *)(v10 + 56) |= 0x20u;
    }
LABEL_20:
    v23 = v191;
    v24 = BugCheckParameter2;
    *(_BYTE *)(v13 + 33656) = v191;
    *(_DWORD *)(v13 + 33660) = v24;
    if ( v15 )
    {
      *(_BYTE *)(v13 + 33657) = v17[1450] == 0;
      PpmIdleSetSynchronizationState(v16, 2u);
    }
    v25 = *(_QWORD *)(v10 + 8);
    if ( v25 != -1 )
    {
      v26 = a7 + v25;
      v197 = 1;
      v209 = v26;
      if ( KiClockTimerPerCpuTickScheduling )
      {
        KiSetClockTimer((struct _KPRCB *)v13, v26, 0, 5, 0, *(_BYTE *)(v10 + 740) == 0);
      }
      else
      {
        *(_QWORD *)(v13 + 33648) = v26;
        _interlockedbittestandset64(
          (volatile signed __int32 *)(*(_QWORD *)(v13 + 192) + 72LL),
          *(unsigned __int8 *)(v13 + 209));
      }
    }
    LODWORD(v212) = 0x8000;
    v215 = v17 + 1449;
    v214 = 2LL;
    if ( v17[1449] || a9 && !KiClockTimerPerCpuTickScheduling )
    {
      v43 = v201;
      goto LABEL_100;
    }
    v27 = *(_QWORD *)(v13 + 200);
    v28 = *(_QWORD *)(v13 + 192);
    v193 = 1;
    _m_prefetchw((const void *)(v28 + 64));
    v29 = _InterlockedOr64((volatile signed __int64 *)(v28 + 64), v27);
    v30 = *(_QWORD *)(v13 + 33600);
    v31 = v29;
    v199 = 0;
    v32 = 0;
    if ( v23 )
    {
      v32 = 1;
      v199 = 1;
    }
    else if ( v200 == -1 )
    {
      v33 = 0;
      if ( *(_WORD *)(v30 + 344) )
      {
        v34 = (unsigned __int64 *)(v30 + 352);
        v35 = *(unsigned __int16 *)(v30 + 344);
        do
        {
          v36 = *v34++;
          v33 += (unsigned int)((0x101010101010101LL
                               * ((((v36 - ((v36 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                 + (((v36 - ((v36 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
                                 + ((((v36 - ((v36 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                   + (((v36 - ((v36 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 32) >> 24;
          --v35;
        }
        while ( v35 );
        v12 = (unsigned int)SpinLock;
        LOBYTE(v9) = v206;
        v14 = (unsigned int)SpinLock;
        v13 = v217;
      }
      if ( v33 != (_DWORD)KeNumberProcessors_0 - 1 )
      {
        goto LABEL_44;
      }
      v23 = v191;
      v32 = 2;
      v199 = 2;
    }
    v37 = *(_DWORD *)(v30 + 20);
    if ( v37 && (v38 = v37 - 1, (*(_DWORD *)(v30 + 20) = v38) != 0)
      || (ExitSamplingCountdown = PpmGetExitSamplingCountdown(), (*(_DWORD *)(v40 + 20) = ExitSamplingCountdown) == 0) )
    {
      v199 = v32;
      if ( v23 )
      {
        goto LABEL_45;
      }
    }
    else
    {
      LOBYTE(v11) = 1;
      *(_BYTE *)(v40 + 3) = 1;
      if ( v23 )
      {
        *(_QWORD *)(v40 + 64) = -1LL;
        goto LABEL_45;
      }
    }
LABEL_44:
    v12 = 1;
LABEL_45:
    v42 = ((__int64 (__fastcall *)(_QWORD))off_140C01B50[0])(v12);
    v195 = v42;
    if ( *(_DWORD *)(v13 + 13144) )
    {
      v19 = -2147483631;
      v195 = -2147483631;
      goto LABEL_89;
    }
    if ( v42 < 0 )
    {
      v19 = v42;
LABEL_89:
      if ( a8 )
      {
        PpmIdleSetSynchronizationState((unsigned __int32 *)(v13 + 33672), 0);
      }
      v11 = 0;
      BugCheckParameter2_4 = 0;
      LOBYTE(v12) = 0;
      goto LABEL_92;
    }
    v43 = v201;
    if ( *(_BYTE *)v201 != 1 )
    {
      goto LABEL_60;
    }
    v44 = *(_QWORD *)(v13 + 200) | v31;
    v45 = *(unsigned __int8 *)(v13 + 208);
    memset(v223, 0, 0x108uLL);
    v46 = PpmPlatformStates;
    if ( !PpmPlatformStates )
    {
LABEL_59:
      v43 = v201;
LABEL_60:
      if ( (_BYTE)v11 )
      {
        *(_WORD *)(v43 + 56) |= 0x200u;
      }
      v50 = v191;
      if ( v191 )
      {
        v198 = 1;
        _InterlockedIncrement(&PpmNonInterruptibleCount);
        CurrentPrcb = KeGetCurrentPrcb();
        v52 = KiClockTimerOwner;
        if ( (CurrentPrcb->PendingTickFlags & 1) != 0 )
        {
          off_140C01C98[0]();
          CurrentPrcb->PendingTickFlags &= ~1u;
          CurrentPrcb->ClockTimerState.ClockActive = 0;
        }
        if ( CurrentPrcb->Number == v52 )
        {
          ++dword_140C41C08;
        }
        if ( CurrentPrcb->ClockOwner )
        {
          CurrentPrcb->ClockOwner = 0;
        }
        v50 = v191;
      }
      v53 = *(_BYTE *)(v43 + 740) == 0;
      v209 = -1LL;
      if ( !v53 )
      {
        LOBYTE(v54) = v204;
        if ( (_BYTE)v11 )
        {
          v54 = (unsigned __int8)v204;
          if ( !v50 )
          {
            v54 = 1;
          }
          v204 = v54;
        }
        if ( a5 && v200 != -1 && PpmDripsStateIndex != -1 && *(_BYTE *)v43 == 1 )
        {
          LOBYTE(v9) = 1;
        }
        KePrepareClockTimerForIdle(a5, v9, *(_QWORD *)(v43 + 720), v54, (__int64)&v211, &v209);
        goto LABEL_86;
      }
      if ( (_DWORD)KiClockTimerOwner == *(_DWORD *)(v13 + 36) )
      {
LABEL_86:
        v11 = 0;
        if ( KiClockTimerPerCpuTickScheduling )
        {
          *(_QWORD *)(v13 + 33648) = v209;
        }
        goto LABEL_100;
      }
      if ( KiClockTimerPerCpuTickScheduling )
      {
        KePrepareNonClockOwnerForIdle(&v209);
        LODWORD(v211) = 10;
        goto LABEL_86;
      }
      v11 = 0;
LABEL_100:
      v56 = *(_QWORD *)(v13 + 34040);
      SpinLock = (PKSPIN_LOCK)v56;
      if ( v56 )
      {
        _disable();
        SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _InterlockedOr(SchedulerAssist, 0x200000u);
        }
        v58 = (v228 & 0x200) != 0;
        KxAcquireSpinLock((PKSPIN_LOCK)v56);
        v59 = *(_QWORD *)(v56 + 16);
        v60 = a6;
        v61 = *(unsigned int *)(v56 + 12);
        if ( a6 > v59 )
        {
          *(_QWORD *)(v56 + 16) = a6;
          *(_QWORD *)(v56 + 24) += a6 - v59;
          *(_QWORD *)(v56 + 8 * v61 + 328) += a6 - v59;
        }
        *(_DWORD *)(v56 + 12) = v61 - 1;
        KxReleaseSpinLock((volatile signed __int64 *)v56);
        if ( v58 )
        {
          v62 = KeGetCurrentPrcb();
          v63 = (signed __int32 *)v62->SchedulerAssist;
          if ( v63 )
          {
            _m_prefetchw(v63);
            v64 = *v63;
            do
            {
              v65 = v64;
              v64 = _InterlockedCompareExchange(v63, v64 & 0xFFDFFFFF, v64);
            }
            while ( v65 != v64 );
            if ( (v64 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v62);
            }
          }
          _enable();
        }
        v66 = *(KSPIN_LOCK **)(v13 + 34048);
        if ( v66 )
        {
          PpmIdleUpdateConcurrency(v66, a6, 1, 1);
        }
      }
      else
      {
        v60 = a6;
      }
      v67 = BugCheckParameter2;
      *(_DWORD *)(v43 + 28) = BugCheckParameter2;
      v68 = __rdtsc();
      if ( (*(_QWORD *)(v13 + 35232) & 0x8000000000LL) != 0 )
      {
        v69 = __readmsr(0xDB2u);
      }
      else
      {
        v69 = 0LL;
      }
      v70 = v60 - *(_QWORD *)(v13 + 33720);
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 33736), v70);
      if ( (*(_QWORD *)(v13 + 35232) & 0x8000000000LL) != 0 )
      {
        *(_QWORD *)(v13 + 33808) += PpmConvertTime(v70, v68 - *(_QWORD *)(v13 + 33688), v69 - *(_QWORD *)(v13 + 33800));
      }
      v71 = *(_QWORD *)(v13 + 33688);
      *(_QWORD *)(v13 + 33720) = v60;
      if ( v68 > v71 )
      {
        *(_QWORD *)(v13 + 33696) += v68 - v71;
      }
      *(_QWORD *)(v13 + 33688) = v68;
      if ( (*(_QWORD *)(v13 + 35232) & 0x8000000000LL) != 0 )
      {
        *(_QWORD *)(v13 + 33800) = v69;
      }
      PpmUpdatePerformanceFeedback((struct _KPRCB *)v13, 0, 0, 1, 0LL);
      if ( PopSnapEnergyCounters )
      {
        PopSnapEnergyCounters(*(unsigned int *)(v13 + 36), 0LL, 0LL);
      }
      *(_QWORD *)(v13 + 33640) = v60;
      _InterlockedIncrement64((volatile signed __int64 *)(v13 + 33632));
      v73 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(v43 + 616);
      v74 = v200;
      if ( v73 )
      {
        v75 = v43 + 1088;
        v76 = v73(v213, v67, v200, *(unsigned int *)(v43 + 1092), *(_QWORD *)(v43 + 1104));
        v195 = v76;
      }
      else
      {
        v76 = v195;
        v75 = v216;
      }
      if ( v200 != -1 && v200 == PpmDripsStateIndex && *(int *)(v13 + 33824) >= 2 )
      {
        HvlSetPlatformIdleState(1);
      }
      if ( v76 < 0 )
      {
        v99 = BugCheckParameter2;
      }
      else
      {
        v77 = *(_QWORD *)(v75 + 16);
        v78 = *(_DWORD *)(v75 + 4);
        v194 = 1;
        if ( v200 != -1 )
        {
          v79 = PpmPlatformStates + 448LL * v200;
          PpmEventEnterPlatformIdleState(v200);
          if ( !qword_140CF7E00 && v200 == dword_140CF7E40 )
          {
            _InterlockedCompareExchange64(
              &qword_140CF7E00,
              *(signed __int64 *)&SharedUserData.InterruptTime.LowPart,
              0LL);
          }
          if ( a5 )
          {
            *(_BYTE *)(PpmPlatformStates + 56) = 1;
            ++*(_DWORD *)(*(_QWORD *)(PpmPlatformStates + 48) + 8LL);
          }
          if ( *(_BYTE *)(v79 + 120) )
          {
            KdPowerTransitionEx(-2147483644, 1);
            KdCallPowerHandlers(4u);
          }
        }
        v80 = v212;
        if ( v78 )
        {
          if ( ((unsigned int)v212 & DWORD2(PerfGlobalGroupMask[0])) != 0 )
          {
            v225 = v77;
            v226 = 4 * v78;
            v227 = 0;
            EtwTraceKernelEvent((__int64)&v225, 1u, 0x40008000u, 4671, 1538);
          }
          do
          {
            v81 = PpmPlatformStates + 448LL * *(unsigned int *)(v77 + 4LL * (unsigned int)--v78);
            *(_QWORD *)(v81 + 424) = v60;
            v82 = *(_DWORD *)(v81 + 416);
            if ( !*(_DWORD *)(PpmPlatformStates + 4) )
            {
              v82 ^= ((unsigned __int16)v82 ^ (unsigned __int16)KeGetPcr()->Prcb.Number) & 0xFFF;
            }
            *(_DWORD *)(v81 + 416) = v82 & 0xF8FFFFFF | 0x4000000;
          }
          while ( v78 );
        }
        v83 = v201;
        if ( v74 != -1 )
        {
          *(_WORD *)(v201 + 56) |= 0x10u;
        }
        v84 = *(_QWORD *)(v83 + 712);
        v85 = *(_BYTE *)(v83 + 741);
        v86 = *(_WORD *)(v83 + 56);
        v218 = 0LL;
        if ( (v80 & DWORD2(PerfGlobalGroupMask[0])) != 0 )
        {
          LODWORD(v218) = BugCheckParameter2;
          WORD2(v218) = v86;
          WORD3(v218) = v85;
          *((_QWORD *)&v218 + 1) = v84;
          v220[0] = &v218;
          v220[1] = 16LL;
          EtwTraceKernelEvent((__int64)v220, 1u, 0x40008000u, 4665, 1538);
        }
        if ( a8 )
        {
          PpmIdleSetSynchronizationState((unsigned __int32 *)(v13 + 33672), v196);
        }
        DeepSleep = 0;
        if ( v193 )
        {
          v88 = v17[1448] < 2u;
          v192 = 0;
          if ( !v88 && (HvlEnlightenments & 4) == 0 && !HviIsXboxNanovisorPresent() )
          {
            v89 = KeGetCurrentPrcb();
            if ( v89->CpuVendor != 1 )
            {
              Number = v89->Number;
              v89->DeepSleep = 1;
              KeInterlockedSetProcessorAffinityEx((__int64)&KeSleepingProcessors, Number);
              if ( !v89->DeepSleep )
              {
                KeInterlockedClearProcessorAffinityEx((__int64)&KeSleepingProcessors, v89->Number);
                if ( KiFlushPcid )
                {
                  v91 = __readcr3();
                  __writecr3(v91);
                  if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
                  {
                    KiSetUserTbFlushPending();
                  }
                }
                else
                {
                  v92 = __readcr4();
                  if ( (v92 & 0x20080) != 0 )
                  {
                    __writecr4(v92 ^ 0x80);
                    __writecr4(v92);
                  }
                  else
                  {
                    v93 = __readcr3();
                    __writecr3(v93);
                  }
                }
              }
              DeepSleep = v89->DeepSleep;
            }
            v192 = DeepSleep;
          }
        }
        v94 = 0;
        if ( (*(_BYTE *)(v13 + 1762) & 1) != 0 && *(_WORD *)(v13 + 1764) )
        {
          *(_WORD *)(v13 + 1760) |= 1u;
        }
        _m_prefetchw((const void *)(v13 + 1772));
        v95 = *(_WORD *)(v13 + 1772) & 4;
        if ( v95 )
        {
          if ( (*(_BYTE *)(v13 + 1760) & 1) != 0 )
          {
            v96 = *(_WORD *)(v13 + 1764);
            if ( (v96 & 3) == 0 )
            {
              v94 = 2;
              *(_WORD *)(v13 + 1764) = v96 | 2;
              __writemsr(0x48u, v96 | 2u);
            }
          }
          _InterlockedOr16((volatile signed __int16 *)(v13 + 1772), 2u);
          v97 = *(_QWORD *)(v13 + 11696);
          _m_prefetchw((const void *)(v97 + 1772));
          do
          {
            v98 = *(_WORD *)(v97 + 1772);
          }
          while ( v98 != _InterlockedCompareExchange16((volatile signed __int16 *)(v97 + 1772), v98 & 0xFFE4 | 0xA, v98) );
        }
        v53 = (*(_BYTE *)(v13 + 1762) & 0x40) == 0;
        v200 = v94;
        if ( !v53 )
        {
          HIWORD(v200) = *(_WORD *)(v13 + 40618);
        }
        v99 = BugCheckParameter2;
        v195 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, _DWORD, _QWORD))(v83 + 624))(
                 v213,
                 v219[0],
                 BugCheckParameter2,
                 v74,
                 v200,
                 *(_DWORD *)(v83 + 1092),
                 *(_QWORD *)(v83 + 1104));
        v100 = v195;
        if ( v95 )
        {
          v72 = *(_QWORD *)(v13 + 11696);
          _m_prefetchw((const void *)(v72 + 1772));
          do
          {
            v101 = *(_WORD *)(v72 + 1772);
          }
          while ( v101 != _InterlockedCompareExchange16(
                            (volatile signed __int16 *)(v72 + 1772),
                            v101 & 0xFFF5 | 2,
                            v101) );
          if ( (*(_WORD *)(v13 + 1772) & 0x10) == 0 )
          {
            v102 = *(_WORD *)(v13 + 1764);
            if ( (v102 & 2) != 0 )
            {
              *(_WORD *)(v13 + 1764) = v102 & 0xFFFD;
              v72 = 0LL;
              __writemsr(0x48u, v102 & 0xFFFD);
            }
          }
        }
        *(_WORD *)(v13 + 1760) &= ~1u;
        if ( DeepSleep )
        {
          v103 = *(_BYTE *)(v13 + 33114);
          v192 = 0;
          if ( v103 )
          {
            KeWakeProcessor();
          }
        }
        if ( *(int *)(v83 + 72) < 0 )
        {
          if ( v100 >= 0 )
          {
            v100 = *(_DWORD *)(v83 + 72);
          }
          v195 = v100;
        }
        v210 = 0LL;
        if ( ((unsigned int)v212 & DWORD2(PerfGlobalGroupMask[0])) != 0 )
        {
          v210 = __PAIR64__(v100, v99);
          v219[0] = &v210;
          v219[1] = 8LL;
          EtwTraceKernelEvent((__int64)v219, 1u, 0x40008000u, 4666, 1538);
        }
      }
      v104 = HalpPerformanceCounter;
      if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
      {
        v105 = 10000000LL;
        if ( HalpTimerReferencePage )
        {
          InternalData = HalpTimerGetInternalData(HalpPerformanceCounter);
          v14 = (((unsigned __int64)(*(__int64 (__fastcall **)(__int64))(v104 + 112))(InternalData)
                * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
              + SharedUserData.QpcBias;
        }
        else
        {
          if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
          {
            v115 = HalpTimerGetInternalData(HalpPerformanceCounter);
            v116 = (*(__int64 (__fastcall **)(__int64))(v104 + 112))(v115);
            v106 = *(_QWORD *)(v104 + 208);
            v114 = v116;
          }
          else
          {
            do
            {
              v106 = *(_QWORD *)(v104 + 208);
              do
              {
                v107 = *(_QWORD *)(v104 + 200);
                v108 = HalpTimerGetInternalData(v104);
                v109 = (*(__int64 (__fastcall **)(__int64))(v104 + 112))(v108);
                _InterlockedOr(v186, 0);
                v110 = *(_QWORD *)(v104 + 200);
              }
              while ( v107 != v110 );
            }
            while ( v106 != *(_QWORD *)(v104 + 208) );
            v111 = *(_DWORD *)(v104 + 220);
            if ( ((v107 ^ v109) & (1LL << ((unsigned __int8)v111 - 1))) != 0 )
            {
              if ( v111 == 64 )
              {
                v112 = -1LL;
              }
              else
              {
                v112 = (1LL << v111) - 1;
              }
              v113 = 0LL;
              if ( v111 != 64 )
              {
                v113 = 1LL << v111;
              }
              v114 = v109 | v107 ^ v112 & v107;
              if ( v109 < (v112 & v107) )
              {
                v114 += v113;
              }
              _InterlockedCompareExchange64((volatile signed __int64 *)(v104 + 200), v114, v110);
            }
            else if ( v111 == 64 )
            {
              v114 = v109;
            }
            else
            {
              v114 = v109 | v107 & ~((1LL << v111) - 1);
            }
          }
          v14 = HalpTimerScaleCounter(v106 + v114, *(_QWORD *)(v104 + 192), 10000000LL);
        }
      }
      else
      {
        v105 = *(_QWORD *)(HalpPerformanceCounter + 192);
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
          {
            v127 = *(_QWORD *)(HalpPerformanceCounter + 72)
                 + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
          }
          else
          {
            v127 = *(_QWORD *)(HalpPerformanceCounter + 72);
          }
          v128 = (*(__int64 (__fastcall **)(__int64, __int64))(HalpPerformanceCounter + 112))(v127, v72);
          v118 = *(_QWORD *)(v104 + 208);
          v126 = v128;
        }
        else
        {
          do
          {
            v118 = *(_QWORD *)(v104 + 208);
            do
            {
              v119 = *(_QWORD *)(v104 + 200);
              v120 = HalpTimerGetInternalData(v104);
              v121 = (*(__int64 (__fastcall **)(__int64))(v104 + 112))(v120);
              _InterlockedOr(v186, 0);
              v122 = *(_QWORD *)(v104 + 200);
            }
            while ( v119 != v122 );
          }
          while ( v118 != *(_QWORD *)(v104 + 208) );
          v123 = *(_DWORD *)(v104 + 220);
          if ( ((v119 ^ v121) & (1LL << ((unsigned __int8)v123 - 1))) != 0 )
          {
            if ( v123 == 64 )
            {
              v124 = -1LL;
            }
            else
            {
              v124 = (1LL << v123) - 1;
            }
            v125 = 0LL;
            if ( v123 != 64 )
            {
              v125 = 1LL << v123;
            }
            v126 = v121 | v119 ^ v124 & v119;
            if ( v121 < (v124 & v119) )
            {
              v126 += v125;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v104 + 200), v126, v122);
          }
          else if ( v123 == 64 )
          {
            v126 = v121;
          }
          else
          {
            v126 = v121 | v119 & ~((1LL << v123) - 1);
          }
        }
        v14 = v118 + v126;
      }
      if ( v104 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
      {
        v129 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
        if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
        {
          v129 = 10000000LL;
        }
        v14 = HalpTimerScaleCounter(v14, v105, v129);
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v13 + 33632));
      *(_QWORD *)(v13 + 33640) = 0LL;
      if ( *(_BYTE *)(v13 + 33817) )
      {
        _disable();
        v130 = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
        if ( v130 )
        {
          _InterlockedOr(v130, 0x200000u);
        }
        v131 = (v228 & 0x200) != 0;
        KxAcquireSpinLock((PKSPIN_LOCK)(v13 + 33680));
        v132 = 2LL;
        v133 = (__int64 *)(v13 + 33704);
        do
        {
          v134 = *v133;
          if ( *v133 && *(_BYTE *)(v134 + 34) )
          {
            PpmPerfFeedbackCounterUpdate(v134);
            v132 = v214;
          }
          ++v133;
          v214 = --v132;
        }
        while ( v132 );
        KxReleaseSpinLock((volatile signed __int64 *)(v13 + 33680));
        if ( v131 )
        {
          v135 = KeGetCurrentPrcb();
          v136 = (signed __int32 *)v135->SchedulerAssist;
          if ( v136 )
          {
            _m_prefetchw(v136);
            v137 = *v136;
            do
            {
              v138 = v137;
              v137 = _InterlockedCompareExchange(v136, v137 & 0xFFDFFFFF, v137);
            }
            while ( v138 != v137 );
            if ( (v137 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v135);
            }
          }
          _enable();
        }
      }
      v139 = __rdtsc();
      v41 = (volatile signed __int32 *)((unsigned __int64)HIDWORD(v139) << 32);
      v140 = v139;
      if ( _bittest64((const signed __int64 *)(v13 + 35232), 0x27u) )
      {
        v141 = __readmsr(0xDB2u);
        v41 = (volatile signed __int32 *)((unsigned __int64)HIDWORD(v141) << 32);
        v142 = v141;
      }
      else
      {
        v142 = 0LL;
      }
      *(_QWORD *)(v13 + 33720) = v14;
      *(_QWORD *)(v13 + 33688) = v140;
      if ( _bittest64((const signed __int64 *)(v13 + 35232), 0x27u) )
      {
        *(_QWORD *)(v13 + 33800) = v142;
      }
      v143 = SpinLock;
      if ( SpinLock )
      {
        PpmIdleUpdateConcurrency(SpinLock, v14, 0, 1);
        v143 = *(KSPIN_LOCK **)(v13 + 34048);
        if ( v143 )
        {
          PpmIdleUpdateConcurrency(v143, v14, 0, 1);
        }
      }
      *(_QWORD *)(v13 + 33616) = v14 - a6;
      if ( a8 )
      {
        v144 = PpmIdleSetSynchronizationState((unsigned __int32 *)(v13 + 33672), 0);
        v19 = v195;
        if ( v195 >= 0 && v144 != 8 && v191 )
        {
          KeBugCheckEx(0xA0u, 0x702uLL, v99, v144, v13);
        }
        *(_BYTE *)(v13 + 33657) = 0;
      }
      else
      {
        v19 = v195;
      }
      LOBYTE(v12) = v194;
      if ( !v193 )
      {
        goto LABEL_282;
      }
      if ( v194 )
      {
        if ( v19 >= 0 )
        {
          v41 = (volatile signed __int32 *)PpmPlatformStates;
          if ( PpmPlatformStates )
          {
            if ( PpmDripsStateIndex != -1
              && *(_DWORD *)(448LL * (unsigned int)PpmDripsStateIndex + PpmPlatformStates + 416) )
            {
              v145 = KeQueryWakeSource((__int64)&v211, &v205, v221);
              v146 = v205;
              if ( v145 < 0 )
              {
                v146 = 3;
              }
              v205 = v146;
            }
          }
        }
      }
LABEL_92:
      _interlockedbittestandreset64(
        (volatile signed __int32 *)(*(_QWORD *)(v13 + 192) + 64LL),
        *(unsigned __int8 *)(v13 + 209));
      if ( v192 && *(_BYTE *)(v13 + 33114) )
      {
        KeWakeProcessor();
      }
      if ( (_BYTE)v204 && v19 >= 0 )
      {
        v55 = &v208;
      }
      else
      {
        v55 = 0LL;
      }
      KeResumeClockTimerFromIdle(v55, v41);
      off_140C01B60();
      KeAccumulateTicks((struct _KPRCB *)v13, *(_DWORD *)(v13 + 13248), SharedUserData.TickCount.LowPart, 0, 0, 3u);
LABEL_282:
      LOBYTE(v143) = 1;
      v147 = v215;
      ((void (__fastcall *)(KSPIN_LOCK *))off_140C01DB8[0])(v143);
      if ( v197 )
      {
        if ( KiClockTimerPerCpuTickScheduling )
        {
          if ( *v147 )
          {
            CurrentIrql = KeGetCurrentIrql();
            __writecr8(0xFuLL);
            if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
            {
              v149 = KeGetCurrentPrcb()->SchedulerAssist;
              if ( CurrentIrql == 15 )
              {
                LODWORD(v150) = v212;
              }
              else
              {
                v150 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
              }
              v149[5] |= v150;
            }
            KiCancelClockTimer((struct _KPRCB *)v13, 5, 0);
            if ( (_DWORD)KiIrqlFlags )
            {
              v151 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v151 <= 0xFu && CurrentIrql <= 0xFu && v151 >= 2u )
              {
                v152 = KeGetCurrentPrcb();
                v153 = v152->SchedulerAssist;
                v154 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
                v53 = (v154 & v153[5]) == 0;
                v153[5] &= v154;
                if ( v53 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v152);
                }
              }
            }
            __writecr8(CurrentIrql);
          }
          else
          {
            KiCancelClockTimer((struct _KPRCB *)v13, 5, 0);
          }
        }
        else
        {
          _interlockedbittestandreset64(
            (volatile signed __int32 *)(*(_QWORD *)(v13 + 192) + 72LL),
            *(unsigned __int8 *)(v13 + 209));
        }
        *(_QWORD *)(v13 + 33648) = -1LL;
      }
      v20 = BugCheckParameter2_4;
      v21 = BugCheckParameter2_4 != 3;
      goto LABEL_304;
    }
    LODWORD(v223[0]) = 2097153;
    memset((char *)v223 + 4, 0, 0x104uLL);
    if ( (_WORD)v45 )
    {
      if ( WORD1(v223[0]) <= (unsigned __int16)v45 )
      {
LABEL_54:
        v47 = v201;
        v48 = 0LL;
        v49 = *(_QWORD *)(v201 + 1048);
        if ( *(_DWORD *)(v49 + 4) )
        {
          while ( 1 )
          {
            if ( *(_DWORD *)(v49 + 4 * v48 + 8) == -1 )
            {
              if ( (unsigned int)KeIsSubsetAffinityEx(
                                   (unsigned __int16 *)(v46
                                                      + 448LL
                                                      * *(unsigned int *)(*(_QWORD *)(v47 + 1080) + 24 * v48 + 4)
                                                      + 128),
                                   (unsigned __int16 *)v223) )
              {
                v19 = -1073741802;
                v195 = -1073741802;
                goto LABEL_89;
              }
              v47 = v201;
            }
            v48 = (unsigned int)(v48 + 1);
            if ( (unsigned int)v48 >= *(_DWORD *)(v49 + 4) )
            {
              goto LABEL_59;
            }
          }
        }
        v43 = v201;
        goto LABEL_60;
      }
      LOWORD(v223[0]) = v45 + 1;
    }
    v223[v45 + 1] |= v44;
    goto LABEL_54;
  }
  if ( a8 )
  {
    PpmIdleSetSynchronizationState((unsigned __int32 *)(v13 + 33672), 0);
  }
  v20 = 1;
  BugCheckParameter2_4 = 1;
  ((void (__fastcall *)(__int64))off_140C01DB8[0])(1LL);
  v21 = 1;
LABEL_304:
  v155 = v19;
  v156 = v216;
  v157 = PpmExitCoordinatedIdle(v13, v216, v12, v155, v21, v14, a5, (__int64)v221, v205);
  v158 = v201;
  v159 = v157;
  LODWORD(SpinLock) = v157;
  if ( v20 == 3 )
  {
    v162 = *(_QWORD *)(v156 + 16);
    v163 = (__int64 *)(v156 + 16);
    v164 = *(unsigned int *)(v156 + 4);
    v165 = (_DWORD *)(v156 + 4);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64))(v201 + 656))(
      v213,
      BugCheckParameter2,
      v157,
      v164,
      v162);
    v160 = v163;
    v161 = v165;
    if ( v159 != -1 && v159 == PpmDripsStateIndex && *(int *)(v13 + 33824) >= 2 )
    {
      HvlSetPlatformIdleState(0);
      v160 = v163;
      v161 = v165;
    }
  }
  else
  {
    if ( !*(_BYTE *)v201 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(v201 + 664))(v213, v20);
    }
    v160 = (__int64 *)(v156 + 16);
    v161 = (_DWORD *)(v156 + 4);
  }
  LODWORD(v166) = *v161;
  v167 = *v160;
  if ( *v161 )
  {
    do
    {
      v166 = (unsigned int)(v166 - 1);
      *(_DWORD *)(448LL * *(unsigned int *)(v167 + 4 * v166) + PpmPlatformStates + 416) = 0;
    }
    while ( (_DWORD)v166 );
  }
  if ( v198 )
  {
    _InterlockedDecrement(&PpmNonInterruptibleCount);
  }
  v168 = (unsigned __int16 *)(v158 + 344);
  v224[0] = 2097153;
  memset(&v224[1], 0, 0x104uLL);
  v169 = KeGetPcr()->Prcb.Number;
  v170 = 0;
  v171 = *(_QWORD *)(v158 + 352);
  v172 = v195;
  while ( 1 )
  {
    v173 = v199;
    v206 = 0;
    v174 = v168 ? *v168 : v170 + 1;
    if ( !v171 )
    {
      break;
    }
LABEL_323:
    _BitScanForward64(&v175, v171);
    v171 &= ~(1LL << v175);
    v206 = v175;
    v176 = KiProcessorNumberToIndexMappingTable[64 * v170 + (unsigned __int8)v175];
    Prcb = KeGetPrcb(v176);
    v178 = *(_QWORD *)(Prcb + 33600);
    _m_prefetchw((const void *)(Prcb + 33672));
    v179 = *(_DWORD *)(Prcb + 33672);
    do
    {
      v180 = v179;
      v181 = v179 ^ (v179 ^ (v179 - 1)) & 0xFFFFFF;
      if ( (v181 & 0xFFFFFF) == 0 )
      {
        if ( HIBYTE(v179) == 5 )
        {
          v181 = v181 & 0xFFFFFF | 0x4000000;
        }
        else if ( HIBYTE(v179) == 7 )
        {
          v181 = v181 & 0xFFFFFF | 0x6000000;
        }
      }
      v179 = _InterlockedCompareExchange((volatile signed __int32 *)(Prcb + 33672), v181, v179);
    }
    while ( v179 != v180 );
    if ( HIBYTE(v181) == 6 )
    {
      KeAddProcessorAffinityEx((unsigned __int16 *)v224, v176);
    }
    KeInterlockedClearProcessorAffinityEx(v178 + 80, v169);
    KeRemoveProcessorAffinityEx(v168, v176);
    v11 = 0;
  }
  while ( ++v170 < v174 )
  {
    v171 = *(_QWORD *)&v168[4 * v170 + 4];
    if ( v171 )
    {
      goto LABEL_323;
    }
  }
  v195 = v172;
  v182 = (int)SpinLock;
  if ( LOWORD(v224[0]) )
  {
    while ( !*(_QWORD *)&v224[2 * v11 + 2] )
    {
      if ( ++v11 >= LOWORD(v224[0]) )
      {
        goto LABEL_338;
      }
    }
    HalRequestIpi(0, v224);
    v173 = v199;
  }
LABEL_338:
  v183 = v201;
  v184 = v195;
  if ( *(_BYTE *)(v201 + 3) )
  {
    LODWORD(v190) = v182;
    LODWORD(v189) = BugCheckParameter2;
    LODWORD(v188) = v173;
    LODWORD(BugCheckParameter4a) = v208;
    PpmIdleCompleteExitLatencyTrace(v217, v195, v191, v14, BugCheckParameter4a, v188, v189, v190);
  }
  result = BugCheckParameter2_4;
  *(_DWORD *)(v183 + 76) = BugCheckParameter2_4;
  *(_DWORD *)(v183 + 72) = v184;
  return result;
}
