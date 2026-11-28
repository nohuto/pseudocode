/*
 * XREFs of TcpPeriodicTimeoutHandler @ 0x1C003A1D0
 * Callers:
 *     TcpReceive @ 0x1C0005DC0 (TcpReceive.c)
 * Callees:
 *     TcpNotifyTcbDelay @ 0x1C000523C (TcpNotifyTcbDelay.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetReleaseWeakReferencePort @ 0x1C0016654 (InetReleaseWeakReferencePort.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0033B10 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0039750 (TcpTcbHeaderSend.c)
 *     RtlUpdateNextExpirationTick @ 0x1C003BF60 (RtlUpdateNextExpirationTick.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C003BF90 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C003C080 (TcpProcessExpiredTcbTimers.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C003C7A0 (TcpTimerMppTimeoutHandler.c)
 *     IppDereferenceNlClient @ 0x1C004BC80 (IppDereferenceNlClient.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004D524 (IppDereferenceLocalMulticastAddress.c)
 *     RtlReleaseScalableReadLock @ 0x1C005A124 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C005A158 (RtlAcquireScalableReadLock.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0083D44 (TcpShutdownTimeWaitTcb.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00869B8 (NlppIsReachabilityInformationCurrent.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B6610 (TcpTcbKeepAliveSend.c)
 *     TcpUpdateFastopenKey @ 0x1C00C1064 (TcpUpdateFastopenKey.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDD38 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqxxq_EtwWriteTransfer @ 0x1C00DD79C (McTemplateK0qqqqxxq_EtwWriteTransfer.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     InetCleanupAf @ 0x1C0141774 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C01475B0 (EtwEx_tidActivityInfo.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C014A498 (TcpReleaseNextGroupDelayedConnections.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C014CF9C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     WPP_SF_DDd @ 0x1C014D28C (WPP_SF_DDd.c)
 *     TcpCheckSynRcvdLimit @ 0x1C014D7E8 (TcpCheckSynRcvdLimit.c)
 *     TcpMppNotifyConsumerStop @ 0x1C0150CC8 (TcpMppNotifyConsumerStop.c)
 */

void __fastcall TcpPeriodicTimeoutHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  LARGE_INTEGER v4; // rsi
  unsigned int v5; // r12d
  LARGE_INTEGER v6; // r8
  PKSPIN_LOCK v7; // r14
  unsigned __int64 v8; // rdi
  KSPIN_LOCK v9; // rbx
  LARGE_INTEGER v10; // rax
  LARGE_INTEGER v11; // r10
  __int64 v12; // r11
  unsigned __int64 v13; // r9
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  int v16; // ecx
  unsigned __int64 v17; // rdi
  int v18; // ebx
  _DWORD *v19; // rcx
  char v20; // al
  __int64 v21; // rdx
  bool v22; // zf
  unsigned int v23; // ecx
  ULONG v24; // eax
  __int64 v25; // r10
  ULONG i; // r11d
  unsigned int j; // r9d
  volatile signed __int32 *v28; // r8
  __int32 v29; // ecx
  int v30; // eax
  __int32 v31; // ecx
  unsigned int v32; // edx
  unsigned int v33; // eax
  int v34; // eax
  unsigned int v35; // r8d
  int v36; // ebx
  int v37; // eax
  int v38; // eax
  unsigned __int16 v39; // cx
  int k; // ebx
  int v41; // ebx
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v43; // dx
  int v44; // r9d
  ULONG v45; // r13d
  __int64 v46; // r15
  __int64 v47; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v48; // r14
  unsigned int NonEmptyBuckets; // r8d
  unsigned int v50; // r8d
  unsigned int v51; // r8d
  unsigned int v52; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v53; // r14
  unsigned int v54; // r8d
  unsigned int v55; // r8d
  unsigned int v56; // r8d
  unsigned int v57; // r8d
  int v58; // r14d
  __int64 v59; // rcx
  char *v60; // r13
  __int64 v61; // rbx
  __int64 v62; // rcx
  __int64 NextExpiredTimerWheelEntry; // rbx
  int v64; // eax
  PKSPIN_LOCK v65; // r14
  unsigned int *v66; // rax
  PVOID v67; // r14
  unsigned int v68; // r15d
  __int64 CompartmentUnderLock; // r15
  __int64 v70; // rax
  __int64 v71; // r14
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 (__fastcall *v74)(); // rax
  __int64 v75; // r8
  __int64 v76; // rax
  __int64 v77; // r14
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 (__fastcall *v80)(); // rax
  __int64 v81; // r9
  __int64 v82; // r8
  signed __int64 v83; // rcx
  unsigned __int64 v84; // rbx
  KIRQL v85; // r14
  __int64 v86; // r15
  __int64 v87; // r8
  KIRQL v88; // r12
  __int64 v89; // r14
  __int64 v90; // r8
  ULONG v91; // eax
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // r8
  __int32 v96; // eax
  unsigned int v97; // ebx
  PKSPIN_LOCK v98; // r13
  char v99; // al
  __int64 v100; // rdx
  int v101; // ecx
  char v102; // r12
  unsigned __int64 v103; // r15
  __int64 v104; // r8
  char *v105; // rax
  unsigned __int64 v106; // rbx
  _QWORD *v107; // r14
  _QWORD *v108; // rbx
  _QWORD *v109; // r14
  int v110; // eax
  unsigned int v111; // ecx
  int v112; // ecx
  bool v113; // r12
  unsigned __int64 v114; // rcx
  __int64 v115; // rbx
  char *v116; // r13
  int v117; // eax
  __int64 *v118; // r14
  __int64 v119; // rbx
  __int64 *v120; // r15
  __int64 v121; // rcx
  __int16 v122; // cx
  int *v123; // r14
  unsigned int v124; // edx
  int v125; // r8d
  int v126; // eax
  int v127; // eax
  unsigned int v128; // r8d
  __int64 v129; // rdx
  int v130; // ebx
  __int64 v131; // rdx
  unsigned int v132; // r8d
  __int64 v133; // rdx
  int v134; // eax
  int v135; // r13d
  __int64 v136; // r12
  char *v137; // r14
  __int64 v138; // rbx
  int *v139; // rbx
  __int64 v140; // rdx
  int NextExpirationTimerWheelTick; // r15d
  int v142; // r15d
  int v143; // r15d
  int v144; // ecx
  int v145; // eax
  unsigned int v146; // ebx
  __int16 v147; // ax
  int v148; // ecx
  __int16 v149; // ax
  KSPIN_LOCK v150; // rbx
  __int64 v151; // rsi
  __int64 v152; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  struct _KDPC *v154; // r9
  struct _KTIMER *v155; // rcx
  __int16 v156; // ax
  int LockArray_high; // ecx
  int v158; // [rsp+20h] [rbp-E0h]
  char v159; // [rsp+40h] [rbp-C0h]
  unsigned int v160; // [rsp+64h] [rbp-9Ch] BYREF
  char v161; // [rsp+68h] [rbp-98h]
  signed int ActiveProcessorCount; // [rsp+6Ch] [rbp-94h]
  int v163; // [rsp+70h] [rbp-90h]
  PVOID v164; // [rsp+78h] [rbp-88h]
  int v165; // [rsp+80h] [rbp-80h] BYREF
  int v166; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v167; // [rsp+8Ch] [rbp-74h]
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-70h]
  __int64 v169; // [rsp+98h] [rbp-68h]
  unsigned __int64 v170; // [rsp+A0h] [rbp-60h]
  int v171; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v172; // [rsp+B0h] [rbp-50h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v174; // [rsp+C0h] [rbp-40h]
  PKSPIN_LOCK v175; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v176; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v178; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v179[3]; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v181; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v183; // [rsp+178h] [rbp+78h] BYREF
  __int64 v184; // [rsp+190h] [rbp+90h] BYREF
  __int128 v185; // [rsp+198h] [rbp+98h]
  __int64 v186; // [rsp+1A8h] [rbp+A8h]
  __int128 v187; // [rsp+1B0h] [rbp+B0h]
  _QWORD v188[2]; // [rsp+1C0h] [rbp+C0h] BYREF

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
    v9 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v10 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v11 = PerformanceFrequency;
      v6 = v10;
      v12 = *((unsigned __int16 *)v7 + 16);
      v13 = ((1000000 * HIDWORD(v10.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (1000000LL * v10.LowPart
           + ((1000000 * HIDWORD(v10.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
          / PerformanceFrequency.QuadPart;
      v14 = v12 - 1;
      if ( !(_WORD)v12 )
        v14 = 2;
      if ( (__int64)(v7[v14 + 5] - v6.QuadPart) > 0 )
        v6.QuadPart = v7[v14 + 5];
      v7[v12 + 5] = v6.QuadPart;
      if ( (__int64)(v7[v14 + 11] - v13) <= 0 )
      {
        v7[v12 + 11] = v13;
      }
      else
      {
        v7[v12 + 11] = v7[v14 + 11];
        v13 = v7[v14 + 11];
      }
      v7[v12 + 8] = v11.QuadPart;
      v7[v12 + 14] = v9;
      v15 = *((_WORD *)v7 + 16) + 1;
      v7[2] = v13;
      v7[3] = v9;
      *((_WORD *)v7 + 16) = v15 % 3u;
    }
    v8 = v7[2];
  }
  else
  {
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v16 = *((unsigned __int8 *)v7 + 400);
  v17 = v8 / 0x3E8;
  v18 = v17 - *((_DWORD *)v7 + 85);
  if ( !*((_WORD *)v7 + 200) )
    *((_DWORD *)v7 + 99) = 0;
  if ( byte_1C0222706 >= 0 )
  {
    v19 = v7 + 43;
    v175 = v7 + 43;
  }
  else
  {
    v159 = v7[18];
    v175 = v7 + 43;
    McTemplateK0qqqqxxq_EtwWriteTransfer(
      v16,
      (_DWORD)v7 + 344,
      v6.LowPart,
      1,
      v5,
      v17,
      *((_DWORD *)v7 + 86),
      MEMORY[0xFFFFF78000000008],
      v159,
      v16);
    v19 = v7 + 43;
  }
  if ( v18 && (int)v17 - *v19 >= 0 )
  {
    v172 = (unsigned __int64)v5 << 6;
    *((_BYTE *)qword_1C0223158 + v172 + 56) = 1;
    if ( *v19 - (int)v17 <= 0 )
    {
      v20 = *((_BYTE *)v7 + 401);
      if ( *((_BYTE *)v7 + 400) == 1 )
      {
        if ( !v20 && ++*((_DWORD *)v7 + 99) == 5 )
        {
          *((_BYTE *)v7 + 401) = 1;
          v21 = 1LL;
LABEL_28:
          ExNotifyCallback(TcpTimerStarvationCallbackObject, (PVOID)v21, 0LL);
        }
      }
      else if ( v20 == 1 )
      {
        v22 = (*((_DWORD *)v7 + 99))-- == 1;
        if ( v22 )
        {
          *((_BYTE *)v7 + 401) = 0;
          v21 = 2LL;
          goto LABEL_28;
        }
      }
    }
    v7[17] = v7[3];
    *((_DWORD *)v7 + 85) = v17;
    ExGetCurrentProcessorCounts(&v165, &v166, &v171);
    v23 = v166 - *((_DWORD *)v7 + 82);
    if ( (unsigned int)(v17 - *((_DWORD *)v7 + 80)) >= 0x3E8 && v23 )
    {
      *((_DWORD *)v7 + 78) = (*((_DWORD *)v7 + 78) + 100 * (v23 + *((_DWORD *)v7 + 81) - v165) / v23) >> 1;
      *((_DWORD *)v7 + 80) = *((_DWORD *)v7 + 85);
      *((_DWORD *)v7 + 81) = v165;
      *((_DWORD *)v7 + 82) = v166;
    }
    if ( (unsigned int)(v17 - *((_DWORD *)v7 + 87)) >= 0xA )
    {
      *((_DWORD *)v7 + 87) = v17;
      if ( *((int *)v7 + 96) < 0 )
        ++*((_DWORD *)v7 + 97);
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
      v24 = KeQueryActiveProcessorCountEx(0xFFFFu);
      v25 = AfIsnListHead;
      for ( i = v24; (__int64 *)v25 != &AfIsnListHead; v25 = *(_QWORD *)v25 )
      {
        for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v25 + 16); j += i )
        {
          v28 = (volatile signed __int32 *)(*(_QWORD *)(v25 + 32) + 12LL * j);
          v29 = _InterlockedExchange(v28 + 1, v17);
          if ( v29 - (int)v17 < 0 )
          {
            v30 = v17 - v29;
            v31 = 5;
            v32 = (unsigned int)(v30 << 9) >> 1;
            v33 = 5 * v30;
            if ( v33 > 5 )
              v31 = v33;
            _InterlockedExchange(v28 + 2, v31);
            _InterlockedExchangeAdd(v28, v32);
          }
        }
      }
      _InterlockedDecrement(&dword_1C0221BF8);
    }
    if ( !v5 )
    {
      if ( !SynDropRateNextExpirationTick || (int)v17 - SynDropRateNextExpirationTick >= 0 )
      {
        if ( SynAttackInProgress )
        {
          SynDropRateNextExpirationTick = v17 + 500;
          if ( (_DWORD)v17 == -500 )
            SynDropRateNextExpirationTick = 1;
          v34 = SynDropRate + 0x3FFF;
          if ( (unsigned int)(SynDropRate + 0x3FFF) > 0xFFFF )
            v34 = 0xFFFF;
          SynDropRate = v34;
        }
        else
        {
          SynDropRate = 0;
          SynDropRateNextExpirationTick = 0;
        }
      }
      if ( !TcpNextQueryCancelConnectionTick || (int)v17 - TcpNextQueryCancelConnectionTick >= 0 )
      {
        if ( TcpCreateAndConnectTcbRateLimitDepth )
        {
          TcpNextQueryCancelConnectionTick = v17 + 500;
          if ( (_DWORD)v17 == -500 )
            TcpNextQueryCancelConnectionTick = 1;
          KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
          v35 = (TcpCancelledConnectionRequestsIndex + 1) % 0x13u;
          TcpCancelledConnectionRequestsIndex = v35;
          v36 = TcpCancelledConnectionRequestsArray[v35];
          if ( v36 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_e943b033975b37fc435a9e8f9990d735_Traceguids,
                v35,
                TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex]);
            }
            TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex] = 0;
            do
            {
              if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
                break;
              --v36;
            }
            while ( v36 );
            TcpCreateAndConnectTcbRateLimitDepth -= v36;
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
        v37 = dword_1C0221950;
        if ( dword_1C0221950 )
          goto LABEL_77;
        if ( !KeReadStateEvent(HighNonPagedPoolEvent) )
          dword_1C0221950 = v17;
        v37 = dword_1C0221950;
        if ( dword_1C0221950 )
        {
LABEL_77:
          if ( v37 - (int)v17 <= 0 )
          {
            if ( _InterlockedCompareExchange(&dword_1C0221970, 1, 0) )
            {
              if ( !++dword_1C0221974 )
                dword_1C0221974 = 2;
            }
            else
            {
              NetioInsertWorkQueue(&unk_1C0221918, &unk_1C0221948);
              dword_1C0221974 = 0;
            }
            if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_1C022190C, 0) )
            {
              dword_1C0221950 = v17 + 250;
              if ( (_DWORD)v17 == -250 )
                dword_1C0221950 = 1;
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
        if ( !dword_1C0222810 || (int)v17 - dword_1C0222810 >= 0 )
        {
          TcpUpdateFastopenKey(0LL, 0);
          v38 = v17 + 600000;
          if ( (_DWORD)v17 == -600000 )
            v38 = 1;
          dword_1C0222810 = v38;
        }
      }
      else
      {
        dword_1C0222810 = 0;
      }
    }
    v39 = PartitionCount;
    for ( k = v5; k < (unsigned __int16)PartitionCount; k += ActiveProcessorCount )
    {
      TcpProcessExpiredTcbTimers((char *)PartitionTable + 192 * k, (unsigned int)v17);
      v39 = PartitionCount;
    }
    v41 = v5;
    if ( (int)v5 < v39 )
    {
      do
      {
        TcpProcessExpiredSynTcbTimers((char *)PartitionTable + 192 * v41, (unsigned int)v17);
        v41 += ActiveProcessorCount;
      }
      while ( v41 < (unsigned __int16)PartitionCount );
    }
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v43 = PartitionCount;
    v44 = (int)v164;
    v45 = MaximumProcessorCount;
    memset(&v178, 0, sizeof(v178));
    if ( (unsigned int)v164 < (unsigned __int16)PartitionCount )
    {
      do
      {
        v46 = 192LL * v5;
        v47 = *(_QWORD *)((char *)PartitionTable + v46);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v47, &v178);
        while ( *(_DWORD *)(v47 + 8) )
          ;
        v48 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v46 + 8);
        NonEmptyBuckets = v48->NonEmptyBuckets;
        if ( v48->NumEntries <= 8 * NonEmptyBuckets )
        {
          if ( NonEmptyBuckets < 25 * v48->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v48) && v48->NonEmptyBuckets < 25 * v48->TableSize / 0x64 )
              ;
          }
        }
        else
        {
          while ( RtlExpandHashTable(v48) && v48->NumEntries > 8 * v48->NonEmptyBuckets )
            ;
        }
        v50 = v48[3].NonEmptyBuckets;
        if ( v48[3].NumEntries <= 8 * v50 )
        {
          if ( v50 < 25 * v48[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v48 + 3) && v48[3].NonEmptyBuckets < 25 * v48[3].TableSize / 0x64 )
              ;
          }
        }
        else
        {
          while ( RtlExpandHashTable(v48 + 3) && v48[3].NumEntries > 8 * v48[3].NonEmptyBuckets )
            ;
        }
        v51 = v48[2].NonEmptyBuckets;
        if ( v48[2].NumEntries <= 8 * v51 )
        {
          if ( v51 < 25 * v48[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v48 + 2) && v48[2].NonEmptyBuckets < 25 * v48[2].TableSize / 0x64 )
              ;
          }
        }
        else
        {
          while ( RtlExpandHashTable(v48 + 2) && v48[2].NumEntries > 8 * v48[2].NonEmptyBuckets )
            ;
        }
        v52 = v48[1].NonEmptyBuckets;
        if ( v48[1].NumEntries <= 8 * v52 )
        {
          if ( v52 < 25 * v48[1].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v48 + 1) && v48[1].NonEmptyBuckets < 25 * v48[1].TableSize / 0x64 )
              ;
          }
        }
        else
        {
          while ( RtlExpandHashTable(v48 + 1) && v48[1].NumEntries > 8 * v48[1].NonEmptyBuckets )
            ;
        }
        v53 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v46 + 16);
        v54 = v53->NonEmptyBuckets;
        if ( v53->NumEntries <= 8 * v54 )
        {
          if ( v54 < 25 * v53->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v53) && v53->NonEmptyBuckets < 25 * v53->TableSize / 0x64 )
              ;
          }
        }
        else
        {
          while ( RtlExpandHashTable(v53) && v53->NumEntries > 8 * v53->NonEmptyBuckets )
            ;
        }
        v55 = v53[3].NonEmptyBuckets;
        if ( v53[3].NumEntries <= 8 * v55 )
        {
          if ( v55 < 25 * v53[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v53 + 3) && v53[3].NonEmptyBuckets < 25 * v53[3].TableSize / 0x64 )
              ;
          }
        }
        else
        {
          while ( RtlExpandHashTable(v53 + 3) && v53[3].NumEntries > 8 * v53[3].NonEmptyBuckets )
            ;
        }
        v56 = v53[2].NonEmptyBuckets;
        if ( v53[2].NumEntries <= 8 * v56 )
        {
          if ( v56 < 25 * v53[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v53 + 2) && v53[2].NonEmptyBuckets < 25 * v53[2].TableSize / 0x64 )
              ;
          }
        }
        else
        {
          while ( RtlExpandHashTable(v53 + 2) && v53[2].NumEntries > 8 * v53[2].NonEmptyBuckets )
            ;
        }
        v57 = v53[1].NonEmptyBuckets;
        if ( v53[1].NumEntries <= 8 * v57 )
        {
          if ( v57 < 25 * v53[1].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v53 + 1) && v53[1].NonEmptyBuckets < 25 * v53[1].TableSize / 0x64 )
              ;
          }
        }
        else
        {
          while ( RtlExpandHashTable(v53 + 1) && v53[1].NumEntries > 8 * v53[1].NonEmptyBuckets )
            ;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v178);
        v43 = PartitionCount;
        v5 += v45;
      }
      while ( v5 < (unsigned __int16)PartitionCount );
      v7 = SpinLock;
      v44 = (int)v164;
    }
    if ( *((_DWORD *)v7 + 92) - (int)v17 <= 0 )
    {
      v58 = v44;
      v163 = v44;
      if ( v44 < v43 )
      {
        v59 = 192LL * v44;
        v169 = 192LL * ActiveProcessorCount;
        v174 = v59;
        do
        {
          v60 = (char *)PartitionTable + v59;
          memset(&v176, 0, sizeof(v176));
          v61 = *(_QWORD *)((char *)PartitionTable + v59);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v61, &v176);
          while ( *(_DWORD *)(v61 + 8) )
            ;
          if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v60 + 8) + 1592LL) )
          {
            v62 = *((_QWORD *)v60 + 8);
            if ( (int)v17 - *(_DWORD *)(v62 + 1596) >= 0 )
            {
              RtlUpdateCurrentTimerWheelTick(v62 + 1592, (unsigned int)v17);
              NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v60 + 8) + 1592LL);
              if ( NextExpiredTimerWheelEntry )
              {
                do
                {
                  _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 64));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v176);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(NextExpiredTimerWheelEntry - 72));
                  v64 = *(_DWORD *)(NextExpiredTimerWheelEntry + 20);
                  if ( v64
                    && v64 - *(_DWORD *)(NextExpiredTimerWheelEntry + 16) <= 0
                    && *(_BYTE *)(NextExpiredTimerWheelEntry - 59) )
                  {
                    TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)(NextExpiredTimerWheelEntry - 128));
                  }
                  v65 = *(PKSPIN_LOCK *)v60;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v60, &v176);
                  while ( *((_DWORD *)v65 + 2) )
                    ;
                  RtlReturnTimerWheelEntry(*((_QWORD *)v60 + 8) + 1592LL, NextExpiredTimerWheelEntry);
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(NextExpiredTimerWheelEntry - 72));
                  if ( !*(_DWORD *)(NextExpiredTimerWheelEntry - 64) )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 64), 0xFFFFFFFF) == 1 )
                  {
                    if ( *(_BYTE *)(NextExpiredTimerWheelEntry - 58) )
                    {
                      v66 = *(unsigned int **)(NextExpiredTimerWheelEntry - 8);
                      v67 = TcpCompartmentSet;
                      v167 = 0;
                      v68 = *v66;
                      if ( *v66 == 1 )
                      {
                        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
                      }
                      else
                      {
                        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
                        CompartmentUnderLock = InetGetCompartmentUnderLock(v67, v68, 0LL);
                        RtlReleaseScalableReadLock(v67, v167, 0LL);
                      }
                      InetReleaseWeakReferencePort(
                        **(_QWORD **)(CompartmentUnderLock + 32),
                        *(_WORD *)(NextExpiredTimerWheelEntry - 54));
                    }
                    v70 = *(_QWORD *)(NextExpiredTimerWheelEntry - 80);
                    v71 = *(_QWORD *)(NextExpiredTimerWheelEntry - 48);
                    v186 = v71;
                    v185 = 0LL;
                    v72 = *(_QWORD *)(v70 + 40);
                    v73 = *(_QWORD *)(v70 + 48);
                    v187 = 0LL;
                    v184 = v72;
                    v74 = *(__int64 (__fastcall **)())(v73 + 152);
                    if ( v74 == IpNlpDereferenceLocalAddress )
                    {
                      IppDereferenceNlClient(v72);
                      if ( *(_DWORD *)(v71 + 24) == 3 )
                      {
                        IppDereferenceLocalMulticastAddress((PVOID)v71);
                      }
                      else
                      {
                        v75 = *(_QWORD *)(v71 + 32);
                        if ( (_InterlockedExchangeAdd64(
                                (volatile signed __int64 *)(*(_QWORD *)v75
                                                          + (unsigned int)(*(_DWORD *)(v75 + 16)
                                                                         * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                          % *(_DWORD *)(v75 + 20)))),
                                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                          && !_InterlockedAdd64((volatile signed __int64 *)(v75 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                        {
                          IppCleanupLocalAddress((PVOID)v71);
                        }
                      }
                    }
                    else
                    {
                      ((void (__fastcall *)(__int64 *))v74)(&v184);
                    }
                    v76 = *(_QWORD *)(NextExpiredTimerWheelEntry - 80);
                    v77 = *(_QWORD *)(NextExpiredTimerWheelEntry - 8);
                    v179[2] = 0LL;
                    v179[1] = v77;
                    v78 = *(_QWORD *)(v76 + 40);
                    v79 = *(_QWORD *)(v76 + 48);
                    v179[0] = v78;
                    v80 = *(__int64 (__fastcall **)())(v79 + 224);
                    if ( v80 == IpNlpDereferenceCompartment )
                    {
                      IppDereferenceNlClient(v78);
                      if ( *(int *)(v77 + 32) <= 0 )
                        KeBugCheck(0x1Cu);
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v77 + 32), 0xFFFFFFFF) == 1 )
                        IoQueueWorkItem(
                          *(PIO_WORKITEM *)(v77 + 128),
                          IppCleanupCompartmentWorkerRoutine,
                          DelayedWorkQueue,
                          (PVOID)v77);
                    }
                    else
                    {
                      ((void (__fastcall *)(_QWORD *))v80)(v179);
                    }
                    v81 = *(_QWORD *)(NextExpiredTimerWheelEntry - 80);
                    v82 = *(_QWORD *)(v81 + 16);
                    v83 = _InterlockedExchangeAdd64(
                            (volatile signed __int64 *)(*(_QWORD *)v82
                                                      + (unsigned int)(*(_DWORD *)(v82 + 16)
                                                                     * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                      % *(_DWORD *)(v82 + 20)))),
                            0xFFFFFFFFFFFFFFFEuLL);
                    if ( (v83 & 1) != 0
                      && !_InterlockedAdd64((volatile signed __int64 *)(v82 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                    {
                      InetCleanupAf(v81);
                    }
                    if ( Microsoft_Windows_Networking_CorrelationEnabled )
                    {
                      v188[1] = 0LL;
                      v188[0] = NextExpiredTimerWheelEntry - 128;
                      v158 = 4;
                      EtwEx_tidActivityInfo(v83, &ActivityStop, v188);
                    }
                    ExFreePoolWithTag((PVOID)(NextExpiredTimerWheelEntry - 128), 0x57546354u);
                  }
                  NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v60 + 8) + 1592LL);
                }
                while ( NextExpiredTimerWheelEntry );
                v58 = v163;
              }
            }
            else
            {
              BYTE2(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v176);
          v59 = v169 + v174;
          v58 += ActiveProcessorCount;
          v163 = v58;
          v174 += v169;
        }
        while ( v58 < (unsigned __int16)PartitionCount );
        v44 = (int)v164;
      }
      *((_DWORD *)SpinLock + 92) = v17;
    }
    if ( !v44 && TcpInputQueueLastUpdateTick - (int)v17 <= 0 )
    {
      _InterlockedExchange(&TcpInputQueueLastUpdateTick, 0);
      v84 = 0LL;
      v85 = KfRaiseIrql(2u);
      memset(&v180, 0, sizeof(v180));
      _InterlockedIncrement(dword_1C0222198);
      if ( !KeTestSpinLock(&qword_1C0222190) )
      {
        _InterlockedDecrement(dword_1C0222198);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0222190, &v180);
        _InterlockedIncrement(dword_1C0222198);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
      }
      v86 = qword_1C0222288;
      if ( qword_1C0222288 )
      {
        v87 = *(_QWORD *)(qword_1C0222288 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v87
                                          + (unsigned int)(*(_DWORD *)(v87 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v87 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v87 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C0222198);
      KeLowerIrql(v85);
      v88 = KfRaiseIrql(2u);
      memset(&v181, 0, sizeof(v181));
      _InterlockedIncrement(dword_1C0222198);
      if ( !KeTestSpinLock(&qword_1C0222190) )
      {
        _InterlockedDecrement(dword_1C0222198);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0222190, &v181);
        _InterlockedIncrement(dword_1C0222198);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v181);
      }
      v89 = qword_1C0222330;
      if ( qword_1C0222330 )
      {
        v90 = *(_QWORD *)(qword_1C0222330 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v90
                                          + (unsigned int)(*(_DWORD *)(v90 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v90 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v90 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C0222198);
      KeLowerIrql(v88);
      v91 = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( v91 )
      {
        v92 = 0LL;
        v93 = v91;
        do
        {
          if ( v86 )
            v84 += *(_QWORD *)(*(_QWORD *)(v86 + 128) + v92 + 72);
          if ( v89 )
            v84 += *(_QWORD *)(*(_QWORD *)(v89 + 128) + v92 + 72);
          v92 += 192LL;
          --v93;
        }
        while ( v93 );
      }
      if ( v86 )
      {
        v94 = *(_QWORD *)(v86 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v94
                                          + (unsigned int)(*(_DWORD *)(v94 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v94 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v94 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v86);
        }
      }
      if ( v89 )
      {
        v95 = *(_QWORD *)(v89 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v95
                                          + (unsigned int)(*(_DWORD *)(v95 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v95 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v95 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v89);
        }
      }
      if ( v84 > TcpInputQueueUpperLimit )
      {
        v96 = 0;
LABEL_237:
        _InterlockedExchange(&TcpRcvBufTuningAllowed, v96);
        goto LABEL_238;
      }
      if ( v84 < TcpInputQueueLowerLimit )
      {
        v96 = 1;
        goto LABEL_237;
      }
    }
LABEL_238:
    v97 = (unsigned int)v164;
    v98 = SpinLock;
    v99 = TcpTimerMppTimeoutHandler(
            SpinLock,
            (unsigned int)v164,
            (unsigned int)ActiveProcessorCount,
            (unsigned int)v17,
            v158);
    v101 = *((_DWORD *)v98 + 93);
    v102 = v99;
    v103 = v170;
    v161 = v99;
    if ( v101 && v101 - (int)v17 <= 0 )
    {
      v104 = LODWORD(TimerTable[v170 / 8 + 47]);
      HIDWORD(TimerTable[v170 / 8 + 46]) = 0;
      TcpMppNotifyConsumerStop(v97, (unsigned int)v17, v104);
    }
    v105 = (char *)qword_1C0223158;
    v106 = v172;
    v107 = *(_QWORD **)((char *)qword_1C0223158 + v172 + 8);
    *((_BYTE *)qword_1C0223158 + v172 + 56) = 0;
    *(_QWORD *)&v105[v106 + 8] = 0LL;
    *(_QWORD *)&v105[v106 + 16] = 0LL;
    if ( v107 )
    {
      while ( 1 )
      {
        v108 = (_QWORD *)*v107;
        v109 = v107 - 89;
        v169 = (__int64)v108;
        KeAcquireSpinLockAtDpcLevel(v109);
        v110 = *((_DWORD *)v109 + 30);
        v111 = *((_DWORD *)v109 + 29) & 0xFF7FFFFF;
        *((_DWORD *)v109 + 29) = v111;
        if ( (v110 & 2) != 0 )
        {
LABEL_267:
          KeReleaseSpinLockFromDpcLevel(v109);
          goto LABEL_268;
        }
        if ( (v111 & 0x20000) != 0 && (unsigned __int8)NlppIsReachabilityInformationCurrent(v109[3], v109[116]) )
          *((_DWORD *)v109 + 29) &= ~0x20000u;
        v112 = *((_DWORD *)v109 + 29);
        v113 = (v112 & 0x70000) != 0 || (v112 & 0x10000000) != 0 && (v109[102] & 0x40000) != 0;
        if ( (v112 & 0x4000) != 0 )
        {
          if ( (*((_WORD *)v109 + 407) & 0x400) != 0 )
          {
            TcpTcbHeaderSend(v109, 16, 2u);
            KeAcquireSpinLockAtDpcLevel(v109);
            *((_WORD *)v109 + 407) &= ~0x400u;
          }
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v115 = MEMORY[0xFFFFF78000000008];
            v116 = (char *)TimerTable + v103;
            if ( MEMORY[0xFFFFF78000000008] != *(PKSPIN_LOCK)((char *)TimerTable + v103 + 24) )
            {
              *((_QWORD *)v116 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                        (__int64)TimerTable + v103,
                                        MEMORY[0xFFFFF78000000008]);
              *((_QWORD *)v116 + 3) = v115;
            }
            v114 = *((_QWORD *)v116 + 2);
            v108 = (_QWORD *)v169;
          }
          else
          {
            v114 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          TcpTcbSend(v109, 2u, (unsigned int)v164, v114 / 0x3E8);
        }
        else if ( (v112 & 0x2000) != 0 )
        {
          TcpTcbHeaderSend(v109, 16, 2u);
        }
        else
        {
          if ( (v112 & 0x8000) == 0 )
            goto LABEL_266;
          TcpTcbKeepAliveSend(v109);
        }
        if ( v113 )
        {
          KeAcquireSpinLockAtDpcLevel(v109);
          if ( (v109[15] & 2) != 0 )
            goto LABEL_267;
LABEL_266:
          TcpNotifyTcbDelay(v109);
        }
LABEL_268:
        if ( !*((_DWORD *)v109 + 26) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v109 + 26, 0xFFFFFFFF) == 1 )
        {
          v117 = *((_DWORD *)v109 + 29);
          if ( ((v117 & 0x20000000) == 0 || (v117 & 1) != 0) && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v109 + 88);
          }
          else
          {
            v109[88] = 0LL;
            TcpCleanupTcbWorkQueueRoutine(v109 + 88);
          }
        }
        v103 = v170;
        v107 = v108;
        if ( !v108 )
        {
          v105 = (char *)qword_1C0223158;
          v102 = v161;
          v98 = SpinLock;
          v106 = v172;
          break;
        }
      }
    }
    v118 = *(__int64 **)&v105[v106 + 24];
    *(_QWORD *)&v105[v106 + 24] = 0LL;
    *(_QWORD *)&v105[v106 + 32] = 0LL;
    if ( v118 )
    {
      do
      {
        memset(&v182, 0, sizeof(v182));
        v119 = *(v118 - 9);
        v120 = (__int64 *)*v118;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v119, &v182);
        while ( *(_DWORD *)(v119 + 8) )
          ;
        *((_BYTE *)v118 + 92) = 0;
        if ( *((_BYTE *)v118 + 93) )
          TcpCheckSynRcvdLimit(v118 - 9, (unsigned int)v17);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
        v118 = v120;
      }
      while ( v120 );
      v105 = (char *)qword_1C0223158;
      v106 = v172;
    }
    v121 = *(_QWORD *)&v105[v106 + 40];
    if ( v121 )
    {
      LOBYTE(v100) = 1;
      *(_QWORD *)&v105[v106 + 40] = 0LL;
      *(_QWORD *)&v105[v106 + 48] = 0LL;
      NetioDereferenceNetBufferListChain(v121, v100);
    }
    KeAcquireSpinLockAtDpcLevel(v98);
    v122 = *((_WORD *)v98 + 4);
    v123 = (int *)(v98 + 43);
    v124 = *((_DWORD *)v98 + 78);
    v125 = 10;
    if ( (v122 & 8) == 0 )
      v125 = 100;
    v163 = v125;
    if ( (v122 & 8) != 0 )
    {
      if ( v124 >= 0x5A )
      {
        *((_WORD *)v98 + 4) = v122 & 0xFFF7;
        *v123 = v17 + 100;
        if ( (_DWORD)v17 == -100 )
          *v123 = 1;
      }
    }
    else if ( v124 > 0x46 )
    {
      v126 = v17 + 100;
      if ( (_DWORD)v17 == -100 )
        v126 = 1;
      *v123 = v126;
      v98[18] = v98[3] + 1000000;
    }
    else
    {
      *((_WORD *)v98 + 4) = v122 | 8;
    }
    if ( *v123 && *v123 - (int)v17 <= 0 )
    {
      *((_WORD *)v98 + 4) |= 2u;
      *v123 = 0;
      KeReleaseSpinLockFromDpcLevel(v98);
      if ( *(_QWORD *)((char *)qword_1C0223158 + v106 + 40)
        || *(_QWORD *)((char *)qword_1C0223158 + v106 + 8)
        || *(_QWORD *)((char *)qword_1C0223158 + v106 + 24)
        || v102 )
      {
        v127 = v17 + 10;
        v128 = 1;
        if ( (_DWORD)v17 == -10 )
          v127 = 1;
        v160 = v127;
      }
      else
      {
        v128 = 1;
      }
      if ( *((_BYTE *)v98 + 402) )
      {
        v129 = (unsigned int)(v17 + 10);
        *((_BYTE *)v98 + 402) = 0;
        if ( (_DWORD)v17 == -10 )
          v129 = 1LL;
        RtlUpdateNextExpirationTick(&v160, v129);
      }
      v130 = (int)v164;
      if ( !(_DWORD)v164 )
      {
        v131 = (unsigned int)TcpInputQueueLastUpdateTick;
        if ( TcpInputQueueLastUpdateTick )
        {
          if ( TcpInputQueueLastUpdateTick - (int)v17 <= 0 )
          {
            v131 = (unsigned int)(v17 + 100);
            if ( (_DWORD)v17 == -100 )
              v131 = v128;
          }
        }
        RtlUpdateNextExpirationTick(&v160, v131);
        RtlUpdateNextExpirationTick(&v160, (unsigned int)TcpNextQueryCancelConnectionTick);
        RtlUpdateNextExpirationTick(&v160, (unsigned int)SynDropRateNextExpirationTick);
        v133 = 0LL;
        v22 = _InterlockedCompareExchange((volatile signed __int32 *)v98 + 91, 0, 0) == 0;
        v134 = *((_DWORD *)v98 + 90);
        if ( v22 )
        {
          if ( v134 )
            *((_DWORD *)v98 + 90) = 0;
        }
        else
        {
          if ( !v134 )
          {
            v134 = *((_DWORD *)v98 + 85);
            *((_DWORD *)v98 + 90) = v134;
          }
          v133 = (unsigned int)(v134 + 100);
          if ( v134 == -100 )
            v133 = v132;
        }
        RtlUpdateNextExpirationTick(&v160, v133);
        RtlUpdateNextExpirationTick(&v160, (unsigned int)dword_1C0221950);
        RtlUpdateNextExpirationTick(&v160, (unsigned int)dword_1C0222810);
      }
      v135 = v130;
      if ( v130 < (unsigned __int16)PartitionCount )
      {
        v136 = 192LL * v130;
        v169 = 192LL * ActiveProcessorCount;
        while ( 1 )
        {
          v137 = (char *)PartitionTable + v136;
          memset(&v183, 0, sizeof(v183));
          v138 = *(_QWORD *)((char *)PartitionTable + v136);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v138, &v183);
          while ( *(_DWORD *)(v138 + 8) )
            ;
          v139 = (int *)(v137 + 160);
          if ( *((_DWORD *)v137 + 40) - (int)v17 <= 0 )
          {
            *v139 = 0;
            if ( v137[164] )
            {
              v140 = (unsigned int)(v17 + 10);
              if ( (_DWORD)v17 == -10 )
                v140 = 1LL;
              RtlUpdateNextExpirationTick(v137 + 160, v140);
            }
            else
            {
              NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v137 + 8));
              if ( NextExpirationTimerWheelTick || (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v137 + 8)) )
              {
                if ( NextExpirationTimerWheelTick && (!*v139 || NextExpirationTimerWheelTick - *v139 < 0) )
                  *v139 = NextExpirationTimerWheelTick;
              }
              else
              {
                RtlSuspendTimerWheel(*((_QWORD *)v137 + 8));
              }
              v142 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v137 + 8) + 1592LL);
              if ( v142 || (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v137 + 8) + 1592LL) )
              {
                if ( v142 && (!*v139 || v142 - *v139 < 0) )
                  *v139 = v142;
              }
              else
              {
                RtlSuspendTimerWheel(*((_QWORD *)v137 + 8) + 1592LL);
              }
              v143 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v137 + 8) + 4720LL);
              if ( v143 || (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v137 + 8) + 4720LL) )
              {
                v144 = *v139;
                if ( v143 )
                {
                  if ( !v144 || v143 - v144 < 0 )
                  {
                    *v139 = v143;
                    v144 = v143;
                  }
LABEL_352:
                  if ( v144 - (int)v17 <= 0 )
                  {
                    v145 = v17 + 10;
                    if ( (_DWORD)v17 == -10 )
                      v145 = 1;
                    *v139 = v145;
                  }
                  goto LABEL_356;
                }
              }
              else
              {
                RtlSuspendTimerWheel(*((_QWORD *)v137 + 8) + 4720LL);
                v144 = *v139;
              }
              if ( v144 )
                goto LABEL_352;
            }
          }
LABEL_356:
          v146 = *v139;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
          RtlUpdateNextExpirationTick(&v160, v146);
          v135 += ActiveProcessorCount;
          v136 += v169;
          if ( v135 >= (unsigned __int16)PartitionCount )
          {
            v130 = (int)v164;
            v123 = (int *)v175;
            break;
          }
        }
      }
      v98 = SpinLock;
      RtlUpdateNextExpirationTick(&v160, *((unsigned int *)SpinLock + 93));
      KeAcquireSpinLockAtDpcLevel(v98);
      v147 = v98[1] & 0xFFFD;
      *((_WORD *)v98 + 4) = v147;
      if ( (v147 & 4) != 0 )
      {
        *((_WORD *)v98 + 4) = v147 & 0xFFFB;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            14LL,
            &WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
            (unsigned int)v130,
            v17);
        }
      }
      RtlUpdateNextExpirationTick(v123, v160);
      v125 = v163;
    }
    v148 = *v123 - v17;
    if ( *v123 )
    {
      if ( v148 <= v125 )
      {
LABEL_386:
        KeReleaseSpinLockFromDpcLevel(v98);
        return;
      }
      v149 = *((_WORD *)v98 + 4);
      v150 = v98[18];
      if ( (v149 & 1) != 0 )
        *((_WORD *)v98 + 4) = v149 & 0xFFFE;
      if ( v148 <= 0 )
        v151 = 1LL;
      else
        v151 = 10000LL * v148;
      v152 = v151 + MEMORY[0xFFFFF78000000008];
      v4.QuadPart = -v151;
      v98[20] = v4.QuadPart;
      v98[18] = v152;
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v22 = (v98[1] & 8) == 0;
      v154 = (struct _KDPC *)(v98 + 23);
      v98[19] = UnbiasedInterruptTime;
      v155 = (struct _KTIMER *)(v98 + 31);
      if ( v22 )
        KeSetTimerEx(v155, v4, 100, v154);
      else
        KeSetTimerEx(v155, v4, 1, v154);
    }
    else
    {
      v156 = *((_WORD *)v98 + 4);
      v150 = v98[18];
      if ( (v156 & 1) == 0 )
      {
        *((_WORD *)v98 + 4) = v156 | 1;
        KeCancelTimer((PKTIMER)(v98 + 31));
      }
    }
    if ( byte_1C0222706 < 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      McTemplateK0qqqqqxxiq_EtwWriteTransfer(
        LockArray_high,
        -84215045 * (v98 - TimerTable),
        v125,
        1,
        LockArray_high,
        -5 * (v98 - TimerTable),
        v17,
        *v123,
        v150,
        v98[18],
        v4.QuadPart,
        (v98[1] & 8) != 0);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15LL,
        &WPP_5c455e54be5f31cbdbb63f9f305ac2df_Traceguids,
        (unsigned int)v164,
        v17,
        *v123);
    }
    goto LABEL_386;
  }
}
