/*
 * XREFs of TcpPeriodicTimeoutHandler @ 0x1C002F3B0
 * Callers:
 *     TcpReceive @ 0x1C001ED40 (TcpReceive.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpNotifyTcbDelay @ 0x1C001E1AC (TcpNotifyTcbDelay.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0030C00 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0030CF0 (TcpProcessExpiredTcbTimers.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C00313C0 (TcpTimerMppTimeoutHandler.c)
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 *     RtlUpdateNextExpirationTick @ 0x1C006D1E4 (RtlUpdateNextExpirationTick.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00706F0 (TcpCleanupTimeWaitTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C00864BC (TcpShutdownTimeWaitTcb.c)
 *     TcpUpdateFastopenKey @ 0x1C0087954 (TcpUpdateFastopenKey.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C0089CA4 (NlppIsReachabilityInformationCurrent.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 *     OlmQueryDropRate @ 0x1C0132D5C (OlmQueryDropRate.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C0137808 (TcpReleaseNextGroupDelayedConnections.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C013BFC0 (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqxxq_EtwWriteTransfer @ 0x1C013C0B8 (McTemplateK0qqqqxxq_EtwWriteTransfer.c)
 *     WPP_SF_dDd @ 0x1C013C38C (WPP_SF_dDd.c)
 *     TcpMppNotifyConsumerStop @ 0x1C013CB14 (TcpMppNotifyConsumerStop.c)
 *     TcpCheckSynRcvdLimit @ 0x1C013DA3C (TcpCheckSynRcvdLimit.c)
 */

void __fastcall TcpPeriodicTimeoutHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  LARGE_INTEGER v4; // rdi
  unsigned int v5; // r15d
  KSPIN_LOCK *v6; // r14
  KSPIN_LOCK v7; // rbx
  LARGE_INTEGER v8; // rax
  LARGE_INTEGER v9; // r9
  LARGE_INTEGER v10; // rcx
  unsigned __int64 v11; // rtt
  LONGLONG v12; // r11
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int16 v17; // ax
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  unsigned __int64 v21; // rbx
  int v22; // edx
  unsigned __int64 v23; // rbx
  int v24; // esi
  __int64 v25; // r9
  char v26; // al
  int v27; // ecx
  unsigned int v28; // ecx
  ULONG v29; // eax
  __int64 v30; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  int v33; // esi
  signed int k; // r12d
  int v35; // r8d
  int v36; // edx
  int v37; // r8d
  int m; // esi
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v40; // dx
  unsigned int v41; // r13d
  int v42; // r14d
  __int64 v43; // r12
  __int64 v44; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v45; // rsi
  unsigned int NonEmptyBuckets; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v50; // rsi
  unsigned int v51; // r8d
  unsigned int v52; // r8d
  unsigned int v53; // r8d
  unsigned int v54; // r8d
  int v55; // r12d
  __int64 v56; // r15
  __int64 v57; // r13
  __int64 v58; // rsi
  PKSPIN_LOCK *v59; // rsi
  char v60; // al
  __int64 v61; // rdx
  int v62; // ecx
  char v63; // r12
  char *v64; // rax
  unsigned __int64 v65; // rsi
  PKSPIN_LOCK *v66; // rcx
  PKSPIN_LOCK *v67; // rcx
  __int64 v68; // rcx
  __int16 v69; // dx
  int v70; // r13d
  unsigned int v71; // ecx
  int v72; // eax
  int v73; // ecx
  int v74; // ecx
  int v75; // r10d
  signed __int32 v76; // eax
  int v77; // r8d
  int v78; // edx
  int v79; // ecx
  int v80; // eax
  int v81; // r8d
  __int64 v82; // r12
  __int64 v83; // r14
  char *v84; // r15
  __int64 v85; // rsi
  int *v86; // r13
  int v87; // esi
  int NextExpirationTimerWheelTick; // esi
  int v89; // esi
  int v90; // ecx
  int v91; // edx
  int v92; // r15d
  int v93; // eax
  int v94; // edx
  int v95; // esi
  __int16 v96; // ax
  __int16 v97; // dx
  KSPIN_LOCK v98; // rsi
  __int16 v99; // ax
  int v100; // ecx
  __int64 v101; // rdi
  __int64 v102; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v104; // zf
  struct _KDPC *v105; // r9
  struct _KTIMER *v106; // rcx
  volatile signed __int32 *v107; // r10
  __int32 v108; // ecx
  unsigned int v109; // edx
  unsigned int v110; // ecx
  __int32 v111; // eax
  PKSPIN_LOCK v112; // rsi
  PKSPIN_LOCK *v113; // r13
  unsigned int v114; // ecx
  int v115; // ecx
  unsigned int v116; // eax
  __int64 v117; // rdx
  _PROCESSOR_NUMBER *p_ProcNumber; // rcx
  PKSPIN_LOCK v119; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  int v121; // ecx
  PVOID v122; // rcx
  unsigned __int64 v123; // rsi
  KIRQL v124; // r13
  __int64 v125; // r12
  __int64 v126; // r8
  __int64 v127; // r13
  __int64 v128; // r8
  ULONG v129; // eax
  __int64 v130; // rcx
  __int64 v131; // rdx
  __int64 v132; // r8
  __int64 v133; // rdx
  __int64 v134; // r8
  __int64 v135; // rdx
  __int32 v136; // eax
  int v137; // eax
  int v138; // edx
  int v139; // eax
  int v140; // r8d
  int v141; // edx
  int v142; // ecx
  int v143; // eax
  int v144; // edx
  PKSPIN_LOCK v145; // rcx
  KSPIN_LOCK v146; // rsi
  unsigned __int64 v147; // rcx
  __int64 v148; // rdx
  unsigned __int64 v149; // rax
  int DropRate; // ecx
  int v151; // eax
  int v152; // edx
  int v153; // eax
  int v154; // eax
  unsigned int v155; // r8d
  int v156; // esi
  __int64 v157; // r8
  PKSPIN_LOCK *v158; // rsi
  __int64 v159; // r13
  int v160; // edx
  int LockArray_high; // ecx
  bool v162; // [rsp+60h] [rbp-A0h]
  KIRQL v163; // [rsp+60h] [rbp-A0h]
  int v164; // [rsp+64h] [rbp-9Ch] BYREF
  signed int ActiveProcessorCount; // [rsp+68h] [rbp-98h]
  int v166; // [rsp+6Ch] [rbp-94h] BYREF
  int v167; // [rsp+70h] [rbp-90h] BYREF
  _PROCESSOR_NUMBER v168; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 n; // [rsp+78h] [rbp-88h]
  PVOID P; // [rsp+80h] [rbp-80h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-78h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+90h] [rbp-70h] BYREF
  int v173; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned __int64 v174; // [rsp+98h] [rbp-68h]
  PKSPIN_LOCK v175; // [rsp+A0h] [rbp-60h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v177; // [rsp+B0h] [rbp-50h]
  KSPIN_LOCK *v178; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE v179; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v181; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v183; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v184; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v185; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v186; // [rsp+1A8h] [rbp+A8h]

  v186 = (unsigned int)DeferredContext;
  LOBYTE(v4.LowPart) = 0;
  v164 = 0;
  v5 = (unsigned int)DeferredContext;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v167 = 0;
  v6 = &TimerTable[51 * v5];
  v166 = 0;
  v173 = 0;
  v177 = 408LL * v5;
  v178 = v6;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v7 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v6[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v8 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v9 = PerformanceFrequency;
      v10 = v8;
      v11 = 1000000 * HIDWORD(v8.QuadPart);
      v12 = v11 / PerformanceFrequency.QuadPart;
      v13 = ((v11 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v8.LowPart;
      if ( PerformanceFrequency.QuadPart == 10000000 )
        v14 = v13 / 0x989680;
      else
        v14 = v13 / PerformanceFrequency.QuadPart;
      v15 = *((unsigned __int16 *)v6 + 16);
      v16 = v14 + (v12 << 32);
      v17 = v15 - 1;
      if ( !(_WORD)v15 )
        v17 = 2;
      if ( (__int64)(v6[v17 + 5] - v10.QuadPart) > 0 )
        v6[v15 + 5] = v6[v17 + 5];
      else
        v6[v15 + 5] = v10.QuadPart;
      v18 = v15;
      v19 = (unsigned int)v15;
      if ( (__int64)(v6[v17 + 11] - v16) > 0 )
      {
        v6[v19 + 11] = v6[v17 + 11];
        v16 = v6[v17 + 11];
      }
      else
      {
        v6[v19 + 11] = v16;
      }
      v6[v18 + 8] = v9.QuadPart;
      v6[v18 + 14] = v7;
      v20 = *((_WORD *)v6 + 16) + 1;
      v6[2] = v16;
      v6[3] = v7;
      *((_WORD *)v6 + 16) = v20 % 3u;
    }
    v21 = v6[2];
  }
  else
  {
    v21 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v22 = *((unsigned __int8 *)v6 + 400);
  v23 = v21 / 0x3E8;
  v24 = v23 - *((_DWORD *)v6 + 85);
  if ( !*((_WORD *)v6 + 200) )
    *((_DWORD *)v6 + 99) = 0;
  v25 = 1LL;
  if ( byte_1C0219086 < 0 )
  {
    McTemplateK0qqqqxxq_EtwWriteTransfer(
      *((_DWORD *)v6 + 86),
      v22,
      8,
      1,
      v5,
      v23,
      *((_DWORD *)v6 + 86),
      MEMORY[0xFFFFF78000000008],
      v6[18],
      v22);
    v25 = 1LL;
  }
  if ( v24 && (int)v23 - *((_DWORD *)v6 + 86) >= 0 )
  {
    v174 = (unsigned __int64)v5 << 6;
    *((_BYTE *)qword_1C0219AC8 + v174 + 56) = 1;
    if ( *((_DWORD *)v6 + 86) - (int)v23 > 0 )
      goto LABEL_22;
    v26 = *((_BYTE *)v6 + 401);
    if ( *((_BYTE *)v6 + 400) == 1 )
    {
      if ( !v26 && ++*((_DWORD *)v6 + 99) == 5 )
      {
        *((_BYTE *)v6 + 401) = 1;
        v148 = 1LL;
LABEL_296:
        ExNotifyCallback(TcpTimerStarvationCallbackObject, (PVOID)v148, 0LL);
      }
    }
    else if ( v26 == 1 )
    {
      v104 = (*((_DWORD *)v6 + 99))-- == 1;
      if ( v104 )
      {
        *((_BYTE *)v6 + 401) = 0;
        v148 = 2LL;
        goto LABEL_296;
      }
    }
LABEL_22:
    v6[17] = v6[3];
    *((_DWORD *)v6 + 85) = v23;
    ExGetCurrentProcessorCounts(&v166, &v167, &v173, v25);
    v27 = v167;
    if ( v167 != *((_DWORD *)v6 + 84) )
    {
      *((_DWORD *)v6 + 79) += 100000
                            * (unsigned __int64)(unsigned int)(v167 - *((_DWORD *)v6 + 84) + *((_DWORD *)v6 + 83) - v166)
                            / (unsigned int)(v167 - *((_DWORD *)v6 + 84))
                            / 0xA
                            - *((_DWORD *)v6 + 79) / 0xAu;
      *((_DWORD *)v6 + 83) = v166;
      *((_DWORD *)v6 + 84) = v167;
      v27 = v167;
    }
    v28 = v27 - *((_DWORD *)v6 + 82);
    if ( (unsigned int)(v23 - *((_DWORD *)v6 + 80)) >= 0x3E8 && v28 )
    {
      *((_DWORD *)v6 + 78) = (*((_DWORD *)v6 + 78) + 100 * (v28 + *((_DWORD *)v6 + 81) - v166) / v28) >> 1;
      *((_DWORD *)v6 + 80) = *((_DWORD *)v6 + 85);
      *((_DWORD *)v6 + 81) = v166;
      *((_DWORD *)v6 + 82) = v167;
    }
    if ( (unsigned int)(v23 - *((_DWORD *)v6 + 87)) >= 0xA )
    {
      *((_DWORD *)v6 + 87) = v23;
      if ( *((int *)v6 + 96) < 0 )
        ++*((_DWORD *)v6 + 97);
      *((_DWORD *)v6 + 96) = 50;
      memset(&v181, 0, sizeof(v181));
      _InterlockedIncrement(&dword_1C02183D8);
      if ( !KeTestSpinLock(&AfIsnLock) )
      {
        _InterlockedDecrement(&dword_1C02183D8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v181);
        _InterlockedIncrement(&dword_1C02183D8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v181);
      }
      v29 = KeQueryActiveProcessorCountEx(0xFFFFu);
      v30 = AfIsnListHead;
      for ( i = v29; (__int64 *)v30 != &AfIsnListHead; v30 = *(_QWORD *)v30 )
      {
        for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v30 + 16); j += i )
        {
          v107 = (volatile signed __int32 *)(*(_QWORD *)(v30 + 32) + 12LL * j);
          v108 = _InterlockedExchange(v107 + 1, v23);
          if ( v108 - (int)v23 < 0 )
          {
            v109 = (unsigned int)(((_DWORD)v23 - v108) << 9) >> 1;
            v110 = 5 * (v23 - v108);
            v111 = 5;
            if ( v110 > 5 )
              v111 = v110;
            _InterlockedExchange(v107 + 2, v111);
            _InterlockedExchangeAdd(v107, v109);
          }
        }
      }
      _InterlockedDecrement(&dword_1C02183D8);
    }
    if ( !v5 )
    {
      if ( !SynDropRateNextExpirationTick || (int)v23 - SynDropRateNextExpirationTick >= 0 )
      {
        if ( SynAttackInProgress )
        {
          SynDropRateNextExpirationTick = v23 + 500;
          if ( (_DWORD)v23 == -500 )
            SynDropRateNextExpirationTick = 1;
          DropRate = OlmQueryDropRate();
          if ( DropRate >= 0 )
          {
            if ( DropRate <= 0 )
            {
              if ( (unsigned int)SynDropRate <= 0x28F )
                SynDropRate = 0;
              else
                SynDropRate -= 655;
            }
            else
            {
              v152 = DropRate / 5;
              v153 = DropRate / 5;
              if ( DropRate / 5 < 1 )
                v153 = 1;
              if ( (unsigned int)(SynDropRate + v153) <= 0xFFFF )
              {
                if ( v152 < 1 )
                  v152 = 1;
                v154 = v152 + SynDropRate;
              }
              else
              {
                v154 = 0xFFFF;
              }
              SynDropRate = v154;
            }
          }
          else
          {
            v151 = SynDropRate + 0x3FFF;
            if ( (unsigned int)(SynDropRate + 0x3FFF) > 0xFFFF )
              v151 = 0xFFFF;
            SynDropRate = v151;
          }
        }
        else
        {
          SynDropRate = 0;
          SynDropRateNextExpirationTick = 0;
        }
      }
      if ( !TcpNextQueryCancelConnectionTick || (int)v23 - TcpNextQueryCancelConnectionTick >= 0 )
      {
        if ( TcpCreateAndConnectTcbRateLimitDepth )
        {
          TcpNextQueryCancelConnectionTick = v23 + 500;
          if ( (_DWORD)v23 == -500 )
            TcpNextQueryCancelConnectionTick = 1;
          KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
          v155 = (TcpCancelledConnectionRequestsIndex + 1) % 0x13u;
          TcpCancelledConnectionRequestsIndex = v155;
          v156 = TcpCancelledConnectionRequestsArray[v155];
          if ( v156 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_f504d51552123061ee11eb5af7edef6e_Traceguids,
                v155,
                TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex]);
            }
            TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex] = 0;
            do
            {
              if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
                break;
              --v156;
            }
            while ( v156 );
            TcpCreateAndConnectTcbRateLimitDepth -= v156;
          }
          KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
        }
        else
        {
          TcpNextQueryCancelConnectionTick = 0;
        }
      }
      if ( dword_1C0218530 )
      {
        v137 = dword_1C0218570;
        if ( dword_1C0218570 )
          goto LABEL_354;
        if ( !KeReadStateEvent(HighNonPagedPoolEvent) )
          dword_1C0218570 = v23;
        v137 = dword_1C0218570;
        if ( dword_1C0218570 )
        {
LABEL_354:
          if ( v137 - (int)v23 <= 0 )
          {
            if ( _InterlockedCompareExchange(&dword_1C0218590, 1, 0) )
            {
              if ( !++dword_1C0218594 )
                dword_1C0218594 = 2;
            }
            else
            {
              NetioInsertWorkQueue(&unk_1C0218538, &unk_1C0218568);
              dword_1C0218594 = 0;
            }
            if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_1C021852C, 0) )
            {
              dword_1C0218570 = v23 + 250;
              if ( (_DWORD)v23 == -250 )
                dword_1C0218570 = 1;
            }
            else
            {
              dword_1C0218570 = 0;
            }
          }
        }
      }
      if ( TcpFastopenKeyPeriodicUpdate )
      {
        if ( !dword_1C02191E0 || (int)v23 - dword_1C02191E0 >= 0 )
        {
          TcpUpdateFastopenKey(0LL, 0);
          dword_1C02191E0 = v23 + 600000;
          if ( (_DWORD)v23 == -600000 )
            dword_1C02191E0 = 1;
        }
      }
      else
      {
        dword_1C02191E0 = 0;
      }
    }
    v33 = v5;
    for ( k = ActiveProcessorCount; v33 < (unsigned __int16)PartitionCount; v33 += ActiveProcessorCount )
      TcpProcessExpiredTcbTimers((char *)PartitionTable + 192 * v33, (unsigned int)v23);
    v35 = *((_DWORD *)v6 + 88);
    if ( !v35 )
      goto LABEL_41;
    v36 = v35 / 1000;
    v37 = 1000 * (v35 / 1000) + 2000;
    if ( 1000 * v36 == -2000 )
      v37 = 1;
    if ( v37 - (int)v23 > 0 )
    {
LABEL_41:
      for ( m = v5; m < (unsigned __int16)PartitionCount; m += k )
        TcpProcessExpiredSynTcbTimers((char *)PartitionTable + 192 * m, (unsigned int)v23);
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v40 = PartitionCount;
      LODWORD(n) = MaximumProcessorCount;
      v41 = v5;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( v5 < (unsigned __int16)PartitionCount )
      {
        v42 = n;
        do
        {
          v43 = 192LL * v41;
          v44 = *(_QWORD *)((char *)PartitionTable + v43);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v44, &LockHandle);
          while ( *(_DWORD *)(v44 + 8) )
            ;
          v45 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v43 + 8);
          NonEmptyBuckets = v45->NonEmptyBuckets;
          if ( v45->NumEntries > 8 * NonEmptyBuckets )
          {
            while ( RtlExpandHashTable(v45) && v45->NumEntries > 8 * v45->NonEmptyBuckets )
              ;
          }
          else if ( NonEmptyBuckets < 25 * v45->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v45) && v45->NonEmptyBuckets < 25 * v45->TableSize / 0x64 )
              ;
          }
          v47 = v45[3].NonEmptyBuckets;
          if ( v45[3].NumEntries > 8 * v47 )
          {
            while ( RtlExpandHashTable(v45 + 3) && v45[3].NumEntries > 8 * v45[3].NonEmptyBuckets )
              ;
          }
          else if ( v47 < 25 * v45[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v45 + 3) && v45[3].NonEmptyBuckets < 25 * v45[3].TableSize / 0x64 )
              ;
          }
          v48 = v45[2].NonEmptyBuckets;
          if ( v45[2].NumEntries > 8 * v48 )
          {
            while ( RtlExpandHashTable(v45 + 2) && v45[2].NumEntries > 8 * v45[2].NonEmptyBuckets )
              ;
          }
          else if ( v48 < 25 * v45[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v45 + 2) && v45[2].NonEmptyBuckets < 25 * v45[2].TableSize / 0x64 )
              ;
          }
          v49 = v45[1].NonEmptyBuckets;
          if ( v45[1].NumEntries > 8 * v49 )
          {
            while ( RtlExpandHashTable(v45 + 1) && v45[1].NumEntries > 8 * v45[1].NonEmptyBuckets )
              ;
          }
          else if ( v49 < 25 * v45[1].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v45 + 1) && v45[1].NonEmptyBuckets < 25 * v45[1].TableSize / 0x64 )
              ;
          }
          v50 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v43 + 16);
          v51 = v50->NonEmptyBuckets;
          if ( v50->NumEntries > 8 * v51 )
          {
            while ( RtlExpandHashTable(v50) && v50->NumEntries > 8 * v50->NonEmptyBuckets )
              ;
          }
          else if ( v51 < 25 * v50->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v50) && v50->NonEmptyBuckets < 25 * v50->TableSize / 0x64 )
              ;
          }
          v52 = v50[3].NonEmptyBuckets;
          if ( v50[3].NumEntries > 8 * v52 )
          {
            while ( RtlExpandHashTable(v50 + 3) && v50[3].NumEntries > 8 * v50[3].NonEmptyBuckets )
              ;
          }
          else if ( v52 < 25 * v50[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v50 + 3) && v50[3].NonEmptyBuckets < 25 * v50[3].TableSize / 0x64 )
              ;
          }
          v53 = v50[2].NonEmptyBuckets;
          if ( v50[2].NumEntries > 8 * v53 )
          {
            while ( RtlExpandHashTable(v50 + 2) && v50[2].NumEntries > 8 * v50[2].NonEmptyBuckets )
              ;
          }
          else if ( v53 < 25 * v50[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v50 + 2) && v50[2].NonEmptyBuckets < 25 * v50[2].TableSize / 0x64 )
              ;
          }
          v54 = v50[1].NonEmptyBuckets;
          if ( v50[1].NumEntries > 8 * v54 )
          {
            while ( RtlExpandHashTable(v50 + 1) && v50[1].NumEntries > 8 * v50[1].NonEmptyBuckets )
              ;
          }
          else if ( v54 < 25 * v50[1].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v50 + 1) && v50[1].NonEmptyBuckets < 25 * v50[1].TableSize / 0x64 )
              ;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v40 = PartitionCount;
          v41 += v42;
        }
        while ( v41 < (unsigned __int16)PartitionCount );
        v6 = v178;
        v5 = v186;
      }
      if ( *((_DWORD *)v6 + 92) - (int)v23 <= 0 )
      {
        v55 = v5;
        if ( (int)v5 < v40 )
        {
          v56 = 192LL * (int)v5;
          v57 = 192LL * ActiveProcessorCount;
          do
          {
            memset(&v179, 0, sizeof(v179));
            P = (char *)PartitionTable + v56;
            v58 = *(_QWORD *)((char *)PartitionTable + v56);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v58, &v179);
            while ( *(_DWORD *)(v58 + 8) )
              ;
            v59 = (PKSPIN_LOCK *)P;
            if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)P + 8) + 1592LL) )
            {
              v119 = v59[8];
              if ( (int)v23 - *((_DWORD *)v119 + 399) < 0 )
              {
                BYTE2(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
              }
              else
              {
                RtlUpdateCurrentTimerWheelTick(v119 + 199, (unsigned int)v23);
                NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v59[8] + 199);
                for ( n = NextExpiredTimerWheelEntry; NextExpiredTimerWheelEntry; n = NextExpiredTimerWheelEntry )
                {
                  P = (PVOID)(NextExpiredTimerWheelEntry - 128);
                  _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 128 + 64));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v179);
                  SpinLock = (PKSPIN_LOCK)((char *)P + 56);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)P + 7);
                  v121 = *(_DWORD *)(n + 20);
                  if ( v121 && v121 - *(_DWORD *)(n + 16) <= 0 && *((_BYTE *)P + 69) )
                    TcpShutdownTimeWaitTcb(P);
                  v175 = *v59;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(v175, &v179);
                  while ( *((_DWORD *)v175 + 2) )
                    ;
                  RtlReturnTimerWheelEntry(v59[8] + 199, n);
                  KeReleaseSpinLockFromDpcLevel(SpinLock);
                  v122 = P;
                  if ( !*((_DWORD *)P + 16) )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
                    TcpCleanupTimeWaitTcb(v122);
                  NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v59[8] + 199);
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v179);
            v56 += v57;
            v55 += ActiveProcessorCount;
          }
          while ( v55 < (unsigned __int16)PartitionCount );
          v5 = v186;
        }
        *((_DWORD *)v6 + 92) = v23;
      }
      if ( !v5 && TcpInputQueueLastUpdateTick - (int)v23 <= 0 )
      {
        _InterlockedExchange(&TcpInputQueueLastUpdateTick, 0);
        v123 = 0LL;
        v124 = KfRaiseIrql(2u);
        memset(&v183, 0, sizeof(v183));
        _InterlockedIncrement(dword_1C0218AD8);
        if ( !KeTestSpinLock(&qword_1C0218AD0) )
        {
          _InterlockedDecrement(dword_1C0218AD8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0218AD0, &v183);
          _InterlockedIncrement(dword_1C0218AD8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
        }
        v125 = qword_1C0218BC8;
        if ( qword_1C0218BC8 )
        {
          v126 = *(_QWORD *)(qword_1C0218BC8 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v126
                                            + (unsigned int)(*(_DWORD *)(v126 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v126 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v126 + 24), 2uLL);
        }
        _InterlockedDecrement(dword_1C0218AD8);
        KeLowerIrql(v124);
        v163 = KfRaiseIrql(2u);
        memset(&v184, 0, sizeof(v184));
        _InterlockedIncrement(dword_1C0218AD8);
        if ( !KeTestSpinLock(&qword_1C0218AD0) )
        {
          _InterlockedDecrement(dword_1C0218AD8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0218AD0, &v184);
          _InterlockedIncrement(dword_1C0218AD8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v184);
        }
        v127 = qword_1C0218C70;
        if ( qword_1C0218C70 )
        {
          v128 = *(_QWORD *)(qword_1C0218C70 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v128
                                            + (unsigned int)(*(_DWORD *)(v128 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v128 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v128 + 24), 2uLL);
        }
        _InterlockedDecrement(dword_1C0218AD8);
        KeLowerIrql(v163);
        v129 = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( v129 )
        {
          v130 = 0LL;
          v131 = v129;
          do
          {
            if ( v125 )
              v123 += *(_QWORD *)(v130 + *(_QWORD *)(v125 + 128) + 72);
            if ( v127 )
              v123 += *(_QWORD *)(v130 + *(_QWORD *)(v127 + 128) + 72);
            v130 += 192LL;
            --v131;
          }
          while ( v131 );
        }
        if ( v125 )
        {
          v132 = *(_QWORD *)(v125 + 16);
          v133 = (unsigned int)(*(_DWORD *)(v132 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v132 + 20)));
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v132 + v133), 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && !_InterlockedAdd64((volatile signed __int64 *)(v132 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
          {
            InetCleanupAf(v125, v133, v132, -2LL);
          }
        }
        if ( v127 )
        {
          v134 = *(_QWORD *)(v127 + 16);
          v135 = (unsigned int)(*(_DWORD *)(v134 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v134 + 20)));
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v134 + v135), 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v134 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            InetCleanupAf(v127, v135, v134, 2LL);
          }
        }
        if ( v123 > TcpInputQueueUpperLimit )
        {
          v136 = 0;
          goto LABEL_233;
        }
        if ( v123 < TcpInputQueueLowerLimit )
        {
          v136 = 1;
LABEL_233:
          _InterlockedExchange(&TcpRcvBufTuningAllowed, v136);
        }
      }
      v60 = TcpTimerMppTimeoutHandler(v6, v5, (unsigned int)ActiveProcessorCount, (unsigned int)v23);
      v62 = *((_DWORD *)v6 + 93);
      v63 = v60;
      if ( v62 && v62 - (int)v23 <= 0 )
      {
        v157 = LODWORD(TimerTable[v177 / 8 + 47]);
        HIDWORD(TimerTable[v177 / 8 + 46]) = 0;
        TcpMppNotifyConsumerStop(v5, (unsigned int)v23, v157);
      }
      v64 = (char *)qword_1C0219AC8;
      v65 = v174;
      v66 = *(PKSPIN_LOCK **)((char *)qword_1C0219AC8 + v174 + 8);
      *((_BYTE *)qword_1C0219AC8 + v174 + 56) = 0;
      *(_QWORD *)&v64[v65 + 8] = 0LL;
      *(_QWORD *)&v64[v65 + 16] = 0LL;
      if ( !v66 )
      {
LABEL_85:
        v67 = *(PKSPIN_LOCK **)&v64[v65 + 24];
        *(_QWORD *)&v64[v65 + 24] = 0LL;
        *(_QWORD *)&v64[v65 + 32] = 0LL;
        if ( v67 )
        {
          do
          {
            v158 = v67 - 9;
            memset(&v185, 0, sizeof(v185));
            v159 = (__int64)*(v67 - 9);
            SpinLock = *v67;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v159, &v185);
            while ( *(_DWORD *)(v159 + 8) )
              ;
            *((_BYTE *)v158 + 164) = 0;
            if ( *((_BYTE *)v158 + 165) )
              TcpCheckSynRcvdLimit(v158, (unsigned int)v23);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v185);
            v67 = (PKSPIN_LOCK *)SpinLock;
          }
          while ( SpinLock );
          v64 = (char *)qword_1C0219AC8;
          v65 = v174;
        }
        v68 = *(_QWORD *)&v64[v65 + 40];
        if ( v68 )
        {
          LOBYTE(v61) = 1;
          *(_QWORD *)&v64[v65 + 40] = 0LL;
          *(_QWORD *)&v64[v65 + 48] = 0LL;
          NetioDereferenceNetBufferListChain(v68, v61);
        }
        KeAcquireSpinLockAtDpcLevel(v6);
        v69 = *((_WORD *)v6 + 4);
        v70 = 10;
        if ( (v69 & 8) == 0 )
          v70 = 100;
        v71 = *((_DWORD *)v6 + 78);
        LODWORD(n) = v70;
        if ( (v69 & 8) != 0 )
        {
          if ( v71 >= 0x5A )
          {
            v69 &= ~8u;
            *((_WORD *)v6 + 4) = v69;
            *((_DWORD *)v6 + 86) = v23 + 100;
            if ( (_DWORD)v23 == -100 )
              *((_DWORD *)v6 + 86) = 1;
          }
        }
        else if ( v71 <= 0x46 )
        {
          v69 |= 8u;
          *((_WORD *)v6 + 4) = v69;
        }
        else
        {
          *((_DWORD *)v6 + 86) = v23 + 100;
          if ( (_DWORD)v23 == -100 )
            *((_DWORD *)v6 + 86) = 1;
          v6[18] = v6[3] + 1000000;
        }
        v72 = *((_DWORD *)v6 + 86);
        v73 = v72;
        if ( !v72 )
          goto LABEL_140;
        if ( v72 - (int)v23 > 0 )
          goto LABEL_141;
        *((_DWORD *)v6 + 86) = 0;
        *((_WORD *)v6 + 4) = v69 | 2;
        KeReleaseSpinLockFromDpcLevel(v6);
        if ( *(_QWORD *)((char *)qword_1C0219AC8 + v65 + 40)
          || *(_QWORD *)((char *)qword_1C0219AC8 + v65 + 8)
          || *(_QWORD *)((char *)qword_1C0219AC8 + v65 + 24)
          || v63 )
        {
          v74 = v23 + 10;
          v164 = v23 + 10;
          if ( (_DWORD)v23 == -10 )
          {
            v75 = 1;
            v74 = 1;
            v164 = 1;
LABEL_100:
            if ( *((_BYTE *)v6 + 402) )
            {
              *((_BYTE *)v6 + 402) = 0;
              RtlUpdateNextExpirationTick(&v164);
              v74 = v164;
            }
            if ( v5 )
            {
LABEL_103:
              v76 = _InterlockedCompareExchange((volatile signed __int32 *)v6 + 89, 0, 0);
              v77 = *((_DWORD *)v6 + 88);
              if ( v76 )
              {
                if ( !v77 )
                {
                  v77 = *((_DWORD *)v6 + 85);
                  *((_DWORD *)v6 + 88) = v77;
                }
              }
              else if ( v77 )
              {
                v79 = v164;
                *((_DWORD *)v6 + 88) = 0;
                goto LABEL_111;
              }
              v78 = 0;
              if ( v77 && (v78 = v77 - v77 % 1000 + 2000, v77 - v77 % 1000 == -2000) )
              {
                v80 = v164;
                v78 = v75;
                v81 = v75;
              }
              else
              {
                v79 = v164;
                v80 = v164;
                v81 = v78;
                if ( !v78 )
                  goto LABEL_111;
              }
              if ( !v80 || (v79 = v80, v81 - v80 < 0) )
              {
                v164 = v78;
                v79 = v78;
              }
LABEL_111:
              v168 = (_PROCESSOR_NUMBER)v5;
              if ( (int)v5 < (unsigned __int16)PartitionCount )
              {
                v82 = 192LL * (int)v5;
                v83 = 192LL * ActiveProcessorCount;
                while ( 1 )
                {
                  v84 = (char *)PartitionTable + v82;
                  memset(&v180, 0, sizeof(v180));
                  v85 = *(_QWORD *)((char *)PartitionTable + v82);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v85, &v180);
                  while ( *(_DWORD *)(v85 + 8) )
                    ;
                  v86 = (int *)(v84 + 160);
                  v87 = *((_DWORD *)v84 + 40);
                  if ( v87 - (int)v23 > 0 )
                    goto LABEL_129;
                  *v86 = 0;
                  if ( v84[164] )
                  {
                    RtlUpdateNextExpirationTick(v84 + 160);
                    v87 = *v86;
                    goto LABEL_129;
                  }
                  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v84 + 8));
                  if ( NextExpirationTimerWheelTick || (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v84 + 8)) )
                  {
                    if ( NextExpirationTimerWheelTick && (!*v86 || NextExpirationTimerWheelTick - *v86 < 0) )
                      *v86 = NextExpirationTimerWheelTick;
                  }
                  else
                  {
                    RtlSuspendTimerWheel(*((_QWORD *)v84 + 8));
                  }
                  v89 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v84 + 8) + 1592LL);
                  if ( v89 || (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v84 + 8) + 1592LL) )
                  {
                    if ( v89 && (!*v86 || v89 - *v86 < 0) )
                      *v86 = v89;
                  }
                  else
                  {
                    RtlSuspendTimerWheel(*((_QWORD *)v84 + 8) + 1592LL);
                  }
                  v87 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v84 + 8) + 4720LL);
                  if ( !v87 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v84 + 8) + 4720LL) )
                    break;
                  v90 = *v86;
                  v91 = *v86;
                  if ( !v87 || v90 && v87 - v90 >= 0 )
                    goto LABEL_127;
                  *v86 = v87;
                  v90 = v87;
LABEL_128:
                  if ( v90 - (int)v23 <= 0 )
                  {
                    v87 = v23 + 10;
                    *v86 = v23 + 10;
                    if ( (_DWORD)v23 == -10 )
                    {
                      v92 = 1;
                      *v86 = 1;
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
                      v93 = v164;
                      v87 = 1;
LABEL_130:
                      if ( !v93 || (v79 = v93, v92 - v93 < 0) )
                      {
                        v164 = v87;
                        v79 = v87;
                      }
                      goto LABEL_133;
                    }
                  }
LABEL_129:
                  v92 = v87;
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
                  v79 = v164;
                  v93 = v164;
                  if ( v87 )
                    goto LABEL_130;
LABEL_133:
                  v82 += v83;
                  *(_DWORD *)&v168 += ActiveProcessorCount;
                  if ( *(int *)&v168 >= (unsigned __int16)PartitionCount )
                  {
                    v6 = v178;
                    v5 = v186;
                    v70 = n;
                    goto LABEL_135;
                  }
                }
                RtlSuspendTimerWheel(*((_QWORD *)v84 + 8) + 4720LL);
                v90 = *v86;
                v91 = *v86;
LABEL_127:
                v87 = v91;
                if ( !v90 )
                  goto LABEL_129;
                goto LABEL_128;
              }
LABEL_135:
              v94 = *((_DWORD *)v6 + 93);
              v95 = v79;
              if ( v94 && (!v79 || v94 - v79 < 0) )
                v95 = *((_DWORD *)v6 + 93);
              KeAcquireSpinLockAtDpcLevel(v6);
              v96 = v6[1] & 0xFFFD;
              *((_WORD *)v6 + 4) = v96;
              if ( (v96 & 4) != 0 )
              {
                *((_WORD *)v6 + 4) = v96 & 0xFFFB;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    14LL,
                    &WPP_b0942370941d3cef086fb6c66a2d7d78_Traceguids,
                    v5,
                    v23);
                }
              }
              v73 = *((_DWORD *)v6 + 86);
              if ( v95 )
              {
                if ( !v73 || v95 - v73 < 0 )
                {
                  *((_DWORD *)v6 + 86) = v95;
                  v73 = v95;
                }
                goto LABEL_141;
              }
LABEL_140:
              if ( !v73 )
              {
                v97 = *((_WORD *)v6 + 4);
                v98 = v6[18];
                v99 = v97 & 1;
                goto LABEL_281;
              }
LABEL_141:
              if ( v73 - (int)v23 <= v70 )
              {
LABEL_153:
                KeReleaseSpinLockFromDpcLevel(v6);
                return;
              }
              v97 = *((_WORD *)v6 + 4);
              v98 = v6[18];
              v99 = v97 & 1;
              if ( v73 )
              {
                if ( (v97 & 1) != 0 )
                  *((_WORD *)v6 + 4) = v97 & 0xFFFE;
                v100 = v73 - v23;
                if ( v100 <= 0 )
                  v101 = 1LL;
                else
                  v101 = 10000LL * v100;
                v102 = v101 + MEMORY[0xFFFFF78000000008];
                v4.QuadPart = -v101;
                v6[20] = v4.QuadPart;
                v6[18] = v102;
                UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                v104 = (v6[1] & 8) == 0;
                v105 = (struct _KDPC *)(v6 + 23);
                v6[19] = UnbiasedInterruptTime;
                v106 = (struct _KTIMER *)(v6 + 31);
                if ( v104 )
                  KeSetTimerEx(v106, v4, 100, v105);
                else
                  KeSetTimerEx(v106, v4, 1, v105);
LABEL_149:
                if ( byte_1C0219086 < 0 )
                {
                  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                  McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                    LockArray_high,
                    -84215045 * (v6 - TimerTable),
                    *((_DWORD *)v6 + 86),
                    1,
                    LockArray_high,
                    -5 * (v6 - TimerTable),
                    v23,
                    *((_DWORD *)v6 + 86),
                    v98,
                    v6[18],
                    v4.QuadPart,
                    (v6[1] & 8) != 0);
                }
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_dDd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    15LL,
                    &WPP_b0942370941d3cef086fb6c66a2d7d78_Traceguids,
                    v5,
                    v23,
                    *((_DWORD *)v6 + 86));
                }
                goto LABEL_153;
              }
LABEL_281:
              if ( !v99 )
              {
                *((_WORD *)v6 + 4) = v97 | 1;
                KeCancelTimer((PKTIMER)(v6 + 31));
              }
              goto LABEL_149;
            }
            v138 = TcpInputQueueLastUpdateTick;
            if ( TcpInputQueueLastUpdateTick
              && TcpInputQueueLastUpdateTick - (int)v23 <= 0
              && (v138 = v23 + 100, (_DWORD)v23 == -100) )
            {
              v138 = v75;
              v139 = v75;
            }
            else
            {
              v139 = v138;
              v140 = v74;
              if ( !v138 )
              {
LABEL_260:
                v141 = v140;
                if ( TcpNextQueryCancelConnectionTick && (!v140 || TcpNextQueryCancelConnectionTick - v140 < 0) )
                {
                  v164 = TcpNextQueryCancelConnectionTick;
                  v141 = TcpNextQueryCancelConnectionTick;
                }
                v142 = v141;
                if ( SynDropRateNextExpirationTick && (!v141 || SynDropRateNextExpirationTick - v141 < 0) )
                {
                  v164 = SynDropRateNextExpirationTick;
                  v142 = SynDropRateNextExpirationTick;
                }
                v104 = _InterlockedCompareExchange((volatile signed __int32 *)v6 + 91, 0, 0) == 0;
                v143 = *((_DWORD *)v6 + 90);
                if ( v104 )
                {
                  if ( v143 )
                    *((_DWORD *)v6 + 90) = 0;
                }
                else
                {
                  if ( !v143 )
                  {
                    v143 = *((_DWORD *)v6 + 85);
                    *((_DWORD *)v6 + 90) = v143;
                  }
                  v160 = v143 + 100;
                  if ( v143 == -100 )
                    v160 = v75;
                  if ( !v142 || v160 - v142 < 0 )
                  {
                    v164 = v160;
                    v142 = v160;
                  }
                }
                v144 = v142;
                if ( dword_1C0218570 && (!v142 || dword_1C0218570 - v142 < 0) )
                {
                  v164 = dword_1C0218570;
                  v144 = dword_1C0218570;
                }
                if ( dword_1C02191E0 && (!v144 || dword_1C02191E0 - v144 < 0) )
                  v164 = dword_1C02191E0;
                goto LABEL_103;
              }
            }
            if ( !v74 || (v140 = v74, v139 - v74 < 0) )
            {
              v164 = v138;
              v140 = v138;
            }
            goto LABEL_260;
          }
        }
        else
        {
          v74 = v164;
        }
        v75 = 1;
        goto LABEL_100;
      }
      while ( 1 )
      {
        v112 = *v66;
        v113 = v66 - 76;
        v175 = *v66;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v66 - 76);
        v114 = *((_DWORD *)v113 + 29) & 0xFF7FFFFF;
        v104 = ((_BYTE)v113[15] & 2) == 0;
        *((_DWORD *)v113 + 29) = v114;
        if ( !v104 )
        {
LABEL_292:
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v113);
          goto LABEL_175;
        }
        if ( (v114 & 0x20000) != 0 && (unsigned __int8)NlppIsReachabilityInformationCurrent(v113[3], v113[103]) )
          *((_DWORD *)v113 + 29) &= ~0x20000u;
        v115 = *((_DWORD *)v113 + 29);
        v162 = (v115 & 0x70000) != 0 || (v115 & 0x10000000) != 0 && ((_DWORD)v113[89] & 0x40000) != 0;
        if ( (v115 & 0x4000) != 0 )
        {
          if ( _bittest16((const signed __int16 *)v113 + 355, 0xAu) )
          {
            TcpTcbHeaderSend((KSPIN_LOCK *)v113, 16, 2u);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v113);
            *((_WORD *)v113 + 355) &= ~0x400u;
          }
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v145 = &TimerTable[v177 / 8];
            v146 = MEMORY[0xFFFFF78000000008];
            SpinLock = &TimerTable[v177 / 8];
            if ( MEMORY[0xFFFFF78000000008] != TimerTable[v177 / 8 + 3] )
            {
              v149 = TcpConvertPerformanceCounterToMicroseconds((__int64)v145, MEMORY[0xFFFFF78000000008]);
              v145 = SpinLock;
              SpinLock[2] = v149;
              v145[3] = v146;
            }
            v147 = v145[2];
            v112 = v175;
          }
          else
          {
            v147 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          TcpTcbSend((PKSPIN_LOCK)v113, 2u, v5, v147 / 0x3E8);
        }
        else if ( (v115 & 0x2000) != 0 )
        {
          TcpTcbHeaderSend((KSPIN_LOCK *)v113, 16, 2u);
        }
        else
        {
          if ( (v115 & 0x8000) == 0 )
            goto LABEL_254;
          TcpTcbKeepAliveSend((PKSPIN_LOCK)v113);
        }
        if ( v162 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v113);
          if ( ((_BYTE)v113[15] & 2) != 0 )
            goto LABEL_292;
LABEL_254:
          TcpNotifyTcbDelay((PKSPIN_LOCK)v113);
        }
LABEL_175:
        if ( !*((_DWORD *)v113 + 26) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v113 + 26, 0xFFFFFFFF) == 1 )
        {
          if ( (*((_DWORD *)v113 + 29) & 0x20000001) != 0x20000000 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v113 + 75);
          }
          else
          {
            v113[75] = 0LL;
            TcpCleanupTcbWorkQueueRoutine();
          }
        }
        v66 = (PKSPIN_LOCK *)v112;
        if ( !v112 )
        {
          v64 = (char *)qword_1C0219AC8;
          v65 = v174;
          goto LABEL_85;
        }
      }
    }
    v116 = *((_DWORD *)v6 + 79);
    if ( v116 >= 0x11170 )
    {
      if ( v116 <= 0x15F90 )
        goto LABEL_185;
      v168 = 0;
      KeGetCurrentProcessorNumberEx(&v168);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
        goto LABEL_185;
      LOBYTE(v117) = 1;
      p_ProcNumber = &v168;
    }
    else
    {
      ProcNumber = 0;
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
      {
LABEL_185:
        *((_DWORD *)v6 + 88) = v23;
        goto LABEL_41;
      }
      v117 = 0LL;
      p_ProcNumber = &ProcNumber;
    }
    (*((void (__fastcall **)(_PROCESSOR_NUMBER *, __int64))TcpRssControl + 5))(p_ProcNumber, v117);
    ExReleaseRundownProtectionCacheAware(OlmRssControlRundown);
    goto LABEL_185;
  }
}
