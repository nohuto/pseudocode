/*
 * XREFs of KiRetireDpcList
 * Callers:
 *     KiExecuteDpcDelegate
 *     KiIdleLoop
 *     KxSwapStacksAndRetireDpcList
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceKernelEvent
 *     HalpTimerGetInternalData
 *     HalpTimerScaleCounter
 *     KeBugCheckEx
 *     KeSignalGate
 *     KeYieldProcessorEx
 *     KiBeginCounterAccumulation
 *     KiExecuteAllDpcs
 *     KiNormalPriorityReadyScan
 *     KiProcessExpiredTimerList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSelectActiveTimerTable
 *     KiStartThreadCycleAccumulation
 *     KiTimer2Expiration
 *     KiUpdateThreadHgsFeedback
 *     memset
 *     PoGetFrequencyBucket
 *     RtlBackoff
 *     RtlTimelineBitmapUpdate
 */

signed __int16 __fastcall KiRetireDpcList(struct _KPRCB *a1)
{
  struct _KPRCB *v1; // rsi
  unsigned __int64 CurrentThread; // r14
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rdi
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  char v7; // bl
  unsigned __int64 v8; // rdx
  _QWORD *ExSaPageArray; // r8
  __int64 v10; // r9
  unsigned int v11; // eax
  unsigned int v12; // ecx
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 *CyclesByThreadType; // r8
  int v17; // ebx
  unsigned __int64 v18; // r10
  bool v19; // zf
  signed __int16 result; // ax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 active; // rax
  unsigned __int8 v24; // dl
  ULONGLONG *v25; // r10
  __int64 v26; // rcx
  ULONGLONG v27; // r13
  __int64 v28; // r8
  unsigned int v29; // r14d
  unsigned __int8 v30; // al
  unsigned __int8 v31; // r12
  int v32; // edi
  ULONGLONG v33; // r15
  unsigned int v34; // eax
  struct _KPRCB *v35; // rcx
  signed __int32 *v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rdx
  char *v39; // r12
  __int64 v40; // rsi
  unsigned __int64 v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // r11
  signed __int64 v45; // rdx
  __int64 v46; // r13
  unsigned __int64 v47; // rax
  unsigned int v48; // ecx
  int v49; // eax
  ULONGLONG v50; // r8
  unsigned int v51; // esi
  unsigned int v52; // ecx
  unsigned int v53; // r14d
  unsigned int v54; // ebx
  unsigned int v55; // r10d
  int v56; // ecx
  __int64 v57; // r15
  __int64 **v58; // rdi
  unsigned int v59; // esi
  unsigned int v60; // r9d
  __int64 v61; // rdi
  __int64 **v62; // rbx
  __int64 v63; // r8
  unsigned int PeriodicBias; // eax
  volatile signed __int64 *v65; // r13
  __int64 *v66; // rdx
  ULONGLONG v67; // rax
  ULONG_PTR v68; // r8
  volatile signed __int64 *v69; // r8
  unsigned int v70; // r10d
  __int64 *v71; // rdx
  ULONGLONG v72; // rax
  ULONG_PTR v73; // r9
  __int64 v74; // r9
  ULONG_PTR v75; // rax
  __int64 v76; // rcx
  volatile signed __int64 *v77; // r10
  __int64 **v78; // rax
  unsigned __int64 v79; // rax
  __int64 v80; // rcx
  unsigned __int64 v81; // r10
  __int64 **v82; // rax
  volatile signed __int32 *v83; // rcx
  __int64 v84; // rdx
  unsigned int v85; // r10d
  volatile signed __int32 *v86; // rdx
  unsigned int FrequencyBucket; // eax
  __int64 v88; // r9
  unsigned __int8 ArchitecturalEfficiencyClass; // cl
  __int64 v90; // r9
  __int64 v91; // r10
  __int64 v92; // r11
  int v93; // eax
  int v94; // eax
  __int64 v95; // r9
  unsigned __int8 EarlyBootArchitecturalEfficiencyClass; // dl
  unsigned __int64 *v97; // rdx
  signed __int32 v98; // eax
  signed __int32 v99; // ett
  __int64 InternalData; // rax
  __int64 v101; // rax
  volatile signed __int32 *v102; // rdx
  __int64 v103; // rcx
  unsigned int v104; // r10d
  volatile signed __int32 *v105; // rcx
  _QWORD *i; // rcx
  signed __int16 v107; // tt
  struct _KPRCB *v108; // rcx
  signed __int32 *v109; // r8
  struct _KPRCB *v110; // rcx
  signed __int32 *v111; // r8
  signed __int32 v112; // eax
  signed __int32 v113; // ett
  signed __int32 v114; // eax
  signed __int32 v115; // ett
  __int64 v116; // rdx
  __int64 v117; // rax
  unsigned int v118; // r9d
  int v119; // ecx
  unsigned int v120; // edx
  __int64 v121; // rcx
  __int64 v122; // rbx
  __int64 v123; // r9
  unsigned int *v124; // r10
  __int64 v125; // r11
  __int64 v126; // r8
  unsigned __int64 v127; // rax
  __int64 v128; // rax
  signed __int64 v129; // rdx
  __int64 v130; // r13
  __int64 v131; // rdi
  __int64 v132; // rax
  unsigned __int64 v133; // r10
  signed __int64 v134; // rax
  int v135; // r9d
  __int64 v136; // r8
  __int64 v137; // rcx
  unsigned __int64 v138; // r8
  __int64 v139; // rdx
  __int64 v140; // rdi
  __int64 v141; // rax
  unsigned __int64 v142; // r10
  signed __int64 v143; // rax
  int v144; // r9d
  __int64 v145; // r8
  __int64 v146; // rcx
  unsigned __int64 v147; // r8
  __int64 v148; // rdx
  __int64 v149; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v152; // eax
  signed __int32 v153; // ett
  struct _KPRCB *v154; // rcx
  signed __int32 *v155; // r8
  signed __int32 v156; // eax
  signed __int32 v157; // ett
  __int64 v158; // rax
  __int16 v159; // r9
  signed __int16 v160; // tt
  signed __int32 v161[8]; // [rsp+0h] [rbp-100h] BYREF
  bool v162; // [rsp+30h] [rbp-D0h]
  unsigned int v163; // [rsp+34h] [rbp-CCh]
  __int64 v164; // [rsp+38h] [rbp-C8h]
  int v165; // [rsp+40h] [rbp-C0h]
  unsigned int v166; // [rsp+44h] [rbp-BCh]
  volatile signed __int32 *v167; // [rsp+48h] [rbp-B8h]
  struct _KPRCB *v168; // [rsp+50h] [rbp-B0h] BYREF
  int v169; // [rsp+58h] [rbp-A8h]
  int v170; // [rsp+5Ch] [rbp-A4h]
  int v171; // [rsp+60h] [rbp-A0h]
  ULONGLONG v172; // [rsp+68h] [rbp-98h]
  ULONGLONG v173; // [rsp+70h] [rbp-90h]
  volatile signed __int64 *v174; // [rsp+78h] [rbp-88h]
  unsigned int v175; // [rsp+80h] [rbp-80h]
  ULONG_PTR BugCheckParameter3; // [rsp+88h] [rbp-78h]
  __int64 *v177; // [rsp+90h] [rbp-70h]
  int v178; // [rsp+98h] [rbp-68h]
  int v179; // [rsp+9Ch] [rbp-64h] BYREF
  int v180; // [rsp+A0h] [rbp-60h] BYREF
  int v181; // [rsp+A4h] [rbp-5Ch] BYREF
  int v182; // [rsp+A8h] [rbp-58h] BYREF
  int v183; // [rsp+ACh] [rbp-54h] BYREF
  int v184; // [rsp+B0h] [rbp-50h] BYREF
  int v185; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned int v186; // [rsp+B8h] [rbp-48h]
  int v187; // [rsp+BCh] [rbp-44h] BYREF
  __int64 v188; // [rsp+C0h] [rbp-40h]
  ULONG_PTR BugCheckParameter4; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v190; // [rsp+D0h] [rbp-30h]
  __int128 v191; // [rsp+D8h] [rbp-28h]
  __int64 v192; // [rsp+E8h] [rbp-18h]
  __int128 v193; // [rsp+F0h] [rbp-10h]
  __int64 v194; // [rsp+100h] [rbp+0h]
  __int128 v195; // [rsp+108h] [rbp+8h]
  __int64 v196; // [rsp+118h] [rbp+18h]
  __int128 v197; // [rsp+120h] [rbp+20h]
  __int64 v198; // [rsp+130h] [rbp+30h]
  __int128 v199; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v200[3]; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v201[34]; // [rsp+160h] [rbp+60h] BYREF

  v1 = a1;
  v168 = a1;
  CurrentThread = (unsigned __int64)a1->CurrentThread;
  memset(v201, 0, sizeof(v201));
  v190 = CurrentThread;
  while ( 2 )
  {
    v1->NestingLevel = 1;
    v3 = __rdtsc();
    v4 = v3 - v1->StartCycles;
    *(_QWORD *)(CurrentThread + 72) += v4;
    v5 = *(unsigned int *)(CurrentThread + 80);
    v6 = v4 * v1->CpuCycleScalingFactor;
    v1->StartCycles = v3;
    v7 = *(_BYTE *)(CurrentThread + 2);
    v8 = (v6 >> 16) + v5;
    if ( v8 > 0xFFFFFFFF )
    {
      LODWORD(v8) = -1;
    }
    *(_DWORD *)(CurrentThread + 80) = v8;
    if ( (v7 & 0xBE) != 0 )
    {
      if ( v7 < 0 )
      {
        ExSaPageArray = v1->ExSaPageArray;
        v10 = (*(_QWORD *)(*(_QWORD *)(CurrentThread + 544) + 1024LL) >> 4) & 0x1FFLL;
        v11 = ((unsigned int)*(_QWORD *)(*(_QWORD *)(CurrentThread + 544) + 1024LL) >> 13) & 0x3FFFF;
        _BitScanReverse(&v12, v11);
        v13 = 1 << v12;
        v14 = v12 - 2;
        v178 = v14;
        v15 = *(_QWORD *)(ExSaPageArray[v14] + 8LL * (v11 ^ v13) + 8);
        *(_QWORD *)(v15 + 8 * v10) += v4;
        v7 &= ~0x80u;
      }
      if ( (v7 & 0x10) != 0 )
      {
        v116 = 8LL * *(unsigned __int8 *)(CurrentThread + 124) + 33160;
        *(_QWORD *)((char *)&v1->MxCsr + v116) += v4;
        v7 &= ~0x10u;
      }
      if ( (v7 & 0x20) != 0 )
      {
        if ( *(_QWORD *)(CurrentThread + 1608) )
        {
          FrequencyBucket = PoGetFrequencyBucket((__int64)v1);
          if ( KeHeteroSystem )
          {
            ArchitecturalEfficiencyClass = v1->PowerState.ArchitecturalEfficiencyClass;
          }
          else
          {
            ArchitecturalEfficiencyClass = v1->PowerState.EarlyBootArchitecturalEfficiencyClass;
          }
          *(_QWORD *)(v88 + 8 * ((ArchitecturalEfficiencyClass != 0) + 2LL * FrequencyBucket)) += v4;
          RtlTimelineBitmapUpdate((unsigned int *)(v88 + 192), KiTimelineBitmapTime);
          if ( !KiEfficiencyClassSystem )
          {
            v93 = (unsigned __int8)*(_DWORD *)(CurrentThread + 512);
            if ( v93 == 2 || (unsigned int)(v93 - 5) <= 1 )
            {
              *(_QWORD *)(v90 + 16 * v92 + 8) += v4;
            }
          }
          if ( *(_QWORD *)(CurrentThread + 1552) )
          {
            *(_QWORD *)(v90 + 8 * (v91 + 2 * (v92 + 8))) += v4;
            _InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(CurrentThread + 1552) + 1608LL)
                                        + 8 * (v91 + 8 + 2 * v92)),
              v4);
          }
        }
        v7 &= ~0x20u;
      }
      if ( (v7 & 0x40) != 0 )
      {
        v117 = *(_QWORD *)(CurrentThread + 968);
        if ( v117 )
        {
          *(_BYTE *)(v117 + 64) = 0;
        }
      }
      if ( KiHgsPlusEnabled )
      {
        KiUpdateThreadHgsFeedback(v1, CurrentThread, v4, 0);
      }
      CyclesByThreadType = v1->CyclesByThreadType;
      if ( CyclesByThreadType )
      {
        if ( *(_BYTE *)(CurrentThread + 125) )
        {
          v118 = (unsigned __int8)*(_DWORD *)(CurrentThread + 512);
          if ( v118 < 7 )
          {
            v119 = 0;
            v120 = *(_DWORD *)(CurrentThread + 80);
            if ( v120 <= *(_DWORD *)(CurrentThread + 84) )
            {
              v120 = *(_DWORD *)(CurrentThread + 84);
            }
            LOBYTE(v119) = v120 >= KiDynamicHeteroCpuPolicyExpectedCycles;
            v121 = *(unsigned __int8 *)(CurrentThread + 516) + (unsigned int)KiHgsPlusConfiguration * (v119 + 2 * v118);
            CyclesByThreadType[v121] += v4;
          }
        }
      }
      if ( (v7 & 0xBE) != 0 )
      {
        v21 = *(_QWORD *)(CurrentThread + 104);
        if ( v21 )
        {
          for ( i = (_QWORD *)(v1->ScbOffset + v21); i; i = (_QWORD *)i[51] )
          {
            *i += v4;
          }
        }
        if ( (*(_BYTE *)(CurrentThread + 2) & 8) != 0
          && (v1->SchedulerSubNode->Affinity.Mask & *(_QWORD *)(*(_QWORD *)(CurrentThread + 576)
                                                              + 8LL * v1->SchedulerSubNode->Affinity.Group
                                                              + 8)) != v1->SchedulerSubNode->Affinity.Mask )
        {
          v1->AffinitizedCycles += v4;
        }
        v22 = *(_QWORD *)(CurrentThread + 360);
        if ( v22 )
        {
          v122 = *(_QWORD *)(v22 + 32);
          if ( v122 )
          {
            v123 = 1LL;
            if ( KiHwCountersCount )
            {
              v124 = (unsigned int *)&KiHwCounters;
              v125 = (unsigned int)KiHwCountersCount;
              v126 = v22 + 48;
              do
              {
                if ( (v122 & v123) != 0 )
                {
                  v127 = __readpmc(*v124);
                  *(_QWORD *)(v126 + 8) += (unsigned int)(v127 - *(_DWORD *)v126);
                  *(_QWORD *)v126 = v127;
                }
                v123 *= 2LL;
                ++v124;
                v126 += 24LL;
                --v125;
              }
              while ( v125 );
            }
          }
        }
      }
    }
    v17 = (unsigned __int16)v1->DpcRequestSlot[0];
    v1->DpcRequestSlot[0] = 1;
    if ( (v17 & 8) == 0 )
    {
      goto LABEL_17;
    }
    LOWORD(v17) = v17 & 0xFFF7;
    v171 = v17;
    active = KiSelectActiveTimerTable((__int64)v1, 1);
    v26 = active;
    if ( !active )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v152 = *SchedulerAssist;
        do
        {
          v153 = v152;
          v152 = _InterlockedCompareExchange(SchedulerAssist, v152 & 0xFFDFFFFF, v152);
        }
        while ( v153 != v152 );
        if ( (v152 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      v201[1] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      goto LABEL_84;
    }
    v27 = *v25;
    v28 = KiLastNonHrTimerExpiration;
    v29 = *(_DWORD *)(active + 16912);
    v173 = *v25;
    if ( KiLastNonHrTimerExpiration == *(_QWORD *)(active + 16904) )
    {
      v30 = 0;
    }
    else
    {
      v30 = v24;
    }
    v31 = KiLastPseudoHrTimerExpiration != *(_QWORD *)(v26 + 16896);
    v32 = v30;
    if ( KiGlobalTimerResolutionRequests )
    {
      v32 = v31;
    }
    v162 = KiLastPseudoHrTimerExpiration != *(_QWORD *)(v26 + 16896);
    v33 = v27 >> 18;
    v169 = v32;
    if ( v31 )
    {
      *(_QWORD *)(v26 + 16896) = KiLastPseudoHrTimerExpiration;
      *(_DWORD *)(v26 + 16912) = v33;
    }
    if ( (_BYTE)v32 )
    {
      v34 = *(_DWORD *)(v26 + 16916);
      *(_QWORD *)(v26 + 16904) = v28;
      if ( v29 >= v34 )
      {
        v29 = v34;
      }
      *(_DWORD *)(v26 + 16916) = v33;
    }
    if ( !v31 && !(_BYTE)v32 )
    {
      v108 = KeGetCurrentPrcb();
      v109 = (signed __int32 *)v108->SchedulerAssist;
      if ( v109 )
      {
        _m_prefetchw(v109);
        v112 = *v109;
        do
        {
          v113 = v112;
          v112 = _InterlockedCompareExchange(v109, v112 & 0xFFDFFFFF, v112);
        }
        while ( v113 != v112 );
        if ( (v112 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v108);
        }
      }
      _enable();
      v201[1] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      goto LABEL_81;
    }
    v35 = KeGetCurrentPrcb();
    v36 = (signed __int32 *)v35->SchedulerAssist;
    if ( v36 )
    {
      _m_prefetchw(v36);
      v98 = *v36;
      do
      {
        v99 = v98;
        v98 = _InterlockedCompareExchange(v36, v98 & 0xFFDFFFFF, v98);
      }
      while ( v99 != v98 );
      if ( (v98 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v35);
      }
    }
    _enable();
    v201[1] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v199 = 0LL;
    if ( KiSerializeTimerExpiration )
    {
      if ( !v1->ClockOwner )
      {
        goto LABEL_81;
      }
      v37 = KiProcessorBlock[0];
    }
    else
    {
      v37 = (__int64)v1;
    }
    v19 = v37 == -15360;
    v38 = v37 + 15360;
    v164 = v38;
    if ( v19 )
    {
      goto LABEL_81;
    }
    v39 = (char *)v1 + 16 * v1->TimerExpirationTraceCount;
    v1->TimerExpirationTraceCount = ((unsigned __int8)v1->TimerExpirationTraceCount + 1) & 0xF;
    v40 = HalpPerformanceCounter;
    *((_QWORD *)v39 + 4505) = v27;
    if ( *(_DWORD *)(v40 + 228) == 5 )
    {
      v41 = 10000000LL;
      if ( HalpTimerReferencePage )
      {
        InternalData = HalpTimerGetInternalData(v40);
        v101 = (*(__int64 (__fastcall **)(__int64))(v40 + 112))(InternalData);
        v44 = v164;
        v47 = SharedUserData.QpcBias
            + (((unsigned __int64)v101 * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64);
        goto LABEL_55;
      }
      if ( *(_DWORD *)(v40 + 220) == 64 )
      {
        v128 = HalpTimerGetInternalData(v40);
        v129 = (*(__int64 (__fastcall **)(__int64))(v40 + 112))(v128);
        v130 = *(_QWORD *)(v40 + 208);
      }
      else
      {
        do
        {
          v130 = *(_QWORD *)(v40 + 208);
          do
          {
            v131 = *(_QWORD *)(v40 + 200);
            v132 = HalpTimerGetInternalData(v40);
            v133 = (*(__int64 (__fastcall **)(__int64))(v40 + 112))(v132);
            _InterlockedOr(v161, 0);
            v134 = *(_QWORD *)(v40 + 200);
          }
          while ( v131 != v134 );
        }
        while ( v130 != *(_QWORD *)(v40 + 208) );
        v135 = *(_DWORD *)(v40 + 220);
        if ( ((v131 ^ v133) & (1LL << ((unsigned __int8)v135 - 1))) != 0 )
        {
          if ( v135 == 64 )
          {
            v136 = -1LL;
          }
          else
          {
            v136 = (1LL << v135) - 1;
          }
          v137 = 0LL;
          if ( v135 != 64 )
          {
            v137 = 1LL << v135;
          }
          v138 = v131 & v136;
          v129 = v133 | v131 ^ v138;
          if ( v133 < v138 )
          {
            v129 += v137;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v40 + 200), v129, v134);
        }
        else
        {
          if ( v135 == 64 )
          {
            v139 = -1LL;
          }
          else
          {
            v139 = (1LL << v135) - 1;
          }
          v129 = v133 | v131 & ~v139;
        }
      }
      v47 = HalpTimerScaleCounter(v129 + v130, *(_QWORD *)(v40 + 192), 10000000LL);
    }
    else
    {
      v41 = *(_QWORD *)(v40 + 192);
      if ( *(_DWORD *)(v40 + 220) == 64 )
      {
        v42 = HalpTimerGetInternalData(v40);
        v43 = (*(__int64 (__fastcall **)(__int64))(v40 + 112))(v42);
        v44 = v164;
        v45 = v43;
        v46 = *(_QWORD *)(v40 + 208);
      }
      else
      {
        v164 = v38;
        do
        {
          v46 = *(_QWORD *)(v40 + 208);
          do
          {
            v140 = *(_QWORD *)(v40 + 200);
            v141 = HalpTimerGetInternalData(v40);
            v142 = (*(__int64 (__fastcall **)(__int64))(v40 + 112))(v141);
            _InterlockedOr(v161, 0);
            v143 = *(_QWORD *)(v40 + 200);
          }
          while ( v140 != v143 );
        }
        while ( v46 != *(_QWORD *)(v40 + 208) );
        v144 = *(_DWORD *)(v40 + 220);
        if ( ((v140 ^ v142) & (1LL << ((unsigned __int8)v144 - 1))) != 0 )
        {
          if ( v144 == 64 )
          {
            v145 = -1LL;
          }
          else
          {
            v145 = (1LL << v144) - 1;
          }
          v146 = 0LL;
          if ( v144 != 64 )
          {
            v146 = 1LL << v144;
          }
          v147 = v140 & v145;
          v45 = v142 | v140 ^ v147;
          if ( v142 < v147 )
          {
            v45 += v146;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v40 + 200), v45, v143);
          v44 = v164;
        }
        else
        {
          if ( v144 == 64 )
          {
            v148 = -1LL;
          }
          else
          {
            v148 = (1LL << v144) - 1;
          }
          v44 = v164;
          v45 = v142 | v140 & ~v148;
        }
      }
      v47 = v45 + v46;
    }
    v27 = v173;
LABEL_55:
    if ( v40 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
    {
      v149 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
      if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
      {
        v149 = 10000000LL;
      }
      v47 = HalpTimerScaleCounter(v47, v41, v149);
    }
    *((_QWORD *)v39 + 4506) = v47;
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
    {
      *(_QWORD *)&v199 = v27;
      v200[0] = &v199;
      BYTE8(v199) = 0;
      v200[1] = 16LL;
      EtwTraceKernelEvent((__int64)v200, 1u, 0x40020000u, 3920, 1538);
      v44 = v164;
    }
    v48 = v33 - v29 + 1;
    v175 = v48;
    if ( v48 > 0x100 )
    {
      v63 = (v33 - v48 + 1) << 18;
      goto LABEL_236;
    }
    while ( 2 )
    {
      v170 = v48;
      v49 = 256 - v48;
      v172 = v27;
      v50 = v27;
      if ( 256 - v48 > 0x18 )
      {
        v49 = 24;
      }
LABEL_61:
      v51 = 0;
      v192 = 0LL;
      v52 = v29 + v170;
      v53 = v29 - 1;
      v186 = v52;
      v54 = v53;
      v191 = 0LL;
      v55 = v52 - 1;
      v163 = 0;
      v56 = v52 - 1 + v49;
      v166 = v55;
      v165 = v55 + v49;
      BYTE3(v191) = -64;
      do
      {
        v57 = v44 + 32 * ((unsigned __int8)++v54 + 16LL);
        if ( v51 > v55 && *(_QWORD *)(v57 + 24) > v50 )
        {
          continue;
        }
        v58 = (__int64 **)(v57 + 8);
        if ( v58 == (__int64 **)*v58 )
        {
          goto LABEL_64;
        }
        do
        {
          v179 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v57, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v179);
            }
            while ( *(_QWORD *)v57 );
          }
          v44 = v164;
          v69 = (volatile signed __int64 *)v57;
          v70 = v163;
          v174 = (volatile signed __int64 *)v57;
          do
          {
            v71 = *v58;
            if ( v58 == (__int64 **)*v58 )
            {
              goto LABEL_99;
            }
            v72 = *(v71 - 1);
            v73 = (ULONG_PTR)(v71 - 4);
            BugCheckParameter3 = (ULONG_PTR)(v71 - 4);
            if ( v72 > v172 )
            {
              *(_QWORD *)(v57 + 24) = v72;
LABEL_99:
              _InterlockedAnd64(v69, 0LL);
              goto LABEL_100;
            }
            v195 = 0LL;
            BYTE3(v191) ^= (BYTE3(v191) ^ v70) & 0x3F;
            BYTE3(v195) = *(_BYTE *)(v73 + 3) ^ BYTE3(v191);
            v196 = 0LL;
            _InterlockedXor((volatile signed __int32 *)v73, v195);
            BugCheckParameter4 = _InterlockedExchange64((volatile __int64 *)(v44 + 8LL * v70), v73);
            v79 = *(unsigned __int16 *)(v73 + 58);
            v167 = (volatile signed __int32 *)v79;
            v80 = *v71;
            v81 = v44 + 32 * ((unsigned __int8)v54 + ((unsigned __int64)(unsigned int)v79 << 8) + 16);
            v188 = v44 + 32 * ((unsigned __int8)v54 + ((v79 ^ 1) << 8) + 16);
            v82 = (__int64 **)v71[1];
            v177 = (__int64 *)v81;
            if ( *(__int64 **)(v80 + 8) != v71 || *v82 != v71 )
            {
LABEL_294:
              __fastfail(3u);
            }
            *v82 = (__int64 *)v80;
            *(_QWORD *)(v80 + 8) = v82;
            if ( v82 == (__int64 **)v80 )
            {
              v19 = (_WORD)v167 == 0;
              *(_DWORD *)(v81 + 28) = -1;
              if ( v19 )
              {
                v180 = 0;
                v83 = (volatile signed __int32 *)(v44 + 32 * ((unsigned __int8)v54 + 272LL));
                v167 = v83;
                while ( _interlockedbittestandset64(v83, 0LL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v180);
                    v83 = v167;
                  }
                  while ( *(_QWORD *)v167 );
                }
                v69 = v174;
                goto LABEL_114;
              }
              v83 = (volatile signed __int32 *)v57;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v57, 0LL) )
              {
                _mm_pause();
                goto LABEL_245;
              }
              if ( !v57 )
              {
LABEL_245:
                _InterlockedAnd64(v69, 0LL);
                v181 = 0;
                while ( _interlockedbittestandset64(v83, 0LL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v181);
                    v83 = (volatile signed __int32 *)v57;
                  }
                  while ( *(_QWORD *)v57 );
                }
                v182 = 0;
                v69 = (volatile signed __int64 *)(v164 + 32 * ((unsigned __int8)v54 + 272LL));
                v174 = v69;
                while ( _interlockedbittestandset64((volatile signed __int32 *)v69, 0LL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v182);
                    v69 = v174;
                  }
                  while ( *v174 );
                }
                v83 = (volatile signed __int32 *)v57;
LABEL_114:
                v81 = (unsigned __int64)v177;
                v73 = BugCheckParameter3;
                v44 = v164;
              }
              if ( *(_DWORD *)(v81 + 28) == -1 && *(_DWORD *)(v188 + 28) == -1 )
              {
                v84 = KiPendingTimerBitmaps[2 * *(unsigned __int8 *)(v44 - 15152) + 1];
                if ( KiSerializeTimerExpiration )
                {
                  v85 = v54 & 0x3F;
                  v86 = (volatile signed __int32 *)(v84 + 8LL * ((unsigned __int8)v54 >> 6));
                }
                else
                {
                  v85 = *(unsigned __int8 *)(v44 - 15151);
                  v86 = (volatile signed __int32 *)(((unsigned __int64)(unsigned __int8)v54 << 6) + v84);
                }
                _interlockedbittestandreset64(v86, v85);
              }
              _InterlockedAnd64((volatile signed __int64 *)v83, 0LL);
            }
            v70 = ++v163;
            if ( BugCheckParameter4 )
            {
              KeBugCheckEx(0xC7u, 8uLL, 1uLL, v73, BugCheckParameter4);
            }
          }
          while ( v70 != 64 );
          _InterlockedAnd64(v69, 0LL);
          KiProcessExpiredTimerList(v168, v201, v44, 0x40u);
          v163 = 0;
        }
        while ( v58 != (__int64 **)*v58 );
        v44 = v164;
LABEL_100:
        v55 = v166;
        v56 = v165;
LABEL_64:
        v50 = v172;
        ++v51;
      }
      while ( v54 != v56 );
      if ( v163 )
      {
        KiProcessExpiredTimerList(v168, v201, v44, v163);
        v56 = v165;
        v44 = v164;
        v55 = v166;
      }
      LOBYTE(v32) = v169;
      if ( !(_BYTE)v169 )
      {
        v1 = v168;
        goto LABEL_77;
      }
      v59 = 0;
      v194 = 0LL;
      v60 = 0;
      v193 = 0LL;
      v163 = 0;
      BYTE3(v193) = -64;
      while ( 2 )
      {
        v61 = v44 + 32 * ((unsigned __int8)++v53 + 272LL);
        if ( v59 > v55 && *(_QWORD *)(v61 + 24) > v172 )
        {
          goto LABEL_73;
        }
        v62 = (__int64 **)(v61 + 8);
        if ( v62 == (__int64 **)*v62 )
        {
          goto LABEL_72;
        }
        while ( 2 )
        {
          v183 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v61, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v183);
            }
            while ( *(_QWORD *)v61 );
          }
          v44 = v164;
          v65 = (volatile signed __int64 *)v61;
          v60 = v163;
          while ( 2 )
          {
            v66 = *v62;
            if ( v62 == (__int64 **)*v62 )
            {
              goto LABEL_91;
            }
            v67 = *(v66 - 1);
            v68 = (ULONG_PTR)(v66 - 4);
            v177 = v66 - 4;
            if ( v67 > v172 )
            {
              *(_QWORD *)(v61 + 24) = v67;
LABEL_91:
              _InterlockedAnd64(v65, 0LL);
              goto LABEL_92;
            }
            v197 = 0LL;
            BYTE3(v193) ^= (BYTE3(v193) ^ v60) & 0x3F;
            BYTE3(v197) = *(_BYTE *)(v68 + 3) ^ BYTE3(v193);
            v198 = 0LL;
            _InterlockedXor((volatile signed __int32 *)v68, v197);
            v74 = _InterlockedExchange64((volatile __int64 *)(v44 + 8LL * v60), v68);
            v75 = *(unsigned __int16 *)(v68 + 58);
            BugCheckParameter4 = v75;
            BugCheckParameter3 = v74;
            v76 = *v66;
            v77 = (volatile signed __int64 *)(v44
                                            + 32
                                            * ((unsigned __int8)v53 + ((unsigned __int64)(unsigned int)v75 << 8) + 16));
            v188 = v44 + 32 * ((unsigned __int8)v53 + ((v75 ^ 1) << 8) + 16);
            v78 = (__int64 **)v66[1];
            v174 = v77;
            if ( *(__int64 **)(v76 + 8) != v66 || *v78 != v66 )
            {
              goto LABEL_294;
            }
            *v78 = (__int64 *)v76;
            *(_QWORD *)(v76 + 8) = v78;
            if ( v78 == (__int64 **)v76 )
            {
              v19 = (_WORD)BugCheckParameter4 == 0;
              *((_DWORD *)v77 + 7) = -1;
              if ( v19 )
              {
                v184 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)v61, 0LL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v184);
                  }
                  while ( *(_QWORD *)v61 );
                }
                v102 = (volatile signed __int32 *)v61;
              }
              else
              {
                v102 = (volatile signed __int32 *)(v44 + 32 * ((unsigned __int8)v53 + 16LL));
                if ( _interlockedbittestandset64(v102, 0LL) )
                {
                  _mm_pause();
                }
                else if ( v102 )
                {
                  goto LABEL_147;
                }
                _InterlockedAnd64(v65, 0LL);
                v167 = (volatile signed __int32 *)(v44 + 32 * ((unsigned __int8)v53 + 16LL));
                v185 = 0;
                while ( _interlockedbittestandset64(v102, 0LL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v185);
                    v102 = v167;
                  }
                  while ( *(_QWORD *)v167 );
                }
                v65 = (volatile signed __int64 *)v61;
                v187 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)v61, 0LL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v187);
                  }
                  while ( *(_QWORD *)v61 );
                }
                v102 = v167;
              }
              v77 = v174;
              v74 = BugCheckParameter3;
              v44 = v164;
              v68 = (ULONG_PTR)v177;
LABEL_147:
              if ( *((_DWORD *)v77 + 7) == -1 && *(_DWORD *)(v188 + 28) == -1 )
              {
                v103 = KiPendingTimerBitmaps[2 * *(unsigned __int8 *)(v44 - 15152) + 1];
                if ( KiSerializeTimerExpiration )
                {
                  v104 = v53 & 0x3F;
                  v105 = (volatile signed __int32 *)(v103 + 8LL * ((unsigned __int8)v53 >> 6));
                }
                else
                {
                  v104 = *(unsigned __int8 *)(v44 - 15151);
                  v105 = (volatile signed __int32 *)(((unsigned __int64)(unsigned __int8)v53 << 6) + v103);
                }
                _interlockedbittestandreset64(v105, v104);
              }
              _InterlockedAnd64((volatile signed __int64 *)v102, 0LL);
            }
            ++v163;
            if ( v74 )
            {
              KeBugCheckEx(0xC7u, 8uLL, 1uLL, v68, v74);
            }
            v60 = v163;
            if ( v163 != 64 )
            {
              continue;
            }
            break;
          }
          _InterlockedAnd64(v65, 0LL);
          KiProcessExpiredTimerList(v168, v201, v44, 0x40u);
          v60 = 0;
          v163 = 0;
          if ( v62 != (__int64 **)*v62 )
          {
            continue;
          }
          break;
        }
        v44 = v164;
LABEL_92:
        v55 = v166;
        v56 = v165;
LABEL_72:
        ++v59;
LABEL_73:
        if ( v53 != v56 )
        {
          continue;
        }
        break;
      }
      v1 = v168;
      if ( v60 )
      {
        KiProcessExpiredTimerList(v168, v201, v44, v60);
      }
      LOBYTE(v32) = v169;
LABEL_77:
      v19 = v175 == v170;
      v48 = v175 - v170;
      v29 = v186;
      v44 = v164;
      v63 = v172;
      v27 = v173;
      v175 -= v170;
      if ( !v19 )
      {
LABEL_236:
        if ( v48 <= 0x100 )
        {
          continue;
        }
        v50 = v63 + 0x4000000;
        v170 = 256;
        v172 = v50;
        v49 = 0;
        goto LABEL_61;
      }
      break;
    }
    LOWORD(v17) = v171;
    v31 = v162;
    if ( (v1->DpcRequestSummary & 8) == 0 )
    {
      PeriodicBias = v1->PeriodicBias;
      v1->PeriodicCount = 0;
      if ( PeriodicBias >= KeTimeIncrement )
      {
        v1->PeriodicBias = PeriodicBias - KeTimeIncrement;
      }
      else
      {
        v1->PeriodicBias = 0;
      }
    }
LABEL_81:
    if ( v1->ClockOwner )
    {
      KiTimer2Expiration(v1, v27, v31, v32, v201);
    }
    CurrentThread = v190;
LABEL_84:
    _disable();
LABEL_17:
    if ( (v17 & 0x40) != 0 )
    {
      v110 = KeGetCurrentPrcb();
      LOWORD(v17) = v17 & 0xFFBF;
      v111 = (signed __int32 *)v110->SchedulerAssist;
      if ( v111 )
      {
        _m_prefetchw(v111);
        v114 = *v111;
        do
        {
          v115 = v114;
          v114 = _InterlockedCompareExchange(v111, v114 & 0xFFDFFFFF, v114);
        }
        while ( v115 != v114 );
        if ( (v114 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v110);
        }
      }
      _enable();
      KiNormalPriorityReadyScan((__int64)v1);
      _disable();
    }
    if ( KiExecuteAllDpcs((__int64)v1, CurrentThread, v201, 0) )
    {
      if ( (v17 & 4) != 0 )
      {
        v154 = KeGetCurrentPrcb();
        v155 = (signed __int32 *)v154->SchedulerAssist;
        if ( v155 )
        {
          _m_prefetchw(v155);
          v156 = *v155;
          do
          {
            v157 = v156;
            v156 = _InterlockedCompareExchange(v155, v156 & 0xFFDFFFFF, v156);
          }
          while ( v157 != v156 );
          if ( (v156 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v154);
          }
        }
        _enable();
        KeSignalGate((__int64)&v1->DpcGate, 0);
        _disable();
      }
      v18 = __rdtsc();
      v1->CycleTime += v18 - v1->StartCycles;
      if ( (*(_BYTE *)(CurrentThread + 2) & 0x20) != 0 )
      {
        v94 = PoGetFrequencyBucket((__int64)v1);
        if ( KeHeteroSystem )
        {
          EarlyBootArchitecturalEfficiencyClass = v1->PowerState.ArchitecturalEfficiencyClass;
        }
        else
        {
          EarlyBootArchitecturalEfficiencyClass = v1->PowerState.EarlyBootArchitecturalEfficiencyClass;
        }
        v97 = &v1->Cycles[v94][EarlyBootArchitecturalEfficiencyClass != 0];
        *v97 += v95;
      }
      if ( (*(_BYTE *)(CurrentThread + 2) & 0x40) != 0 )
      {
        v158 = *(_QWORD *)(CurrentThread + 968);
        if ( v158 )
        {
          *(_BYTE *)(v158 + 64) = 1;
        }
      }
      v1->StartCycles = v18;
      if ( (*(_BYTE *)(CurrentThread + 2) & 2) != 0 )
      {
        KiBeginCounterAccumulation(CurrentThread, 0);
      }
      v19 = v1->InterruptRequest == 0;
      v1->NestingLevel = 0;
      if ( !v19 )
      {
        v1->InterruptRequest = 0;
      }
      result = _InterlockedCompareExchange16((volatile signed __int16 *)&v1->13244, 0, 1);
      if ( result == 1 )
      {
        goto LABEL_27;
      }
      continue;
    }
    break;
  }
  KiStartThreadCycleAccumulation((__int64)v1, CurrentThread, 1);
  LODWORD(v168) = 0;
  _m_prefetchw(&v1->13244);
  v107 = v1->DpcRequestSlot[0];
  result = _InterlockedCompareExchange16((volatile signed __int16 *)&v1->13244, (v107 | v17) & 0xFF7E | 0x80, v107);
  if ( v107 != result )
  {
    do
    {
      RtlBackoff((unsigned int *)&v168);
      _m_prefetchw(&v1->13244);
      v160 = v1->DpcRequestSlot[0];
      result = _InterlockedCompareExchange16((volatile signed __int16 *)&v1->13244, v159 | (v17 | v160) & 0xFFFE, v160);
    }
    while ( v160 != result );
  }
LABEL_27:
  v1->DpcData[0].ActiveDpc = 0LL;
  return result;
}
