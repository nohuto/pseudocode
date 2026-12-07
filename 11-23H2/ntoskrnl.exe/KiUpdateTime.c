/*
 * XREFs of KiUpdateTime
 * Callers:
 *     KeClockInterruptNotify
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HalpTimerGetInternalData
 *     HalpTimerScaleCounter
 *     KeQueryPerformanceCounter
 *     KeYieldProcessorEx
 *     KiForwardTick
 *     KiInsertQueueDpc
 *     KiOrAffinityEx
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetForceIdleState
 *     KiUpdateRunTime
 *     memset
 *     PoExecuteIdleCheck
 *     PoExecutePerfCheck
 */

char __fastcall KiUpdateTime(char a1, unsigned __int8 a2, unsigned int a3)
{
  unsigned int v3; // r15d
  volatile signed __int32 *SchedulerAssist; // rcx
  __int64 v5; // rbp
  unsigned int v6; // r15d
  char v7; // r13
  __int64 v8; // rbx
  __int64 v9; // r14
  unsigned __int64 v10; // rdi
  __int64 v11; // rcx
  unsigned __int64 v12; // r11
  unsigned __int128 v13; // rax
  unsigned __int64 v14; // r11
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  __int64 v17; // rsi
  unsigned __int64 v18; // rbx
  __int64 v19; // rcx
  unsigned __int64 v20; // r11
  unsigned __int128 v21; // rax
  unsigned __int64 v22; // rdx
  __int64 v23; // r9
  unsigned __int128 v24; // rax
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // rdi
  volatile unsigned __int64 v28; // rsi
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rax
  char v33; // r15
  __int64 v34; // r14
  struct _KPRCB *v35; // rcx
  signed __int32 *v36; // r8
  __int64 CurrentIrql; // r12
  __int64 v38; // r14
  LARGE_INTEGER PerformanceCounter; // rdx
  unsigned __int8 v40; // r12
  unsigned __int64 v41; // rdx
  __int64 v42; // rbx
  int v43; // ebp
  unsigned __int64 v44; // rdi
  char v45; // si
  signed __int32 v47; // eax
  signed __int32 v48; // ett
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // r12
  signed __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // r14
  signed __int64 v56; // rdx
  volatile CCHAR v57; // t1
  unsigned __int64 v58; // rdx
  __int64 InternalData; // rax
  __int64 v60; // rax
  __int64 v61; // r12
  signed __int64 v62; // rdx
  __int64 v63; // rsi
  __int64 v64; // rax
  unsigned __int64 v65; // r10
  signed __int64 v66; // rax
  int v67; // r9d
  __int64 v68; // r8
  __int64 v69; // rcx
  unsigned __int64 v70; // r8
  __int64 v71; // rdx
  __int64 v72; // rsi
  __int64 v73; // rax
  unsigned __int64 v74; // r10
  signed __int64 v75; // rax
  int v76; // r9d
  __int64 v77; // r8
  __int64 v78; // rcx
  unsigned __int64 v79; // r8
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // r14
  signed __int64 v85; // rdx
  __int64 v86; // rdi
  __int64 v87; // rax
  unsigned __int64 v88; // r10
  signed __int64 v89; // rax
  int v90; // r9d
  __int64 v91; // r8
  __int64 v92; // rcx
  unsigned __int64 v93; // r8
  __int64 v94; // rdx
  __int64 v95; // rdi
  __int64 v96; // rax
  unsigned __int64 v97; // r10
  signed __int64 v98; // rax
  int v99; // r9d
  __int64 v100; // r8
  __int64 v101; // rcx
  unsigned __int64 v102; // r8
  __int64 v103; // rdx
  __int64 v104; // r8
  _DWORD *v105; // r9
  __int64 v106; // rdx
  unsigned __int8 v107; // cl
  struct _KPRCB *v108; // r9
  _DWORD *v109; // r8
  int v110; // eax
  bool v111; // zf
  signed __int32 v112[8]; // [rsp+0h] [rbp-298h] BYREF
  char v113; // [rsp+30h] [rbp-268h]
  char v114; // [rsp+31h] [rbp-267h] BYREF
  char v115; // [rsp+32h] [rbp-266h] BYREF
  unsigned __int8 v116; // [rsp+33h] [rbp-265h]
  char v117; // [rsp+34h] [rbp-264h]
  int v118; // [rsp+38h] [rbp-260h]
  struct _KPRCB *CurrentPrcb; // [rsp+40h] [rbp-258h]
  int v120; // [rsp+48h] [rbp-250h] BYREF
  int v121; // [rsp+4Ch] [rbp-24Ch] BYREF
  int v122; // [rsp+50h] [rbp-248h] BYREF
  unsigned int v123; // [rsp+54h] [rbp-244h]
  __int64 v124; // [rsp+58h] [rbp-240h]
  __int64 v125; // [rsp+60h] [rbp-238h]
  __int64 v126; // [rsp+68h] [rbp-230h]
  __int64 v127; // [rsp+70h] [rbp-228h]
  __int64 v128; // [rsp+78h] [rbp-220h]
  __int64 v129; // [rsp+80h] [rbp-218h]
  __int64 v130; // [rsp+88h] [rbp-210h] BYREF
  __int64 v131; // [rsp+90h] [rbp-208h] BYREF
  __int64 v132; // [rsp+98h] [rbp-200h] BYREF
  __int64 v133; // [rsp+A0h] [rbp-1F8h] BYREF
  volatile unsigned __int64 TickCountQuad; // [rsp+A8h] [rbp-1F0h]
  _DWORD v135[68]; // [rsp+B0h] [rbp-1E8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v136; // [rsp+1C0h] [rbp-D8h] BYREF
  __int64 *v137; // [rsp+1E0h] [rbp-B8h]
  __int64 v138; // [rsp+1E8h] [rbp-B0h]
  __int64 *v139; // [rsp+1F0h] [rbp-A8h]
  __int64 v140; // [rsp+1F8h] [rbp-A0h]
  __int64 *v141; // [rsp+200h] [rbp-98h]
  __int64 v142; // [rsp+208h] [rbp-90h]
  __int64 *v143; // [rsp+210h] [rbp-88h]
  __int64 v144; // [rsp+218h] [rbp-80h]
  int *v145; // [rsp+220h] [rbp-78h]
  __int64 v146; // [rsp+228h] [rbp-70h]
  int *v147; // [rsp+230h] [rbp-68h]
  __int64 v148; // [rsp+238h] [rbp-60h]
  char *v149; // [rsp+240h] [rbp-58h]
  __int64 v150; // [rsp+248h] [rbp-50h]
  char *v151; // [rsp+250h] [rbp-48h]
  __int64 v152; // [rsp+258h] [rbp-40h]
  unsigned int v153; // [rsp+290h] [rbp-8h]

  v123 = a3;
  v116 = a2;
  v117 = a1;
  memset(v135, 0, 0x108uLL);
  v3 = v153;
  CurrentPrcb = KeGetCurrentPrcb();
  v113 = 0;
  TickCountQuad = SharedUserData.TickCountQuad;
  _disable();
  SchedulerAssist = (volatile signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _InterlockedOr(SchedulerAssist, 0x200000u);
  }
  v5 = MmWriteableSharedUserData;
  v6 = v3 >> 9;
  LOBYTE(v6) = v6 & 1;
  v153 = v6;
  v7 = 0;
  do
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)(v5 + 832);
      if ( (v8 & 1) == 0 )
      {
        break;
      }
      _mm_pause();
    }
    v9 = HalpPerformanceCounter;
    if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
    {
      v10 = 10000000LL;
      if ( HalpTimerReferencePage )
      {
        if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
        {
          v11 = *(_QWORD *)(HalpPerformanceCounter + 72)
              + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v11 = *(_QWORD *)(HalpPerformanceCounter + 72);
        }
        v12 = (((unsigned __int64)(*(__int64 (__fastcall **)(__int64))(HalpPerformanceCounter + 112))(v11)
              * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
            + SharedUserData.QpcBias;
      }
      else
      {
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          InternalData = HalpTimerGetInternalData(HalpPerformanceCounter);
          v60 = (*(__int64 (__fastcall **)(__int64))(v9 + 112))(InternalData);
          v61 = *(_QWORD *)(v9 + 208);
          v62 = v60;
        }
        else
        {
          do
          {
            v61 = *(_QWORD *)(v9 + 208);
            do
            {
              v63 = *(_QWORD *)(v9 + 200);
              v64 = HalpTimerGetInternalData(v9);
              v65 = (*(__int64 (__fastcall **)(__int64))(v9 + 112))(v64);
              _InterlockedOr(v112, 0);
              v66 = *(_QWORD *)(v9 + 200);
            }
            while ( v63 != v66 );
          }
          while ( v61 != *(_QWORD *)(v9 + 208) );
          v67 = *(_DWORD *)(v9 + 220);
          if ( ((v63 ^ v65) & (1LL << ((unsigned __int8)v67 - 1))) != 0 )
          {
            if ( v67 == 64 )
            {
              v68 = -1LL;
            }
            else
            {
              v68 = (1LL << v67) - 1;
            }
            v69 = 0LL;
            if ( v67 != 64 )
            {
              v69 = 1LL << v67;
            }
            v70 = v63 & v68;
            v62 = v65 | v63 ^ v70;
            if ( v65 < v70 )
            {
              v62 += v69;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 200), v62, v66);
          }
          else
          {
            if ( v67 == 64 )
            {
              v71 = -1LL;
            }
            else
            {
              v71 = (1LL << v67) - 1;
            }
            v62 = v65 | v63 & ~v71;
          }
        }
        v12 = HalpTimerScaleCounter(v61 + v62, *(_QWORD *)(v9 + 192), 10000000LL);
      }
    }
    else
    {
      v10 = *(_QWORD *)(HalpPerformanceCounter + 192);
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        v49 = HalpTimerGetInternalData(HalpPerformanceCounter);
        v50 = (*(__int64 (__fastcall **)(__int64))(v9 + 112))(v49);
        v51 = *(_QWORD *)(v9 + 208);
        v52 = v50;
      }
      else
      {
        do
        {
          v51 = *(_QWORD *)(v9 + 208);
          do
          {
            v72 = *(_QWORD *)(v9 + 200);
            v73 = HalpTimerGetInternalData(v9);
            v74 = (*(__int64 (__fastcall **)(__int64))(v9 + 112))(v73);
            _InterlockedOr(v112, 0);
            v75 = *(_QWORD *)(v9 + 200);
          }
          while ( v72 != v75 );
        }
        while ( v51 != *(_QWORD *)(v9 + 208) );
        v76 = *(_DWORD *)(v9 + 220);
        if ( ((v72 ^ v74) & (1LL << ((unsigned __int8)v76 - 1))) != 0 )
        {
          if ( v76 == 64 )
          {
            v77 = -1LL;
          }
          else
          {
            v77 = (1LL << v76) - 1;
          }
          v78 = 0LL;
          if ( v76 != 64 )
          {
            v78 = 1LL << v76;
          }
          v79 = v72 & v77;
          v52 = v74 | v72 ^ v79;
          if ( v74 < v79 )
          {
            v52 += v78;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 200), v52, v75);
        }
        else
        {
          if ( v76 == 64 )
          {
            v80 = -1LL;
          }
          else
          {
            v80 = (1LL << v76) - 1;
          }
          v52 = v74 | v72 & ~v80;
        }
      }
      v12 = v51 + v52;
    }
    if ( v9 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
    {
      v81 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
      if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
      {
        v81 = 10000000LL;
      }
      v12 = HalpTimerScaleCounter(v12, v10, v81);
    }
    *((_QWORD *)&v13 + 1) = 0LL;
    if ( v12 > SharedUserData.BaselineInterruptTimeQpc )
    {
      v14 = v12 - SharedUserData.BaselineInterruptTimeQpc;
      v124 = 0LL;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v14 <<= SharedUserData.QpcInterruptTimeIncrementShift;
      }
      v13 = v14 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v124 = *((_QWORD *)&v13 + 1);
      KiInterruptTimeErrorAccumulator += v13;
      if ( KiInterruptTimeErrorAccumulator < (unsigned __int64)v13 )
      {
        v124 = ++*((_QWORD *)&v13 + 1);
      }
    }
  }
  while ( *(_QWORD *)(v5 + 832) != v8 );
  if ( *((_QWORD *)&v13 + 1) <= 0x1F4uLL )
  {
    v27 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v28 = SharedUserData.TickCountQuad;
    goto LABEL_42;
  }
  _m_prefetchw((const void *)(v5 + 832));
  v15 = *(_QWORD *)(v5 + 832);
  while ( (v15 & 1) != 0 )
  {
    v15 = *(_QWORD *)(v5 + 832);
LABEL_137:
    _mm_pause();
  }
  v16 = v15;
  v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 832), v15 + 1, v15);
  if ( v16 != v15 )
  {
    goto LABEL_137;
  }
  v17 = HalpPerformanceCounter;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v18 = 10000000LL;
    if ( HalpTimerReferencePage )
    {
      if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
      {
        v19 = *(_QWORD *)(HalpPerformanceCounter + 72)
            + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
      }
      else
      {
        v19 = *(_QWORD *)(HalpPerformanceCounter + 72);
      }
      v20 = (((unsigned __int64)(*(__int64 (__fastcall **)(__int64))(HalpPerformanceCounter + 112))(v19)
            * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
          + SharedUserData.QpcBias;
    }
    else
    {
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        v82 = HalpTimerGetInternalData(HalpPerformanceCounter);
        v83 = (*(__int64 (__fastcall **)(__int64))(v17 + 112))(v82);
        v84 = *(_QWORD *)(v17 + 208);
        v85 = v83;
      }
      else
      {
        do
        {
          v84 = *(_QWORD *)(v17 + 208);
          do
          {
            v86 = *(_QWORD *)(v17 + 200);
            v87 = HalpTimerGetInternalData(v17);
            v88 = (*(__int64 (__fastcall **)(__int64))(v17 + 112))(v87);
            _InterlockedOr(v112, 0);
            v89 = *(_QWORD *)(v17 + 200);
          }
          while ( v86 != v89 );
        }
        while ( v84 != *(_QWORD *)(v17 + 208) );
        v90 = *(_DWORD *)(v17 + 220);
        if ( ((v86 ^ v88) & (1LL << ((unsigned __int8)v90 - 1))) != 0 )
        {
          if ( v90 == 64 )
          {
            v91 = -1LL;
          }
          else
          {
            v91 = (1LL << v90) - 1;
          }
          v92 = 0LL;
          if ( v90 != 64 )
          {
            v92 = 1LL << v90;
          }
          v93 = v86 & v91;
          v85 = v88 | v86 ^ v93;
          if ( v88 < v93 )
          {
            v85 += v92;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 200), v85, v89);
        }
        else
        {
          if ( v90 == 64 )
          {
            v94 = -1LL;
          }
          else
          {
            v94 = (1LL << v90) - 1;
          }
          v85 = v88 | v86 & ~v94;
        }
      }
      v20 = HalpTimerScaleCounter(v84 + v85, *(_QWORD *)(v17 + 192), 10000000LL);
    }
  }
  else
  {
    v18 = *(_QWORD *)(HalpPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
    {
      v53 = HalpTimerGetInternalData(HalpPerformanceCounter);
      v54 = (*(__int64 (__fastcall **)(__int64))(v17 + 112))(v53);
      v55 = *(_QWORD *)(v17 + 208);
      v56 = v54;
    }
    else
    {
      do
      {
        v55 = *(_QWORD *)(v17 + 208);
        do
        {
          v95 = *(_QWORD *)(v17 + 200);
          v96 = HalpTimerGetInternalData(v17);
          v97 = (*(__int64 (__fastcall **)(__int64))(v17 + 112))(v96);
          _InterlockedOr(v112, 0);
          v98 = *(_QWORD *)(v17 + 200);
        }
        while ( v95 != v98 );
      }
      while ( v55 != *(_QWORD *)(v17 + 208) );
      v99 = *(_DWORD *)(v17 + 220);
      if ( ((v95 ^ v97) & (1LL << ((unsigned __int8)v99 - 1))) != 0 )
      {
        if ( v99 == 64 )
        {
          v100 = -1LL;
        }
        else
        {
          v100 = (1LL << v99) - 1;
        }
        v101 = 0LL;
        if ( v99 != 64 )
        {
          v101 = 1LL << v99;
        }
        v102 = v95 & v100;
        v56 = v97 | v95 ^ v102;
        if ( v97 < v102 )
        {
          v56 += v101;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 200), v56, v98);
      }
      else
      {
        if ( v99 == 64 )
        {
          v103 = -1LL;
        }
        else
        {
          v103 = (1LL << v99) - 1;
        }
        v56 = v97 | v95 & ~v103;
      }
    }
    v20 = v55 + v56;
  }
  if ( v17 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
  {
    v104 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
    {
      v104 = 10000000LL;
    }
    v20 = HalpTimerScaleCounter(v20, v18, v104);
  }
  *((_QWORD *)&v21 + 1) = 0LL;
  if ( v20 > SharedUserData.BaselineSystemTimeQpc )
  {
    v125 = 0LL;
    v22 = v20 - SharedUserData.BaselineSystemTimeQpc;
    if ( SharedUserData.QpcSystemTimeIncrementShift )
    {
      v22 <<= SharedUserData.QpcSystemTimeIncrementShift;
    }
    v21 = v22 * (unsigned __int128)SharedUserData.QpcSystemTimeIncrement;
    v125 = *((_QWORD *)&v21 + 1);
    KiSystemTimeErrorAccumulator += v21;
    if ( KiSystemTimeErrorAccumulator < (unsigned __int64)v21 )
    {
      v125 = ++*((_QWORD *)&v21 + 1);
    }
  }
  v23 = *((_QWORD *)&v21 + 1) + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *((_QWORD *)&v24 + 1) = 0LL;
  if ( v20 > SharedUserData.BaselineInterruptTimeQpc )
  {
    v126 = 0LL;
    v25 = v20 - SharedUserData.BaselineInterruptTimeQpc;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v25 <<= SharedUserData.QpcInterruptTimeIncrementShift;
    }
    v24 = v25 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
    v126 = *((_QWORD *)&v24 + 1);
    KiInterruptTimeErrorAccumulator += v24;
    if ( KiInterruptTimeErrorAccumulator < (unsigned __int64)v24 )
    {
      v126 = ++*((_QWORD *)&v24 + 1);
    }
  }
  v26 = MmWriteableSharedUserData;
  v27 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + *((_QWORD *)&v24 + 1);
  *(_DWORD *)(MmWriteableSharedUserData + 28) = HIDWORD(v23);
  *(_QWORD *)(v26 + 20) = v23;
  *(_DWORD *)(v26 + 16) = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart + *((_QWORD *)&v24 + 1)) >> 32;
  *(_QWORD *)(v26 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + *((_QWORD *)&v24 + 1);
  *(_QWORD *)(v26 + 840) = v20;
  *(_QWORD *)(v26 + 848) = v20;
  v28 = SharedUserData.TickCountQuad;
  v29 = (unsigned int)KiTickOffset - *((_QWORD *)&v24 + 1);
  if ( v29 <= 0 )
  {
    v30 = 1LL;
    v29 += KeMaximumIncrement;
    if ( v29 <= 0 )
    {
      v57 = KeNumberProcessorsGroup0[1];
      v58 = ((unsigned __int64)(((unsigned __int64)-v29
                               * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> v57)
          + 1;
      LODWORD(v29) = v58 * KeMaximumIncrement + v29;
      v30 = v58 + 1;
    }
    v31 = MmWriteableSharedUserData;
    v28 = v30 + SharedUserData.TickCountQuad;
    *(_DWORD *)(MmWriteableSharedUserData + 808) = (v30 + SharedUserData.TickCountQuad) >> 32;
    *(_QWORD *)(v31 + 800) = v30 + SharedUserData.TickCountQuad;
  }
  v32 = *(_QWORD *)(v5 + 832) + 1LL;
  KiTickOffset = v29;
  *(_QWORD *)(v5 + 832) = v32;
LABEL_42:
  v33 = v153;
  v120 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v120);
    }
    while ( KiForceIdleLock );
  }
  if ( KiForceIdleStartTime && v27 >= KiForceIdleStartTime && KiForceIdleState == 2 )
  {
    KiSetForceIdleState(1);
    v34 = (__int64)CurrentPrcb;
    if ( !KiForceIdleStartDpc.DpcData )
    {
      KiForceIdleStartDpc.Number = CurrentPrcb->Number + 2048;
    }
    KiInsertQueueDpc((ULONG_PTR)&KiForceIdleStartDpc, 0LL, 0LL, 0LL, 0);
  }
  else
  {
    v34 = (__int64)CurrentPrcb;
  }
  if ( ((KiForceIdleState - 1) & 0xFFFFFFFD) == 0 )
  {
    v7 = 1;
    v113 = 1;
  }
  _InterlockedAnd64(&KiForceIdleLock, 0LL);
  if ( v33 )
  {
    v35 = KeGetCurrentPrcb();
    v36 = (signed __int32 *)v35->SchedulerAssist;
    if ( v36 )
    {
      _m_prefetchw(v36);
      v47 = *v36;
      do
      {
        v48 = v47;
        v47 = _InterlockedCompareExchange(v36, v47 & 0xFFDFFFFF, v47);
      }
      while ( v48 != v47 );
      if ( (v47 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v35);
      }
    }
    _enable();
  }
  if ( KeMinimumIncrement - 1 + (int)v27 - (int)KiLastNonHrTimerExpiration >= (unsigned int)KeNonHrTimeIncrement )
  {
    KiLastNonHrTimerExpiration = v27;
  }
  if ( KeMinimumIncrement - 1 + (int)v27 - (int)KiLastPseudoHrTimerExpiration >= (unsigned int)KePseudoHrTimeIncrement )
  {
    KiLastPseudoHrTimerExpiration = v27;
  }
  if ( KiClockTimerPerCpuTickScheduling )
  {
    CurrentIrql = KeGetCurrentIrql();
    v128 = CurrentIrql;
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
    {
      v105 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( (_BYTE)CurrentIrql == 15 )
      {
        LODWORD(v106) = 0x8000;
      }
      else
      {
        v106 = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 0xFFFC;
      }
      v105[5] |= v106;
    }
    v38 = 0LL;
    v127 = KiLastPseudoHrTimerExpiration + KePseudoHrTimeIncrement;
    v118 = KeMinimumIncrement;
    while ( (SharedUserData.TimeUpdateLock & 1) != 0 )
    {
      _mm_pause();
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v40 = v128;
    if ( PerformanceCounter.QuadPart > SharedUserData.BaselineInterruptTimeQpc )
    {
      v129 = 0LL;
      v41 = -1LL - SharedUserData.BaselineInterruptTimeQpc + PerformanceCounter.QuadPart;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v41 <<= SharedUserData.QpcInterruptTimeIncrementShift;
      }
      v38 = (v41 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
      v129 = v38;
    }
    v42 = v127;
    if ( v127 <= 0 )
    {
      v42 = v38 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v127;
    }
    if ( (unsigned int)dword_140C02F98 > 5 )
    {
      v133 = v38 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v137 = &v130;
      v130 = v127;
      v43 = v118;
      v131 = v42 - (v38 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart);
      v122 = 1;
      v139 = &v131;
      v114 = 1;
      v141 = &v132;
      v150 = 1LL;
      v143 = &v133;
      v145 = &v121;
      v147 = &v122;
      v149 = &v114;
      v151 = &v115;
      v152 = 1LL;
      v138 = 8LL;
      v140 = 8LL;
      v132 = v42;
      v142 = 8LL;
      v144 = 8LL;
      v121 = v118;
      v146 = 4LL;
      v148 = 4LL;
      v115 = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C02F98,
        (unsigned __int8 *)&byte_14002D77F,
        0LL,
        0LL,
        0xAu,
        &v136);
    }
    else
    {
      v43 = v118;
    }
    v34 = (__int64)CurrentPrcb;
    CurrentPrcb->ClockTimerState.ClockTimerEntries[1].TypeFlags |= 3u;
    *(_QWORD *)(v34 + 36392) = v42;
    *(_DWORD *)(v34 + 36400) = v43;
    if ( (_DWORD)KiIrqlFlags )
    {
      v107 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v107 <= 0xFu && v40 <= 0xFu && v107 >= 2u )
      {
        v108 = KeGetCurrentPrcb();
        v109 = v108->SchedulerAssist;
        v110 = ~(unsigned __int16)(-1LL << (v40 + 1));
        v111 = (v110 & v109[5]) == 0;
        v109[5] &= v110;
        if ( v111 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v108);
        }
      }
    }
    __writecr8(v40);
    v7 = v113;
  }
  if ( v28 != TickCountQuad && !--KiBalanceSetManagerCount )
  {
    KiBalanceSetManagerCount = KiBalanceSetManagerPeriod;
    KiInsertQueueDpc((ULONG_PTR)&KiBalanceSetManagerPeriodicDpc, 0LL, 0LL, 0LL, 0);
  }
  if ( !KiClockTimerPerCpuTickScheduling )
  {
    PoExecuteIdleCheck(v27);
  }
  if ( !v7 )
  {
    PoExecutePerfCheck();
  }
  v44 = v27 >> 18;
  if ( KiGroupSchedulingEnabled && v28 > KiGenerationEndTick )
  {
    v45 = 1;
    KiGenerationEndTick += (unsigned int)KiGenerationTicks;
  }
  else
  {
    v45 = 0;
  }
  if ( !KiClockTimerPerCpuTickScheduling && (unsigned int)KeNumberProcessors_0 > 1 )
  {
    v135[0] = 2097153;
    memset(&v135[1], 0, 0x104uLL);
    KiForwardTick(v34, KeNumberProcessors_0, v44, v45, (__int64)v135);
    KiOrAffinityEx((char *)KiClockCheckPending, v135, KiClockCheckPending, KiClockCheckPending[1]);
  }
  return KiUpdateRunTime(v117, v116, v123);
}
