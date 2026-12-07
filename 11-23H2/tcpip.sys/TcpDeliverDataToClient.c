/*
 * XREFs of TcpDeliverDataToClient
 * Callers:
 *     TcpDeliverInput
 *     TcpDeliverReceive
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqxxii_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PplpRetrieveListIndex
 *     SOCKADDR_SIZE
 *     TcpCompleteClientReceiveRequest
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpIndicateData
 *     TcpLeaveTcbDelivery
 *     TcpNetBufferListChainDelay
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpRoundTcbRcvBuf
 *     TcpSatisfyReceiveRequests
 *     TcpStartRcvBufTuningTimer
 *     TcpStopTimerTcbAndTraceInternal
 *     TcpSwitchTcbInput
 *     TcpTcbSignalNotificationChannelEvent
 *     TcpTimerUpdateNextExpirationTick
 *     WPP_SF_qDD
 */

char __fastcall TcpDeliverDataToClient(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 **a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  PKSPIN_LOCK v6; // r14
  int v8; // eax
  __int64 **v9; // r12
  unsigned __int64 v11; // r13
  __int64 v12; // rcx
  int v13; // ebx
  unsigned int v14; // esi
  __int64 *v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  int v18; // ecx
  KSPIN_LOCK v19; // r12
  int v20; // eax
  int v21; // ecx
  __int16 v22; // si
  char *v23; // r14
  PKSPIN_LOCK v24; // rbx
  __int16 v25; // si
  PKSPIN_LOCK v26; // rbx
  __int64 v27; // r9
  __int16 v28; // ax
  unsigned __int16 v29; // dx
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rax
  char *v34; // r9
  int v35; // eax
  int v36; // edx
  char *v37; // r10
  int v38; // eax
  __int64 v39; // rcx
  unsigned int v40; // ebx
  int v41; // r8d
  int v42; // edx
  int v43; // ecx
  int v44; // r8d
  KSPIN_LOCK v45; // rax
  KSPIN_LOCK v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  int v49; // eax
  unsigned __int64 v50; // rbx
  int v51; // esi
  unsigned __int64 v52; // r9
  unsigned __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rax
  char *v56; // r9
  int v57; // eax
  _QWORD *v58; // rsi
  char *v59; // r10
  __int64 v60; // rbx
  int v61; // eax
  __int64 v62; // rcx
  __int64 v63; // r9
  unsigned int v64; // ebx
  unsigned int v65; // r8d
  int v66; // edx
  int v67; // ecx
  int v68; // r8d
  KSPIN_LOCK v69; // rax
  KSPIN_LOCK v70; // rax
  __int64 v71; // rcx
  _OWORD **v72; // rsi
  _QWORD *v73; // rbx
  __int64 v74; // rax
  __int64 v75; // rax
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v77; // rbx
  char v78; // al
  char v79; // cl
  char v80; // al
  _LOOKASIDE_LIST_EX *v81; // rax
  _QWORD *v82; // rcx
  _QWORD *v83; // r9
  __int64 *v84; // rcx
  __int16 v86; // ax
  int v87; // r14d
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v89; // rbx
  KSPIN_LOCK *v90; // rsi
  LARGE_INTEGER PerformanceCounter; // rax
  KSPIN_LOCK v92; // r10
  LARGE_INTEGER v93; // r8
  __int64 v94; // r11
  unsigned __int64 v95; // r9
  unsigned __int16 v96; // ax
  unsigned __int16 v97; // ax
  unsigned int v98; // r8d
  unsigned int v99; // r9d
  KSPIN_LOCK v100; // r11
  ADDRESS_FAMILY v101; // r15
  char v102; // r12
  char *v103; // rax
  __int64 v104; // r14
  int v105; // esi
  UCHAR v106; // al
  __int64 v107; // r8
  int v108; // edx
  KSPIN_LOCK v109; // r10
  int v110; // edx
  ADDRESS_FAMILY v111; // r15
  char v112; // r14
  char *v113; // rax
  __int64 v114; // rsi
  int v115; // ebx
  UCHAR v116; // al
  __int64 v117; // rdx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  __int64 v120; // [rsp+28h] [rbp-D8h]
  __int64 v121; // [rsp+28h] [rbp-D8h]
  __int64 v122; // [rsp+30h] [rbp-D0h]
  __int64 v123; // [rsp+38h] [rbp-C8h]
  __int64 v124; // [rsp+48h] [rbp-B8h]
  __int64 v125; // [rsp+50h] [rbp-B0h]
  __int64 v126; // [rsp+58h] [rbp-A8h]
  __int64 v127; // [rsp+60h] [rbp-A0h]
  __int64 v128; // [rsp+70h] [rbp-90h] BYREF
  __int64 v129; // [rsp+78h] [rbp-88h]
  __int64 v130; // [rsp+80h] [rbp-80h] BYREF
  __int64 v131; // [rsp+88h] [rbp-78h]
  unsigned __int64 v132; // [rsp+90h] [rbp-70h] BYREF
  __int64 v133; // [rsp+98h] [rbp-68h] BYREF
  __int64 v134; // [rsp+A0h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  GUID PerformanceFrequency; // [rsp+C0h] [rbp-40h] BYREF
  GUID v137; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int128 v138; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int128 v139; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int128 v140; // [rsp+100h] [rbp+0h] BYREF
  char v141; // [rsp+110h] [rbp+10h] BYREF
  __int128 v142; // [rsp+111h] [rbp+11h]
  GUID v143; // [rsp+128h] [rbp+28h] BYREF

  *(_QWORD *)&PerformanceFrequency.Data1 = a4;
  v6 = SpinLock + 70;
  *(_QWORD *)&v137.Data1 = a3;
  v130 = 0LL;
  LODWORD(v128) = 0;
  v8 = 0x200000;
  v129 = 0LL;
  if ( (PKSPIN_LOCK)a2 != SpinLock + 70 )
  {
    v8 = 0x400000;
  }
  v9 = a3;
  v142 = 0LL;
  *((_DWORD *)SpinLock + 29) |= v8;
  v141 = 0;
  *(_QWORD *)a2 = &v141;
  LODWORD(v11) = 0;
  while ( 1 )
  {
    v12 = *(_QWORD *)(a2 + 8);
    v13 = a6;
    v14 = a5;
    v15 = *v9;
    if ( !v12 )
    {
      break;
    }
    if ( !v15 )
    {
      goto LABEL_152;
    }
    v16 = *(_QWORD *)(a2 + 16);
    *(_BYTE *)(a2 + 98) &= ~1u;
    v133 = v12;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    v134 = v16;
    v17 = TcpSatisfyReceiveRequests(SpinLock, a2, a5, v9, &v133, &v128);
    v129 += v17;
    v11 = v17;
    v131 = v17;
    if ( (PKSPIN_LOCK)a2 == v6 )
    {
      if ( (_DWORD)v128 )
      {
        if ( (_DWORD)v128 == 1 )
        {
          *((_DWORD *)SpinLock + 300) = 0;
          if ( dword_1C021B774 )
          {
            if ( !TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0 )
            {
              v138 = 0LL;
              if ( (unk_1C0222702 & 8) != 0 )
              {
                LODWORD(v120) = 0;
                v138 = (unsigned __int64)SpinLock;
                LODWORD(BugCheckParameter4) = 3;
                McTemplateK0pqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TCB_STOP_TIMER,
                  (const GUID *)&v138,
                  SpinLock,
                  BugCheckParameter4,
                  v120);
              }
            }
          }
        }
      }
      else
      {
        v18 = *((_DWORD *)SpinLock + 29);
        v19 = SpinLock[7];
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( (v18 & 8) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        v20 = a6 + 500;
        if ( a6 + 500 != *((_DWORD *)SpinLock + 300) )
        {
          if ( a6 == -500 )
          {
            v20 = 1;
          }
          *((_DWORD *)SpinLock + 300) = v20;
          v21 = *((_DWORD *)SpinLock + 296);
          if ( !v21 || v20 - v21 < 0 )
          {
            v22 = PartitionCount;
            v23 = (char *)PartitionTable + 192 * (v19 % (unsigned __int16)PartitionCount);
            v24 = *(PKSPIN_LOCK *)v23;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v23, &LockHandle);
            while ( *((_DWORD *)v24 + 2) )
            {
              ;
            }
            if ( v22 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                v25 = PartitionCount;
                v23 = (char *)PartitionTable + 192 * (v19 % (unsigned __int16)PartitionCount);
                v26 = *(PKSPIN_LOCK *)v23;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v23, &LockHandle);
                while ( *((_DWORD *)v26 + 2) )
                {
                  ;
                }
              }
              while ( v25 != PartitionCount );
            }
            v13 = a6;
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v23 + 8)) )
            {
              RtlResumeTimerWheel(*((_QWORD *)v23 + 8), a6);
            }
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v23 + 8), (__int64)(SpinLock + 146)) )
            {
              TcpPartitionUpdateNextExpirationTick((__int64)v23, *((_DWORD *)SpinLock + 296));
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v16 = v134;
            v6 = SpinLock + 70;
          }
          v11 = v131;
        }
        if ( (unk_1C0222702 & 8) != 0 )
        {
          v27 = 51LL * a5;
          v28 = TimerTable[v27 + 4];
          v29 = v28 - 1;
          if ( !v28 )
          {
            v29 = 2;
          }
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
          {
            *(_QWORD *)v143.Data4 = 0LL;
            *(_QWORD *)&v143.Data1 = SpinLock;
            LODWORD(v122) = a5;
            LODWORD(v120) = 500;
            LODWORD(BugCheckParameter4) = 3;
            McTemplateK0pqqqxxii_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              51LL * a5 + v29,
              &v143,
              SpinLock,
              BugCheckParameter4,
              v120,
              v122,
              TimerTable[v27 + 3],
              TimerTable[v27 + 2],
              TimerTable[51 * a5 + 5 + v29],
              TimerTable[51 * a5 + 8 + v29]);
          }
        }
        v9 = *(__int64 ***)&v137.Data1;
      }
    }
    *((_DWORD *)SpinLock + 29) |= 0x800u;
    v30 = *(_QWORD *)(a2 + 24);
    v31 = (unsigned __int64)a5 << 6;
    v32 = 192LL * a5;
    v33 = *(_QWORD *)(SpinLock[2] + 128);
    if ( v30 >= v11 )
    {
      v34 = (char *)ReceiveDpcTable;
      *(_QWORD *)(v32 + v33 + 72) -= v11;
      v35 = *(_DWORD *)&v34[v31 + 20];
      if ( (v35 & 1) != 0 )
      {
        *(_DWORD *)&v34[v31 + 20] = v35 | 2;
        *(_QWORD *)(a2 + 24) -= v11;
      }
      else
      {
        v36 = v13 + 100;
        if ( v13 == -100 )
        {
          v36 = 1;
        }
        if ( !_InterlockedCompareExchange(&TcpInputQueueLastUpdateTick, v36, 0) )
        {
          TcpTimerUpdateNextExpirationTick(TimerTable, v36);
        }
        *(_QWORD *)(a2 + 24) -= v11;
      }
      goto LABEL_78;
    }
    v37 = (char *)ReceiveDpcTable;
    v11 -= v30;
    *(_QWORD *)(v32 + v33 + 72) -= v30;
    v38 = *(_DWORD *)&v37[v31 + 20];
    if ( (v38 & 1) != 0 )
    {
      *(_DWORD *)&v37[v31 + 20] = v38 | 2;
    }
    else
    {
      TcpStartRcvBufTuningTimer(v13);
    }
    v39 = *(_QWORD *)(a2 + 72);
    *(_QWORD *)(a2 + 32) -= v11;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( !(v39 + v11) )
    {
      *(_QWORD *)(a2 + 72) = 0LL;
      goto LABEL_78;
    }
    v40 = v39 + v11;
    v41 = v39 + v11 + *((_DWORD *)SpinLock + 134);
    *((_DWORD *)SpinLock + 134) = v41;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      LODWORD(v120) = v41;
      LODWORD(BugCheckParameter4) = v39 + v11;
      WPP_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_ae59e42f13a43448fbe46890fe665fa5_Traceguids,
        SpinLock,
        BugCheckParameter4,
        v120);
    }
    *((_DWORD *)SpinLock + 138) -= v40;
    if ( (SpinLock[98] & 1) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)SpinLock[117] + 48LL) += v40;
    }
    if ( (*((_BYTE *)SpinLock + 801) & 0x40) == 0 )
    {
      v42 = *((_DWORD *)SpinLock + 30);
      if ( (v42 & 0x40) != 0 )
      {
        v43 = *((_DWORD *)SpinLock + 29);
        v44 = *((_DWORD *)SpinLock + 134);
        if ( (v43 & 0x2000000) != 0 )
        {
          if ( *((_DWORD *)SpinLock + 136) - v44 <= 0 )
          {
            *((_DWORD *)SpinLock + 29) = v43 & 0xFDFFFFFF;
            *((_DWORD *)SpinLock + 30) = v42 & 0xFFFFFFBF;
            TcpSwitchTcbInput((__int64)SpinLock);
            v46 = (KSPIN_LOCK)v6;
            if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
            {
              v46 = SpinLock[83];
            }
            if ( !*(_QWORD *)(v46 + 24) )
            {
              *((_BYTE *)SpinLock + 803) |= 1u;
            }
            goto LABEL_77;
          }
        }
        else if ( *((_DWORD *)SpinLock + 135) - v44 <= 0 )
        {
          *((_DWORD *)SpinLock + 29) = v43 | 0x2000000;
          TcpSwitchTcbInput((__int64)SpinLock);
        }
        v45 = (KSPIN_LOCK)v6;
        if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
        {
          v45 = SpinLock[83];
        }
      }
      else
      {
        v45 = (KSPIN_LOCK)v6;
        if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
        {
          v45 = SpinLock[83];
        }
        if ( !v45 )
        {
LABEL_76:
          *((_BYTE *)SpinLock + 803) &= ~1u;
          goto LABEL_77;
        }
      }
      if ( !*(_QWORD *)(v45 + 24) )
      {
        goto LABEL_76;
      }
    }
LABEL_77:
    *(_QWORD *)(a2 + 72) = 0LL;
LABEL_78:
    v47 = v133;
    if ( v133 )
    {
      v48 = *(_QWORD *)(a2 + 8);
      if ( v48 )
      {
        *(_QWORD *)(v16 + 56) = v48;
      }
      else
      {
        *(_QWORD *)(a2 + 16) = v16;
      }
      *(_QWORD *)(a2 + 8) = v47;
    }
LABEL_129:
    v71 = *(_QWORD *)(a2 + 48);
    if ( *v9 )
    {
      if ( v71 )
      {
        v83 = *(_QWORD **)&PerformanceFrequency.Data1;
        ***(_QWORD ***)&PerformanceFrequency.Data1 = v71;
        *v83 = *(_QWORD *)(a2 + 56);
      }
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
    else
    {
      if ( !v71 )
      {
        v72 = (_OWORD **)(a2 + 40);
        if ( *(_QWORD *)(a2 + 40) )
        {
          v73 = *(_QWORD **)(a2 + 8);
          if ( v73 && v73[5] )
          {
            v74 = v73[7];
            *(_QWORD *)(a2 + 8) = v74;
            if ( !v74 )
            {
              *(_QWORD *)(a2 + 16) = 0LL;
            }
            TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 3, 3);
            KeReleaseSpinLock(SpinLock, 2u);
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
            {
              v140 = 0LL;
              if ( (unk_1C0222703 & 8) != 0 )
              {
                v75 = v73[4];
                v140 = (unsigned __int64)SpinLock;
                LODWORD(v127) = 0;
                LODWORD(v126) = 0;
                LODWORD(v125) = 0;
                LODWORD(v124) = 0;
                LODWORD(v123) = 0;
                McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_DELIVERY_COMPLETING,
                  (const GUID *)&v140,
                  SpinLock,
                  a2,
                  0LL,
                  v73[5],
                  v123,
                  v75,
                  v124,
                  v125,
                  v126,
                  v127);
              }
            }
            TcpCompleteClientReceiveRequest((__int64)v73, 0LL, (__int64)SpinLock);
            ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(TcpInputPool, HIDWORD(KeGetPcr()[1].LockArray));
            ExFreeToLookasideListEx(ListIndex, v73);
            KeAcquireSpinLockAtDpcLevel(SpinLock);
          }
          v77 = *v72;
          *(_OWORD *)v72 = **v72;
          *(_QWORD *)(a2 + 56) = v77[2];
          *((_DWORD *)SpinLock + 29) ^= (*((_DWORD *)SpinLock + 29) ^ ~*((_DWORD *)SpinLock + 29)) & 0x4000000;
          if ( *(_QWORD **)(a2 + 64) == v77 )
          {
            *(_QWORD *)(a2 + 64) = v72;
          }
          v78 = *((_BYTE *)SpinLock + 803);
          v79 = v78 & 0xFE;
          v80 = v78 | 1;
          if ( (*((_DWORD *)SpinLock + 29) & 0x4000000) == 0 )
          {
            v79 = v80;
          }
          *((_BYTE *)SpinLock + 803) = v79;
          v81 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(TcpInputPool, HIDWORD(KeGetPcr()[1].LockArray));
          ExFreeToLookasideListEx(v81, v77);
        }
      }
      v82 = *(_QWORD **)&PerformanceFrequency.Data1;
      *v9 = *(__int64 **)(a2 + 48);
      *v82 = *(_QWORD *)(a2 + 56);
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
  if ( !v15 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (SpinLock[15] & 1) != 0 )
  {
    goto LABEL_152;
  }
  v132 = 0LL;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v49 = TcpIndicateData((__int64)SpinLock, a2, v9, &v130, (__int64 *)&v132, a5);
  v50 = v132;
  v51 = v49;
  v129 += v132;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
  {
    v139 = 0LL;
    if ( (unk_1C0222703 & 1) != 0 )
    {
      LODWORD(v127) = *((_DWORD *)SpinLock + 134);
      LODWORD(v126) = 0;
      LODWORD(v125) = 0;
      LODWORD(v124) = v49;
      LODWORD(v123) = 0;
      v139 = (unsigned __int64)SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_INDICATED,
        (const GUID *)&v139,
        SpinLock,
        a2,
        0LL,
        v130,
        v123,
        v132,
        v124,
        v125,
        v126,
        v127);
    }
  }
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( v51 == -1073741285 )
  {
    *(_BYTE *)(a2 + 98) |= 1u;
    goto LABEL_129;
  }
  if ( v50 != v130 )
  {
    *(_BYTE *)(a2 + 98) |= 1u;
  }
  *((_DWORD *)SpinLock + 29) |= 0x800u;
  v52 = *(_QWORD *)(a2 + 24);
  v53 = (unsigned __int64)a5 << 6;
  v54 = 192LL * a5;
  v55 = *(_QWORD *)(SpinLock[2] + 128);
  if ( v52 < v50 )
  {
    v59 = (char *)ReceiveDpcTable;
    v60 = v50 - v52;
    *(_QWORD *)(v54 + v55 + 72) -= v52;
    v132 = v60;
    v61 = *(_DWORD *)&v59[v53 + 20];
    if ( (v61 & 1) != 0 )
    {
      *(_DWORD *)&v59[v53 + 20] = v61 | 2;
    }
    else
    {
      TcpStartRcvBufTuningTimer(a6);
    }
    v62 = *(_QWORD *)(a2 + 72);
    v58 = (_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) -= v60;
    v63 = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( !(v62 + v60) )
    {
      *(_QWORD *)(a2 + 72) = 0LL;
      goto LABEL_128;
    }
    v64 = v62 + v60;
    v65 = v64 + *((_DWORD *)SpinLock + 134);
    *((_DWORD *)SpinLock + 134) = v65;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      LODWORD(v121) = v65;
      LODWORD(BugCheckParameter4a) = v64;
      WPP_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_ae59e42f13a43448fbe46890fe665fa5_Traceguids,
        SpinLock,
        BugCheckParameter4a,
        v121);
      v63 = 0LL;
    }
    *((_DWORD *)SpinLock + 138) -= v64;
    if ( (SpinLock[98] & 1) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)SpinLock[117] + 48LL) += v64;
    }
    if ( (*((_BYTE *)SpinLock + 801) & 0x40) != 0 )
    {
      goto LABEL_127;
    }
    v66 = *((_DWORD *)SpinLock + 30);
    if ( (v66 & 0x40) != 0 )
    {
      v67 = *((_DWORD *)SpinLock + 29);
      v68 = *((_DWORD *)SpinLock + 134);
      if ( (v67 & 0x2000000) != 0 )
      {
        if ( *((_DWORD *)SpinLock + 136) - v68 <= 0 )
        {
          *((_DWORD *)SpinLock + 29) = v67 & 0xFDFFFFFF;
          *((_DWORD *)SpinLock + 30) = v66 & 0xFFFFFFBF;
          TcpSwitchTcbInput((__int64)SpinLock);
          v70 = (KSPIN_LOCK)v6;
          if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
          {
            v70 = SpinLock[83];
          }
          if ( !*(_QWORD *)(v70 + 24) )
          {
            *((_BYTE *)SpinLock + 803) |= 1u;
          }
          goto LABEL_127;
        }
      }
      else if ( *((_DWORD *)SpinLock + 135) - v68 <= 0 )
      {
        *((_DWORD *)SpinLock + 29) = v67 | 0x2000000;
        TcpSwitchTcbInput((__int64)SpinLock);
      }
      v69 = (KSPIN_LOCK)v6;
      if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
      {
        v69 = SpinLock[83];
      }
    }
    else
    {
      v69 = (KSPIN_LOCK)v6;
      if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
      {
        v69 = SpinLock[83];
      }
      if ( !v69 )
      {
        goto LABEL_126;
      }
    }
    if ( *(_QWORD *)(v69 + 24) )
    {
LABEL_127:
      *(_QWORD *)(a2 + 72) = v63;
      goto LABEL_128;
    }
LABEL_126:
    *((_BYTE *)SpinLock + 803) &= ~1u;
    goto LABEL_127;
  }
  v56 = (char *)ReceiveDpcTable;
  *(_QWORD *)(v54 + v55 + 72) -= v50;
  v57 = *(_DWORD *)&v56[v53 + 20];
  if ( (v57 & 1) != 0 )
  {
    v58 = (_QWORD *)(a2 + 32);
    *(_DWORD *)&v56[v53 + 20] = v57 | 2;
    *(_QWORD *)(a2 + 24) -= v50;
  }
  else
  {
    TcpStartRcvBufTuningTimer(a6);
    *(_QWORD *)(a2 + 24) -= v50;
    v58 = (_QWORD *)(a2 + 32);
  }
LABEL_128:
  if ( *(_QWORD *)(a2 + 24) + *v58 )
  {
    goto LABEL_129;
  }
  v14 = a5;
LABEL_152:
  if ( SpinLock[4] )
  {
    if ( !SpinLock[57] && (*((_BYTE *)SpinLock + 814) & 0x20) != 0 && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, v11, v130);
  }
  TcpLeaveTcbDelivery(SpinLock);
  if ( (SpinLock[15] & 2) != 0 )
  {
    if ( *v9 )
    {
      v84 = *(__int64 **)&PerformanceFrequency.Data1;
      ***(_QWORD ***)&PerformanceFrequency.Data1 = 0LL;
      TcpNetBufferListChainDelay((__int64)*v9, *v84, v14);
    }
    return 1;
  }
  else
  {
    v86 = *((_WORD *)SpinLock + 62);
    if ( (v86 & 0x100) != 0 )
    {
      v87 = v129;
      if ( v129 )
      {
        if ( TcpRcvBufTuningAllowed && *((_DWORD *)SpinLock + 182) >= 0x3E8u )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( _bittest64(&TcpStartedModules, 8u) )
          {
            v90 = &TimerTable[51 * LockArray_high];
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v90[3] )
            {
              *(_QWORD *)&PerformanceFrequency.Data1 = 0LL;
              PerformanceCounter = KeQueryPerformanceCounter((PLARGE_INTEGER)&PerformanceFrequency);
              v92 = *(_QWORD *)&PerformanceFrequency.Data1;
              v93 = PerformanceCounter;
              v94 = *((unsigned __int16 *)v90 + 16);
              v95 = ((1000000 * HIDWORD(PerformanceCounter.QuadPart) / *(_QWORD *)&PerformanceFrequency.Data1) << 32)
                  + (1000000LL * PerformanceCounter.LowPart
                   + ((1000000 * HIDWORD(PerformanceCounter.QuadPart) % *(_QWORD *)&PerformanceFrequency.Data1) << 32))
                  / *(_QWORD *)&PerformanceFrequency.Data1;
              v96 = v94 - 1;
              if ( !(_WORD)v94 )
              {
                v96 = 2;
              }
              if ( (__int64)(v90[v96 + 5] - v93.QuadPart) > 0 )
              {
                v93.QuadPart = v90[v96 + 5];
              }
              v90[v94 + 5] = v93.QuadPart;
              if ( (__int64)(v90[v96 + 11] - v95) <= 0 )
              {
                v90[v94 + 11] = v95;
              }
              else
              {
                v90[v94 + 11] = v90[v96 + 11];
                v95 = v90[v96 + 11];
              }
              v90[v94 + 8] = v92;
              v90[v94 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              v97 = *((_WORD *)v90 + 16) + 1;
              v90[2] = v95;
              v90[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              *((_WORD *)v90 + 16) = v97 % 3u;
            }
            v89 = v90[2];
          }
          else
          {
            LODWORD(v89) = TcpConvertPerformanceCounterToMicroseconds(
                             0LL,
                             *(__int64 *)&SharedUserData.InterruptTime.LowPart);
          }
          v98 = *((_DWORD *)SpinLock + 192);
          v99 = v87 + *((_DWORD *)SpinLock + 133);
          *((_DWORD *)SpinLock + 133) = v99;
          if ( v99 > v98 >> 1 )
          {
            if ( v99 * ((unsigned __int64)*((unsigned int *)SpinLock + 180) >> 3) > ((unsigned __int64)v98 >> 1)
                                                                                  * (unsigned int)(v89
                                                                                                 - *((_DWORD *)SpinLock + 132)) )
            {
              *((_DWORD *)SpinLock + 192) = 2 * v98;
              TcpRoundTcbRcvBuf((__int64)SpinLock);
              if ( dword_1C021B774 )
              {
                if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222703 & 1) != 0 )
                {
                  v100 = SpinLock[2];
                  if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
                  {
                    v101 = 23;
                    v102 = 1;
                  }
                  else
                  {
                    v101 = *(_WORD *)(v100 + 24);
                    v102 = 0;
                  }
                  v103 = InetFormatSockAddrAtDispatchLevel(
                           *(_WORD *)(v100 + 24),
                           (*((_DWORD *)SpinLock + 29) & 0x10) != 0,
                           1,
                           *(const IN_ADDR **)(SpinLock[3] + 16),
                           *(SCOPE_ID *)(SpinLock[3] + 8),
                           *((_WORD *)SpinLock + 57));
                  *(_QWORD *)v137.Data4 = 0LL;
                  v104 = (__int64)v103;
                  *(_QWORD *)&v137.Data1 = SpinLock;
                  v105 = SOCKADDR_SIZE(v101);
                  InetFormatLocalSockAddrAtDispatchLevel(
                    SpinLock[2],
                    v102,
                    *(_QWORD *)SpinLock[3],
                    *((_WORD *)SpinLock + 56));
                  v106 = SOCKADDR_SIZE(v101);
                  McTemplateK0qbr0qbr2q_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
                    &v137,
                    v106,
                    v107,
                    v105,
                    v104,
                    *((_DWORD *)SpinLock + 192));
                }
              }
            }
            *((_DWORD *)SpinLock + 133) = 0;
            *((_DWORD *)SpinLock + 132) = v89;
          }
        }
        else
        {
          v108 = *((_DWORD *)SpinLock + 29);
          *((_WORD *)SpinLock + 62) = v86 & 0xFEFF;
          *((_DWORD *)SpinLock + 192) = *((_DWORD *)SpinLock + 202);
          if ( (v108 & 4) != 0
            && dword_1C021B774
            && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0)
            && (unk_1C0222703 & 8) != 0 )
          {
            v109 = SpinLock[2];
            v110 = v108 & 0x10;
            if ( v110 )
            {
              v111 = 23;
              v112 = 1;
            }
            else
            {
              v111 = *(_WORD *)(v109 + 24);
              v112 = 0;
            }
            v113 = InetFormatSockAddrAtDispatchLevel(
                     *(_WORD *)(v109 + 24),
                     v110 != 0,
                     1,
                     *(const IN_ADDR **)(SpinLock[3] + 16),
                     *(SCOPE_ID *)(SpinLock[3] + 8),
                     *((_WORD *)SpinLock + 57));
            *(_QWORD *)&PerformanceFrequency.Data1 = SpinLock;
            *(_QWORD *)PerformanceFrequency.Data4 = 0LL;
            v114 = (__int64)v113;
            v115 = SOCKADDR_SIZE(v111);
            InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v112, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
            v116 = SOCKADDR_SIZE(v111);
            McTemplateK0qbr0qbr2q_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_AUTOTUNING_END,
              &PerformanceFrequency,
              v116,
              v117,
              v115,
              v114,
              0);
          }
        }
      }
    }
    return 0;
  }
}
