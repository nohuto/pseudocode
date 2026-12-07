/*
 * XREFs of TcpPeriodicTimeoutHandler
 * Callers:
 *     TcpReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EtwEx_tidActivityInfo
 *     InetCleanupAf
 *     InetGetCompartmentUnderLock
 *     InetReleaseWeakReferencePort
 *     IppCleanupLocalAddress
 *     IppDereferenceLocalMulticastAddress
 *     IppDereferenceNlClient
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer
 *     McTemplateK0qqqqxxq_EtwWriteTransfer
 *     NlppIsReachabilityInformationCurrent
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     RtlUpdateNextExpirationTick
 *     TcpCheckSynRcvdLimit
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpMppNotifyConsumerStop
 *     TcpNotifyTcbDelay
 *     TcpProcessExpiredSynTcbTimers
 *     TcpProcessExpiredTcbTimers
 *     TcpReleaseNextGroupDelayedConnections
 *     TcpShutdownTimeWaitTcb
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpTcbSend
 *     TcpTimerMppTimeoutHandler
 *     TcpUpdateFastopenKey
 *     WPP_SF_Dd
 *     WPP_SF_DDd
 */

void __fastcall TcpPeriodicTimeoutHandler(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  LARGE_INTEGER v4; // rsi
  unsigned int v5; // r12d
  __int64 QuadPart; // r8
  PKSPIN_LOCK v7; // r14
  unsigned __int64 v8; // rdi
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // r10
  __int64 v11; // r11
  unsigned __int64 v12; // r9
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  int v17; // ebx
  _DWORD *v18; // rcx
  char v19; // al
  __int64 v20; // rdx
  bool v21; // zf
  unsigned int v22; // ecx
  ULONG v23; // eax
  __int64 v24; // r10
  ULONG i; // r11d
  unsigned int j; // r9d
  volatile signed __int32 *v27; // r8
  __int32 v28; // ecx
  int v29; // eax
  __int32 v30; // ecx
  unsigned int v31; // edx
  unsigned int v32; // eax
  int v33; // eax
  unsigned int v34; // r8d
  int v35; // ebx
  int v36; // eax
  int v37; // eax
  unsigned __int16 v38; // cx
  int k; // ebx
  int v40; // ebx
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v42; // dx
  int v43; // r9d
  ULONG v44; // r13d
  __int64 v45; // r15
  __int64 v46; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v47; // r14
  unsigned int NonEmptyBuckets; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  unsigned int v51; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v52; // r14
  unsigned int v53; // r8d
  unsigned int v54; // r8d
  unsigned int v55; // r8d
  unsigned int v56; // r8d
  int v57; // r14d
  __int64 v58; // rcx
  char *v59; // r13
  __int64 v60; // rbx
  __int64 v61; // rcx
  __int64 NextExpiredTimerWheelEntry; // rbx
  int v63; // eax
  PKSPIN_LOCK v64; // r14
  int *v65; // rax
  PVOID v66; // r14
  int v67; // r15d
  volatile signed __int32 *CompartmentUnderLock; // r15
  __int64 v69; // rax
  __int64 v70; // r14
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 (__fastcall *v73)(); // rax
  __int64 v74; // r8
  __int64 v75; // rax
  __int64 v76; // r14
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 (__fastcall *v79)(); // rax
  __int64 v80; // r9
  __int64 v81; // r8
  __int64 v82; // rcx
  unsigned __int64 v83; // rbx
  KIRQL v84; // r14
  __int64 v85; // r15
  __int64 v86; // r8
  KIRQL v87; // r12
  __int64 v88; // r14
  __int64 v89; // r8
  ULONG v90; // eax
  __int64 v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // r8
  __int64 v94; // r8
  __int32 v95; // eax
  int v96; // ebx
  PKSPIN_LOCK v97; // r13
  bool v98; // al
  __int64 v99; // rdx
  int v100; // ecx
  bool v101; // r12
  unsigned __int64 v102; // r15
  signed __int32 v103; // r8d
  char *v104; // rax
  unsigned __int64 v105; // rbx
  _QWORD *v106; // r14
  _QWORD *v107; // rbx
  __int64 v108; // r14
  int v109; // eax
  unsigned int v110; // ecx
  int v111; // ecx
  bool v112; // r12
  unsigned __int64 v113; // rcx
  char *v114; // r13
  int v115; // eax
  __int64 *v116; // r14
  __int64 v117; // rbx
  __int64 *v118; // r15
  __int64 v119; // rcx
  __int16 v120; // cx
  int *v121; // r14
  unsigned int v122; // edx
  __int64 v123; // r8
  int v124; // eax
  int v125; // eax
  int v126; // r8d
  int v127; // edx
  int v128; // ebx
  int v129; // edx
  int v130; // r8d
  int v131; // edx
  int v132; // eax
  int v133; // r13d
  __int64 v134; // r12
  char *v135; // r14
  __int64 v136; // rbx
  int *v137; // rbx
  int v138; // edx
  int NextExpirationTimerWheelTick; // r15d
  int v140; // r15d
  int v141; // r15d
  int v142; // ecx
  int v143; // eax
  int v144; // ebx
  __int16 v145; // ax
  int v146; // ecx
  __int16 v147; // ax
  KSPIN_LOCK v148; // rbx
  __int64 v149; // rsi
  __int64 v150; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  _KDPC *v152; // r9
  _KTIMER *v153; // rcx
  __int16 v154; // ax
  __int64 v155; // rcx
  __int64 v156; // [rsp+20h] [rbp-E0h]
  __int64 v157; // [rsp+28h] [rbp-D8h]
  char v158; // [rsp+40h] [rbp-C0h]
  KIRQL v159[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v160; // [rsp+64h] [rbp-9Ch] BYREF
  bool v161; // [rsp+68h] [rbp-98h]
  signed int ActiveProcessorCount; // [rsp+6Ch] [rbp-94h]
  unsigned int v163; // [rsp+70h] [rbp-90h]
  PVOID v164; // [rsp+78h] [rbp-88h]
  int v165; // [rsp+80h] [rbp-80h] BYREF
  int v166; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v167; // [rsp+8Ch] [rbp-74h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-70h]
  __int64 v169; // [rsp+98h] [rbp-68h]
  unsigned __int64 v170; // [rsp+A0h] [rbp-60h]
  int v171; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v172; // [rsp+B0h] [rbp-50h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v174; // [rsp+C0h] [rbp-40h]
  PKSPIN_LOCK v175; // [rsp+C8h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE v176; // [rsp+D0h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  _KLOCK_QUEUE_HANDLE v178; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v179[3]; // [rsp+118h] [rbp+18h] BYREF
  _KLOCK_QUEUE_HANDLE v180; // [rsp+130h] [rbp+30h] BYREF
  _KLOCK_QUEUE_HANDLE v181; // [rsp+148h] [rbp+48h] BYREF
  _KLOCK_QUEUE_HANDLE v182; // [rsp+160h] [rbp+60h] BYREF
  _KLOCK_QUEUE_HANDLE v183; // [rsp+178h] [rbp+78h] BYREF
  __int64 v184; // [rsp+190h] [rbp+90h] BYREF
  __int128 v185; // [rsp+198h] [rbp+98h]
  __int64 v186; // [rsp+1A8h] [rbp+A8h]
  __int128 v187; // [rsp+1B0h] [rbp+B0h]
  GUID v188; // [rsp+1C0h] [rbp+C0h] BYREF

  LOBYTE(v4.LowPart) = 0;
  v164 = DeferredContext;
  v160 = 0;
  v5 = (unsigned int)DeferredContext;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v7 = &TimerTable[51 * v5];
  v166 = 0;
  v165 = 0;
  v171 = 0;
  v170 = 408LL * v5;
  SpinLock = v7;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v7[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v9 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v10 = PerformanceFrequency;
      QuadPart = v9.QuadPart;
      v11 = *((unsigned __int16 *)v7 + 16);
      v12 = ((1000000 * HIDWORD(v9.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (1000000LL * v9.LowPart
           + ((1000000 * HIDWORD(v9.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
          / PerformanceFrequency.QuadPart;
      v13 = v11 - 1;
      if ( !(_WORD)v11 )
      {
        v13 = 2;
      }
      if ( (__int64)(v7[v13 + 5] - QuadPart) > 0 )
      {
        QuadPart = v7[v13 + 5];
      }
      v7[v11 + 5] = QuadPart;
      if ( (__int64)(v7[v13 + 11] - v12) <= 0 )
      {
        v7[v11 + 11] = v12;
      }
      else
      {
        v7[v11 + 11] = v7[v13 + 11];
        v12 = v7[v13 + 11];
      }
      v7[v11 + 8] = v10.QuadPart;
      v7[v11 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v14 = *((_WORD *)v7 + 16) + 1;
      v7[2] = v12;
      v7[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *((_WORD *)v7 + 16) = v14 % 3u;
    }
    v8 = v7[2];
  }
  else
  {
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  v15 = *((unsigned __int8 *)v7 + 400);
  v16 = v8 / 0x3E8;
  v17 = v16 - *((_DWORD *)v7 + 85);
  if ( !*((_WORD *)v7 + 200) )
  {
    *((_DWORD *)v7 + 99) = 0;
  }
  if ( unk_1C0222706 >= 0 )
  {
    v18 = v7 + 43;
    v175 = v7 + 43;
  }
  else
  {
    v158 = v7[18];
    v175 = v7 + 43;
    McTemplateK0qqqqxxq_EtwWriteTransfer(
      v15,
      (__int64)(v7 + 43),
      QuadPart,
      1,
      v5,
      v16,
      *((_DWORD *)v7 + 86),
      SharedUserData.InterruptTime.LowPart,
      v158,
      v15);
    v18 = v7 + 43;
  }
  if ( v17 && (int)v16 - *v18 >= 0 )
  {
    v172 = (unsigned __int64)v5 << 6;
    *((_BYTE *)qword_1C0223158 + v172 + 56) = 1;
    if ( *v18 - (int)v16 <= 0 )
    {
      v19 = *((_BYTE *)v7 + 401);
      if ( *((_BYTE *)v7 + 400) == 1 )
      {
        if ( !v19 && ++*((_DWORD *)v7 + 99) == 5 )
        {
          *((_BYTE *)v7 + 401) = 1;
          v20 = 1LL;
LABEL_28:
          ExNotifyCallback(TcpTimerStarvationCallbackObject, (PVOID)v20, 0LL);
        }
      }
      else if ( v19 == 1 )
      {
        v21 = (*((_DWORD *)v7 + 99))-- == 1;
        if ( v21 )
        {
          *((_BYTE *)v7 + 401) = 0;
          v20 = 2LL;
          goto LABEL_28;
        }
      }
    }
    v7[17] = v7[3];
    *((_DWORD *)v7 + 85) = v16;
    ExGetCurrentProcessorCounts((__int64)&v165, (__int64)&v166, (__int64)&v171);
    v22 = v166 - *((_DWORD *)v7 + 82);
    if ( (unsigned int)(v16 - *((_DWORD *)v7 + 80)) >= 0x3E8 && v22 )
    {
      *((_DWORD *)v7 + 78) = (*((_DWORD *)v7 + 78) + 100 * (v22 + *((_DWORD *)v7 + 81) - v165) / v22) >> 1;
      *((_DWORD *)v7 + 80) = *((_DWORD *)v7 + 85);
      *((_DWORD *)v7 + 81) = v165;
      *((_DWORD *)v7 + 82) = v166;
    }
    if ( (unsigned int)(v16 - *((_DWORD *)v7 + 87)) >= 0xA )
    {
      *((_DWORD *)v7 + 87) = v16;
      if ( *((int *)v7 + 96) < 0 )
      {
        ++*((_DWORD *)v7 + 97);
      }
      *((_DWORD *)v7 + 96) = 50;
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(&dword_1C0221BF8);
      if ( !KeTestSpinLock(&AfIsnLock) )
      {
        _InterlockedDecrement(&dword_1C0221BF8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
        _InterlockedIncrement(&dword_1C0221BF8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v23 = KeQueryActiveProcessorCountEx(0xFFFFu);
      v24 = AfIsnListHead;
      for ( i = v23; (__int64 *)v24 != &AfIsnListHead; v24 = *(_QWORD *)v24 )
      {
        for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v24 + 16); j += i )
        {
          v27 = (volatile signed __int32 *)(*(_QWORD *)(v24 + 32) + 12LL * j);
          v28 = _InterlockedExchange(v27 + 1, v16);
          if ( v28 - (int)v16 < 0 )
          {
            v29 = v16 - v28;
            v30 = 5;
            v31 = (unsigned int)(v29 << 9) >> 1;
            v32 = 5 * v29;
            if ( v32 > 5 )
            {
              v30 = v32;
            }
            _InterlockedExchange(v27 + 2, v30);
            _InterlockedExchangeAdd(v27, v31);
          }
        }
      }
      _InterlockedDecrement(&dword_1C0221BF8);
    }
    if ( !v5 )
    {
      if ( !SynDropRateNextExpirationTick || (int)v16 - SynDropRateNextExpirationTick >= 0 )
      {
        if ( SynAttackInProgress )
        {
          SynDropRateNextExpirationTick = v16 + 500;
          if ( (_DWORD)v16 == -500 )
          {
            SynDropRateNextExpirationTick = 1;
          }
          v33 = SynDropRate + 0x3FFF;
          if ( (unsigned int)(SynDropRate + 0x3FFF) > 0xFFFF )
          {
            v33 = 0xFFFF;
          }
          SynDropRate = v33;
        }
        else
        {
          SynDropRate = 0;
          SynDropRateNextExpirationTick = 0;
        }
      }
      if ( !TcpNextQueryCancelConnectionTick || (int)v16 - TcpNextQueryCancelConnectionTick >= 0 )
      {
        if ( TcpCreateAndConnectTcbRateLimitDepth )
        {
          TcpNextQueryCancelConnectionTick = v16 + 500;
          if ( (_DWORD)v16 == -500 )
          {
            TcpNextQueryCancelConnectionTick = 1;
          }
          KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
          v34 = (TcpCancelledConnectionRequestsIndex + 1) % 0x13u;
          TcpCancelledConnectionRequestsIndex = v34;
          v35 = TcpCancelledConnectionRequestsArray[v34];
          if ( v35 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 4u
              && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
            {
              LODWORD(v156) = TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex];
              WPP_SF_Dd(
                WPP_GLOBAL_Control->Logger,
                0xAu,
                (__int64)&WPP_e943b033975b37fc435a9e8f9990d735_Traceguids,
                v34,
                v156);
            }
            TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex] = 0;
            do
            {
              if ( !TcpReleaseNextGroupDelayedConnections() )
              {
                break;
              }
              --v35;
            }
            while ( v35 );
            TcpCreateAndConnectTcbRateLimitDepth -= v35;
          }
          KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
        }
        else
        {
          TcpNextQueryCancelConnectionTick = 0;
        }
      }
      if ( dword_1C0221910 )
      {
        v36 = dword_1C0221950;
        if ( dword_1C0221950 )
        {
          goto LABEL_77;
        }
        if ( !KeReadStateEvent(HighNonPagedPoolEvent) )
        {
          dword_1C0221950 = v16;
        }
        v36 = dword_1C0221950;
        if ( dword_1C0221950 )
        {
LABEL_77:
          if ( v36 - (int)v16 <= 0 )
          {
            if ( _InterlockedCompareExchange(&dword_1C0221970, 1, 0) )
            {
              if ( !++dword_1C0221974 )
              {
                dword_1C0221974 = 2;
              }
            }
            else
            {
              NetioInsertWorkQueue((__int64)&unk_1C0221918, (__int64)&unk_1C0221948);
              dword_1C0221974 = 0;
            }
            if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_1C022190C, 0) )
            {
              dword_1C0221950 = v16 + 250;
              if ( (_DWORD)v16 == -250 )
              {
                dword_1C0221950 = 1;
              }
            }
            else
            {
              dword_1C0221950 = 0;
            }
          }
        }
      }
      if ( TcpFastopenKeyPeriodicUpdate )
      {
        if ( !dword_1C0222810 || (int)v16 - dword_1C0222810 >= 0 )
        {
          TcpUpdateFastopenKey(0LL, 0);
          v37 = v16 + 600000;
          if ( (_DWORD)v16 == -600000 )
          {
            v37 = 1;
          }
          dword_1C0222810 = v37;
        }
      }
      else
      {
        dword_1C0222810 = 0;
      }
    }
    v38 = PartitionCount;
    for ( k = v5; k < (unsigned __int16)PartitionCount; k += ActiveProcessorCount )
    {
      TcpProcessExpiredTcbTimers((__int64)PartitionTable + 192 * k, v16);
      v38 = PartitionCount;
    }
    v40 = v5;
    if ( (int)v5 < v38 )
    {
      do
      {
        TcpProcessExpiredSynTcbTimers((__int64)PartitionTable + 192 * v40, v16);
        v40 += ActiveProcessorCount;
      }
      while ( v40 < (unsigned __int16)PartitionCount );
    }
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v42 = PartitionCount;
    v43 = (int)v164;
    v44 = MaximumProcessorCount;
    memset(&v178, 0, sizeof(v178));
    if ( (unsigned int)v164 < (unsigned __int16)PartitionCount )
    {
      do
      {
        v45 = 192LL * v5;
        v46 = *(_QWORD *)((char *)PartitionTable + v45);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v46, &v178);
        while ( *(_DWORD *)(v46 + 8) )
        {
          ;
        }
        v47 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v45 + 8);
        NonEmptyBuckets = v47->NonEmptyBuckets;
        if ( v47->NumEntries <= 8 * NonEmptyBuckets )
        {
          if ( NonEmptyBuckets < 25 * v47->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v47) && v47->NonEmptyBuckets < 25 * v47->TableSize / 0x64 )
            {
              ;
            }
          }
        }
        else
        {
          while ( RtlExpandHashTable(v47) && v47->NumEntries > 8 * v47->NonEmptyBuckets )
          {
            ;
          }
        }
        v49 = v47[3].NonEmptyBuckets;
        if ( v47[3].NumEntries <= 8 * v49 )
        {
          if ( v49 < 25 * v47[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v47 + 3) && v47[3].NonEmptyBuckets < 25 * v47[3].TableSize / 0x64 )
            {
              ;
            }
          }
        }
        else
        {
          while ( RtlExpandHashTable(v47 + 3) && v47[3].NumEntries > 8 * v47[3].NonEmptyBuckets )
          {
            ;
          }
        }
        v50 = v47[2].NonEmptyBuckets;
        if ( v47[2].NumEntries <= 8 * v50 )
        {
          if ( v50 < 25 * v47[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v47 + 2) && v47[2].NonEmptyBuckets < 25 * v47[2].TableSize / 0x64 )
            {
              ;
            }
          }
        }
        else
        {
          while ( RtlExpandHashTable(v47 + 2) && v47[2].NumEntries > 8 * v47[2].NonEmptyBuckets )
          {
            ;
          }
        }
        v51 = v47[1].NonEmptyBuckets;
        if ( v47[1].NumEntries <= 8 * v51 )
        {
          if ( v51 < 25 * v47[1].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v47 + 1) && v47[1].NonEmptyBuckets < 25 * v47[1].TableSize / 0x64 )
            {
              ;
            }
          }
        }
        else
        {
          while ( RtlExpandHashTable(v47 + 1) && v47[1].NumEntries > 8 * v47[1].NonEmptyBuckets )
          {
            ;
          }
        }
        v52 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v45 + 16);
        v53 = v52->NonEmptyBuckets;
        if ( v52->NumEntries <= 8 * v53 )
        {
          if ( v53 < 25 * v52->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v52) && v52->NonEmptyBuckets < 25 * v52->TableSize / 0x64 )
            {
              ;
            }
          }
        }
        else
        {
          while ( RtlExpandHashTable(v52) && v52->NumEntries > 8 * v52->NonEmptyBuckets )
          {
            ;
          }
        }
        v54 = v52[3].NonEmptyBuckets;
        if ( v52[3].NumEntries <= 8 * v54 )
        {
          if ( v54 < 25 * v52[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v52 + 3) && v52[3].NonEmptyBuckets < 25 * v52[3].TableSize / 0x64 )
            {
              ;
            }
          }
        }
        else
        {
          while ( RtlExpandHashTable(v52 + 3) && v52[3].NumEntries > 8 * v52[3].NonEmptyBuckets )
          {
            ;
          }
        }
        v55 = v52[2].NonEmptyBuckets;
        if ( v52[2].NumEntries <= 8 * v55 )
        {
          if ( v55 < 25 * v52[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v52 + 2) && v52[2].NonEmptyBuckets < 25 * v52[2].TableSize / 0x64 )
            {
              ;
            }
          }
        }
        else
        {
          while ( RtlExpandHashTable(v52 + 2) && v52[2].NumEntries > 8 * v52[2].NonEmptyBuckets )
          {
            ;
          }
        }
        v56 = v52[1].NonEmptyBuckets;
        if ( v52[1].NumEntries <= 8 * v56 )
        {
          if ( v56 < 25 * v52[1].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v52 + 1) && v52[1].NonEmptyBuckets < 25 * v52[1].TableSize / 0x64 )
            {
              ;
            }
          }
        }
        else
        {
          while ( RtlExpandHashTable(v52 + 1) && v52[1].NumEntries > 8 * v52[1].NonEmptyBuckets )
          {
            ;
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v178);
        v42 = PartitionCount;
        v5 += v44;
      }
      while ( v5 < (unsigned __int16)PartitionCount );
      v7 = SpinLock;
      v43 = (int)v164;
    }
    if ( *((_DWORD *)v7 + 92) - (int)v16 <= 0 )
    {
      v57 = v43;
      v163 = v43;
      if ( v43 < v42 )
      {
        v58 = 192LL * v43;
        v169 = 192LL * ActiveProcessorCount;
        v174 = v58;
        do
        {
          v59 = (char *)PartitionTable + v58;
          memset(&v176, 0, sizeof(v176));
          v60 = *(_QWORD *)((char *)PartitionTable + v58);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v60, &v176);
          while ( *(_DWORD *)(v60 + 8) )
          {
            ;
          }
          if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v59 + 8) + 1592LL) )
          {
            v61 = *((_QWORD *)v59 + 8);
            if ( (int)v16 - *(_DWORD *)(v61 + 1596) >= 0 )
            {
              RtlUpdateCurrentTimerWheelTick(v61 + 1592, (unsigned int)v16);
              NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v59 + 8) + 1592LL);
              if ( NextExpiredTimerWheelEntry )
              {
                do
                {
                  _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 64));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v176);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(NextExpiredTimerWheelEntry - 72));
                  v63 = *(_DWORD *)(NextExpiredTimerWheelEntry + 20);
                  if ( v63
                    && v63 - *(_DWORD *)(NextExpiredTimerWheelEntry + 16) <= 0
                    && *(_BYTE *)(NextExpiredTimerWheelEntry - 59) )
                  {
                    TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)(NextExpiredTimerWheelEntry - 128));
                  }
                  v64 = *(PKSPIN_LOCK *)v59;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v59, &v176);
                  while ( *((_DWORD *)v64 + 2) )
                  {
                    ;
                  }
                  RtlReturnTimerWheelEntry(*((_QWORD *)v59 + 8) + 1592LL, NextExpiredTimerWheelEntry);
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(NextExpiredTimerWheelEntry - 72));
                  if ( !*(_DWORD *)(NextExpiredTimerWheelEntry - 64) )
                  {
                    KeBugCheck(0x1Cu);
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 64), 0xFFFFFFFF) == 1 )
                  {
                    if ( *(_BYTE *)(NextExpiredTimerWheelEntry - 58) )
                    {
                      v65 = *(int **)(NextExpiredTimerWheelEntry - 8);
                      v66 = TcpCompartmentSet;
                      v159[0] = 0;
                      v167 = 0;
                      v67 = *v65;
                      if ( *v65 == 1 )
                      {
                        CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)TcpCompartmentSet + 41);
                      }
                      else
                      {
                        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v167, v159);
                        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v66, v67, 0);
                        RtlReleaseScalableReadLock((__int64)v66, v167, v159[0]);
                      }
                      InetReleaseWeakReferencePort(
                        **((_QWORD **)CompartmentUnderLock + 4),
                        *(_WORD *)(NextExpiredTimerWheelEntry - 54));
                    }
                    v69 = *(_QWORD *)(NextExpiredTimerWheelEntry - 80);
                    v70 = *(_QWORD *)(NextExpiredTimerWheelEntry - 48);
                    v186 = v70;
                    v185 = 0LL;
                    v71 = *(_QWORD *)(v69 + 40);
                    v72 = *(_QWORD *)(v69 + 48);
                    v187 = 0LL;
                    v184 = v71;
                    v73 = *(__int64 (__fastcall **)())(v72 + 152);
                    if ( v73 == IpNlpDereferenceLocalAddress )
                    {
                      IppDereferenceNlClient(v71);
                      if ( *(_DWORD *)(v70 + 24) == 3 )
                      {
                        IppDereferenceLocalMulticastAddress((char *)v70);
                      }
                      else
                      {
                        v74 = *(_QWORD *)(v70 + 32);
                        if ( (_InterlockedExchangeAdd64(
                                (volatile signed __int64 *)(*(_QWORD *)v74
                                                          + (unsigned int)(*(_DWORD *)(v74 + 16)
                                                                         * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                          % *(_DWORD *)(v74 + 20)))),
                                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                          && !_InterlockedAdd64((volatile signed __int64 *)(v74 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                        {
                          IppCleanupLocalAddress((PVOID)v70);
                        }
                      }
                    }
                    else
                    {
                      ((void (__fastcall *)(__int64 *))v73)(&v184);
                    }
                    v75 = *(_QWORD *)(NextExpiredTimerWheelEntry - 80);
                    v76 = *(_QWORD *)(NextExpiredTimerWheelEntry - 8);
                    v179[2] = 0LL;
                    v179[1] = v76;
                    v77 = *(_QWORD *)(v75 + 40);
                    v78 = *(_QWORD *)(v75 + 48);
                    v179[0] = v77;
                    v79 = *(__int64 (__fastcall **)())(v78 + 224);
                    if ( v79 == IpNlpDereferenceCompartment )
                    {
                      IppDereferenceNlClient(v77);
                      if ( *(int *)(v76 + 32) <= 0 )
                      {
                        KeBugCheck(0x1Cu);
                      }
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v76 + 32), 0xFFFFFFFF) == 1 )
                      {
                        IoQueueWorkItem(
                          *(PIO_WORKITEM *)(v76 + 128),
                          IppCleanupCompartmentWorkerRoutine,
                          DelayedWorkQueue,
                          (PVOID)v76);
                      }
                    }
                    else
                    {
                      ((void (__fastcall *)(_QWORD *))v79)(v179);
                    }
                    v80 = *(_QWORD *)(NextExpiredTimerWheelEntry - 80);
                    v81 = *(_QWORD *)(v80 + 16);
                    v82 = _InterlockedExchangeAdd64(
                            (volatile signed __int64 *)(*(_QWORD *)v81
                                                      + (unsigned int)(*(_DWORD *)(v81 + 16)
                                                                     * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                      % *(_DWORD *)(v81 + 20)))),
                            0xFFFFFFFFFFFFFFFEuLL);
                    if ( (v82 & 1) != 0
                      && !_InterlockedAdd64((volatile signed __int64 *)(v81 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                    {
                      InetCleanupAf(v80);
                    }
                    if ( Microsoft_Windows_Networking_CorrelationEnabled )
                    {
                      *(_QWORD *)v188.Data4 = 0LL;
                      *(_QWORD *)&v188.Data1 = NextExpiredTimerWheelEntry - 128;
                      LODWORD(v156) = 4;
                      EtwEx_tidActivityInfo(v82, &ActivityStop, &v188, v80, v156);
                    }
                    ExFreePoolWithTag((PVOID)(NextExpiredTimerWheelEntry - 128), 'WTcT');
                  }
                  NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v59 + 8) + 1592LL);
                }
                while ( NextExpiredTimerWheelEntry );
                v57 = v163;
              }
            }
            else
            {
              BYTE2(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v176);
          v58 = v169 + v174;
          v57 += ActiveProcessorCount;
          v163 = v57;
          v174 += v169;
        }
        while ( v57 < (unsigned __int16)PartitionCount );
        v43 = (int)v164;
      }
      *((_DWORD *)SpinLock + 92) = v16;
    }
    if ( !v43 && TcpInputQueueLastUpdateTick - (int)v16 <= 0 )
    {
      _InterlockedExchange(&TcpInputQueueLastUpdateTick, 0);
      v83 = 0LL;
      v84 = KfRaiseIrql(2u);
      memset(&v180, 0, sizeof(v180));
      _InterlockedIncrement(dword_1C0222198);
      if ( !KeTestSpinLock(&qword_1C0222190) )
      {
        _InterlockedDecrement(dword_1C0222198);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0222190, &v180);
        _InterlockedIncrement(dword_1C0222198);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
      }
      v85 = qword_1C0222288;
      if ( qword_1C0222288 )
      {
        v86 = *(_QWORD *)(qword_1C0222288 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v86
                                          + (unsigned int)(*(_DWORD *)(v86 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v86 + 20)))),
                2uLL) & 1) != 0 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v86 + 24), 2uLL);
        }
      }
      _InterlockedDecrement(dword_1C0222198);
      KeLowerIrql(v84);
      v87 = KfRaiseIrql(2u);
      memset(&v181, 0, sizeof(v181));
      _InterlockedIncrement(dword_1C0222198);
      if ( !KeTestSpinLock(&qword_1C0222190) )
      {
        _InterlockedDecrement(dword_1C0222198);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0222190, &v181);
        _InterlockedIncrement(dword_1C0222198);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v181);
      }
      v88 = qword_1C0222330;
      if ( qword_1C0222330 )
      {
        v89 = *(_QWORD *)(qword_1C0222330 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v89
                                          + (unsigned int)(*(_DWORD *)(v89 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v89 + 20)))),
                2uLL) & 1) != 0 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v89 + 24), 2uLL);
        }
      }
      _InterlockedDecrement(dword_1C0222198);
      KeLowerIrql(v87);
      v90 = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( v90 )
      {
        v91 = 0LL;
        v92 = v90;
        do
        {
          if ( v85 )
          {
            v83 += *(_QWORD *)(*(_QWORD *)(v85 + 128) + v91 + 72);
          }
          if ( v88 )
          {
            v83 += *(_QWORD *)(*(_QWORD *)(v88 + 128) + v91 + 72);
          }
          v91 += 192LL;
          --v92;
        }
        while ( v92 );
      }
      if ( v85 )
      {
        v93 = *(_QWORD *)(v85 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v93
                                          + (unsigned int)(*(_DWORD *)(v93 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v93 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v93 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v85);
        }
      }
      if ( v88 )
      {
        v94 = *(_QWORD *)(v88 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v94
                                          + (unsigned int)(*(_DWORD *)(v94 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v94 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v94 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v88);
        }
      }
      if ( v83 > TcpInputQueueUpperLimit )
      {
        v95 = 0;
LABEL_237:
        _InterlockedExchange(&TcpRcvBufTuningAllowed, v95);
        goto LABEL_238;
      }
      if ( v83 < TcpInputQueueLowerLimit )
      {
        v95 = 1;
        goto LABEL_237;
      }
    }
LABEL_238:
    v96 = (int)v164;
    v97 = SpinLock;
    v98 = TcpTimerMppTimeoutHandler((__int64)SpinLock, (unsigned int)v164, ActiveProcessorCount, v16);
    v100 = *((_DWORD *)v97 + 93);
    v101 = v98;
    v102 = v170;
    v161 = v98;
    if ( v100 && v100 - (int)v16 <= 0 )
    {
      v103 = TimerTable[v170 / 8 + 47];
      HIDWORD(TimerTable[v170 / 8 + 46]) = 0;
      TcpMppNotifyConsumerStop(v96, v16, v103);
    }
    v104 = (char *)qword_1C0223158;
    v105 = v172;
    v106 = *(_QWORD **)((char *)qword_1C0223158 + v172 + 8);
    *((_BYTE *)qword_1C0223158 + v172 + 56) = 0;
    *(_QWORD *)&v104[v105 + 8] = 0LL;
    *(_QWORD *)&v104[v105 + 16] = 0LL;
    if ( v106 )
    {
      while ( 1 )
      {
        v107 = (_QWORD *)*v106;
        v108 = (__int64)(v106 - 89);
        v169 = (__int64)v107;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v108);
        v109 = *(_DWORD *)(v108 + 120);
        v110 = *(_DWORD *)(v108 + 116) & 0xFF7FFFFF;
        *(_DWORD *)(v108 + 116) = v110;
        if ( (v109 & 2) != 0 )
        {
LABEL_267:
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v108);
          goto LABEL_268;
        }
        if ( (v110 & 0x20000) != 0
          && NlppIsReachabilityInformationCurrent(*(_QWORD *)(v108 + 24), *(_QWORD *)(v108 + 928)) )
        {
          *(_DWORD *)(v108 + 116) &= ~0x20000u;
        }
        v111 = *(_DWORD *)(v108 + 116);
        v112 = (v111 & 0x70000) != 0 || (v111 & 0x10000000) != 0 && (*(_DWORD *)(v108 + 816) & 0x40000) != 0;
        if ( (v111 & 0x4000) != 0 )
        {
          if ( (*(_WORD *)(v108 + 814) & 0x400) != 0 )
          {
            TcpTcbHeaderSend((KSPIN_LOCK *)v108, 16, 2u);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v108);
            *(_WORD *)(v108 + 814) &= ~0x400u;
          }
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v114 = (char *)TimerTable + v102;
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *(PKSPIN_LOCK)((char *)TimerTable + v102 + 24) )
            {
              *((_QWORD *)v114 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                        (__int64)TimerTable + v102,
                                        *(__int64 *)&SharedUserData.InterruptTime.LowPart);
              *((_QWORD *)v114 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            }
            v113 = *((_QWORD *)v114 + 2);
            v107 = (_QWORD *)v169;
          }
          else
          {
            v113 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
          }
          TcpTcbSend((PKSPIN_LOCK)v108, 2u, (unsigned int)v164, v113 / 0x3E8);
        }
        else if ( (v111 & 0x2000) != 0 )
        {
          TcpTcbHeaderSend((KSPIN_LOCK *)v108, 16, 2u);
        }
        else
        {
          if ( (v111 & 0x8000) == 0 )
          {
            goto LABEL_266;
          }
          TcpTcbKeepAliveSend(v108, 0LL);
        }
        if ( v112 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v108);
          if ( (*(_DWORD *)(v108 + 120) & 2) != 0 )
          {
            goto LABEL_267;
          }
LABEL_266:
          TcpNotifyTcbDelay((_DWORD *)v108);
        }
LABEL_268:
        if ( !*(_DWORD *)(v108 + 104) )
        {
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v108 + 104), 0xFFFFFFFF) == 1 )
        {
          v115 = *(_DWORD *)(v108 + 116);
          if ( ((v115 & 0x20000000) == 0 || (v115 & 1) != 0) && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue((__int64)&TcpCleanupTcbWorkQueue, v108 + 704);
          }
          else
          {
            *(_QWORD *)(v108 + 704) = 0LL;
            TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v108 + 704));
          }
        }
        v102 = v170;
        v106 = v107;
        if ( !v107 )
        {
          v104 = (char *)qword_1C0223158;
          v101 = v161;
          v97 = SpinLock;
          v105 = v172;
          break;
        }
      }
    }
    v116 = *(__int64 **)&v104[v105 + 24];
    *(_QWORD *)&v104[v105 + 24] = 0LL;
    *(_QWORD *)&v104[v105 + 32] = 0LL;
    if ( v116 )
    {
      do
      {
        memset(&v182, 0, sizeof(v182));
        v117 = *(v116 - 9);
        v118 = (__int64 *)*v116;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v117, &v182);
        while ( *(_DWORD *)(v117 + 8) )
        {
          ;
        }
        *((_BYTE *)v116 + 92) = 0;
        if ( *((_BYTE *)v116 + 93) )
        {
          TcpCheckSynRcvdLimit((__int64)(v116 - 9), v16);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
        v116 = v118;
      }
      while ( v118 );
      v104 = (char *)qword_1C0223158;
      v105 = v172;
    }
    v119 = *(_QWORD *)&v104[v105 + 40];
    if ( v119 )
    {
      LOBYTE(v99) = 1;
      *(_QWORD *)&v104[v105 + 40] = 0LL;
      *(_QWORD *)&v104[v105 + 48] = 0LL;
      NetioDereferenceNetBufferListChain(v119, v99);
    }
    KeAcquireSpinLockAtDpcLevel(v97);
    v120 = *((_WORD *)v97 + 4);
    v121 = (int *)(v97 + 43);
    v122 = *((_DWORD *)v97 + 78);
    v123 = 10LL;
    if ( (v120 & 8) == 0 )
    {
      v123 = 100LL;
    }
    v163 = v123;
    if ( (v120 & 8) != 0 )
    {
      if ( v122 >= 0x5A )
      {
        *((_WORD *)v97 + 4) = v120 & 0xFFF7;
        *v121 = v16 + 100;
        if ( (_DWORD)v16 == -100 )
        {
          *v121 = 1;
        }
      }
    }
    else if ( v122 > 0x46 )
    {
      v124 = v16 + 100;
      if ( (_DWORD)v16 == -100 )
      {
        v124 = 1;
      }
      *v121 = v124;
      v97[18] = v97[3] + 1000000;
    }
    else
    {
      *((_WORD *)v97 + 4) = v120 | 8;
    }
    if ( *v121 && *v121 - (int)v16 <= 0 )
    {
      *((_WORD *)v97 + 4) |= 2u;
      *v121 = 0;
      KeReleaseSpinLockFromDpcLevel(v97);
      if ( *(_QWORD *)((char *)qword_1C0223158 + v105 + 40)
        || *(_QWORD *)((char *)qword_1C0223158 + v105 + 8)
        || *(_QWORD *)((char *)qword_1C0223158 + v105 + 24)
        || v101 )
      {
        v125 = v16 + 10;
        v126 = 1;
        if ( (_DWORD)v16 == -10 )
        {
          v125 = 1;
        }
        v160 = v125;
      }
      else
      {
        v126 = 1;
      }
      if ( *((_BYTE *)v97 + 402) )
      {
        v127 = v16 + 10;
        *((_BYTE *)v97 + 402) = 0;
        if ( (_DWORD)v16 == -10 )
        {
          v127 = 1;
        }
        RtlUpdateNextExpirationTick(&v160, v127);
      }
      v128 = (int)v164;
      if ( !(_DWORD)v164 )
      {
        v129 = TcpInputQueueLastUpdateTick;
        if ( TcpInputQueueLastUpdateTick )
        {
          if ( TcpInputQueueLastUpdateTick - (int)v16 <= 0 )
          {
            v129 = v16 + 100;
            if ( (_DWORD)v16 == -100 )
            {
              v129 = v126;
            }
          }
        }
        RtlUpdateNextExpirationTick(&v160, v129);
        RtlUpdateNextExpirationTick(&v160, TcpNextQueryCancelConnectionTick);
        RtlUpdateNextExpirationTick(&v160, SynDropRateNextExpirationTick);
        v131 = 0;
        v21 = _InterlockedCompareExchange((volatile signed __int32 *)v97 + 91, 0, 0) == 0;
        v132 = *((_DWORD *)v97 + 90);
        if ( v21 )
        {
          if ( v132 )
          {
            *((_DWORD *)v97 + 90) = 0;
          }
        }
        else
        {
          if ( !v132 )
          {
            v132 = *((_DWORD *)v97 + 85);
            *((_DWORD *)v97 + 90) = v132;
          }
          v131 = v132 + 100;
          if ( v132 == -100 )
          {
            v131 = v130;
          }
        }
        RtlUpdateNextExpirationTick(&v160, v131);
        RtlUpdateNextExpirationTick(&v160, dword_1C0221950);
        RtlUpdateNextExpirationTick(&v160, dword_1C0222810);
      }
      v133 = v128;
      if ( v128 < (unsigned __int16)PartitionCount )
      {
        v134 = 192LL * v128;
        v169 = 192LL * ActiveProcessorCount;
        while ( 1 )
        {
          v135 = (char *)PartitionTable + v134;
          memset(&v183, 0, sizeof(v183));
          v136 = *(_QWORD *)((char *)PartitionTable + v134);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v136, &v183);
          while ( *(_DWORD *)(v136 + 8) )
          {
            ;
          }
          v137 = (int *)(v135 + 160);
          if ( *((_DWORD *)v135 + 40) - (int)v16 <= 0 )
          {
            *v137 = 0;
            if ( v135[164] )
            {
              v138 = v16 + 10;
              if ( (_DWORD)v16 == -10 )
              {
                v138 = 1;
              }
              RtlUpdateNextExpirationTick((_DWORD *)v135 + 40, v138);
            }
            else
            {
              NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v135 + 8));
              if ( NextExpirationTimerWheelTick || (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v135 + 8)) )
              {
                if ( NextExpirationTimerWheelTick && (!*v137 || NextExpirationTimerWheelTick - *v137 < 0) )
                {
                  *v137 = NextExpirationTimerWheelTick;
                }
              }
              else
              {
                RtlSuspendTimerWheel(*((_QWORD *)v135 + 8));
              }
              v140 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v135 + 8) + 1592LL);
              if ( v140 || (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v135 + 8) + 1592LL) )
              {
                if ( v140 && (!*v137 || v140 - *v137 < 0) )
                {
                  *v137 = v140;
                }
              }
              else
              {
                RtlSuspendTimerWheel(*((_QWORD *)v135 + 8) + 1592LL);
              }
              v141 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v135 + 8) + 4720LL);
              if ( v141 || (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v135 + 8) + 4720LL) )
              {
                v142 = *v137;
                if ( v141 )
                {
                  if ( !v142 || v141 - v142 < 0 )
                  {
                    *v137 = v141;
                    v142 = v141;
                  }
LABEL_352:
                  if ( v142 - (int)v16 <= 0 )
                  {
                    v143 = v16 + 10;
                    if ( (_DWORD)v16 == -10 )
                    {
                      v143 = 1;
                    }
                    *v137 = v143;
                  }
                  goto LABEL_356;
                }
              }
              else
              {
                RtlSuspendTimerWheel(*((_QWORD *)v135 + 8) + 4720LL);
                v142 = *v137;
              }
              if ( v142 )
              {
                goto LABEL_352;
              }
            }
          }
LABEL_356:
          v144 = *v137;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
          RtlUpdateNextExpirationTick(&v160, v144);
          v133 += ActiveProcessorCount;
          v134 += v169;
          if ( v133 >= (unsigned __int16)PartitionCount )
          {
            v128 = (int)v164;
            v121 = (int *)v175;
            break;
          }
        }
      }
      v97 = SpinLock;
      RtlUpdateNextExpirationTick(&v160, *((_DWORD *)SpinLock + 93));
      KeAcquireSpinLockAtDpcLevel(v97);
      v145 = v97[1] & 0xFFFD;
      *((_WORD *)v97 + 4) = v145;
      if ( (v145 & 4) != 0 )
      {
        *((_WORD *)v97 + 4) = v145 & 0xFFFB;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 6u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          LODWORD(v156) = v16;
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
            0xEu,
            (__int64)&WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
            v128,
            v156);
        }
      }
      RtlUpdateNextExpirationTick(v121, v160);
      v123 = v163;
    }
    v146 = *v121 - v16;
    if ( *v121 )
    {
      if ( v146 <= (int)v123 )
      {
LABEL_386:
        KeReleaseSpinLockFromDpcLevel(v97);
        return;
      }
      v147 = *((_WORD *)v97 + 4);
      v148 = v97[18];
      if ( (v147 & 1) != 0 )
      {
        *((_WORD *)v97 + 4) = v147 & 0xFFFE;
      }
      if ( v146 <= 0 )
      {
        v149 = 1LL;
      }
      else
      {
        v149 = 10000LL * v146;
      }
      v150 = v149 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v4.QuadPart = -v149;
      v97[20] = v4.QuadPart;
      v97[18] = v150;
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v21 = (v97[1] & 8) == 0;
      v152 = (_KDPC *)(v97 + 23);
      v97[19] = UnbiasedInterruptTime;
      v153 = (_KTIMER *)(v97 + 31);
      if ( v21 )
      {
        KeSetTimerEx(v153, v4, 100, v152);
      }
      else
      {
        KeSetTimerEx(v153, v4, 1, v152);
      }
    }
    else
    {
      v154 = *((_WORD *)v97 + 4);
      v148 = v97[18];
      if ( (v154 & 1) == 0 )
      {
        *((_WORD *)v97 + 4) = v154 | 1;
        KeCancelTimer((PKTIMER)(v97 + 31));
      }
    }
    if ( unk_1C0222706 < 0 )
    {
      HIDWORD(v155) = -84215046;
      LODWORD(v155) = HIDWORD(KeGetPcr()[1].LockArray);
      McTemplateK0qqqqqxxiq_EtwWriteTransfer(
        v155,
        0xFAFAFAFAFAFAFAFBuLL * (v97 - TimerTable),
        v123,
        1,
        v155,
        -5 * (v97 - TimerTable),
        v16,
        *v121,
        v148,
        v97[18],
        v4.QuadPart,
        (v97[1] & 8) != 0);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 6u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      LODWORD(v157) = *v121;
      LODWORD(v156) = v16;
      WPP_SF_DDd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
        (int)v164,
        v156,
        v157);
    }
    goto LABEL_386;
  }
}
