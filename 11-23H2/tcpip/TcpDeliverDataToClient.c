/*
 * XREFs of TcpDeliverDataToClient @ 0x1C0007C60
 * Callers:
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C0032070 (TcpDeliverInput.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002234 (TcpTcbSignalNotificationChannelEvent.c)
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C00044CC (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0004514 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0004BA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpStartRcvBufTuningTimer @ 0x1C0004C2C (TcpStartRcvBufTuningTimer.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0004C5C (TcpTimerUpdateNextExpirationTick.c)
 *     TcpSatisfyReceiveRequests @ 0x1C00058D0 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C0008C10 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpRoundTcbRcvBuf @ 0x1C0087A68 (TcpRoundTcbRcvBuf.c)
 *     TcpNetBufferListChainDelay @ 0x1C00BF52C (TcpNetBufferListChainDelay.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DCD8E (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C014657C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     WPP_SF_qDD @ 0x1C0147550 (WPP_SF_qDD.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0147684 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpSwitchTcbInput @ 0x1C0153D9C (TcpSwitchTcbInput.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C0153DEC (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01CC574 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

char __fastcall TcpDeliverDataToClient(
        unsigned int *SpinLock,
        __int64 a2,
        __int64 **a3,
        LARGE_INTEGER a4,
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
  unsigned int v18; // ecx
  KSPIN_LOCK v19; // r12
  int v20; // eax
  unsigned int v21; // ecx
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
  char *v36; // r10
  int v37; // eax
  __int64 v38; // rcx
  unsigned int v39; // ebx
  unsigned int v40; // r8d
  unsigned int v41; // ecx
  unsigned int v42; // r8d
  KSPIN_LOCK v43; // rax
  KSPIN_LOCK v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  int v47; // eax
  unsigned __int64 v48; // rbx
  int v49; // esi
  unsigned __int64 v50; // r9
  unsigned __int64 v51; // rcx
  __int64 v52; // rax
  char *v53; // r9
  int v54; // eax
  _QWORD *v55; // rsi
  char *v56; // r10
  unsigned __int64 v57; // rbx
  int v58; // eax
  __int64 v59; // rcx
  __int64 v60; // r9
  unsigned int v61; // ebx
  unsigned int v62; // r8d
  unsigned int v63; // ecx
  unsigned int v64; // r8d
  KSPIN_LOCK v65; // rax
  KSPIN_LOCK v66; // rax
  __int64 v67; // rcx
  _OWORD **v68; // rsi
  _QWORD *v69; // rbx
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rdx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v74; // rbx
  char v75; // al
  char v76; // cl
  char v77; // al
  struct _LOOKASIDE_LIST_EX *v78; // rax
  _QWORD *v79; // rcx
  _QWORD *QuadPart; // r9
  _QWORD *v81; // rcx
  __int16 v83; // ax
  int v84; // r14d
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v86; // rbx
  KSPIN_LOCK v87; // rbx
  KSPIN_LOCK *v88; // rsi
  LARGE_INTEGER v89; // rax
  LARGE_INTEGER v90; // r10
  LARGE_INTEGER v91; // r8
  __int64 v92; // r11
  unsigned __int64 v93; // r9
  unsigned __int16 v94; // ax
  unsigned __int16 v95; // ax
  unsigned int v96; // r8d
  unsigned int v97; // r9d
  KSPIN_LOCK v98; // r11
  ADDRESS_FAMILY v99; // r15
  unsigned __int8 v100; // r12
  KSPIN_LOCK v101; // rdx
  int v102; // eax
  __int64 v103; // r9
  __int64 v104; // rax
  __int64 v105; // r14
  int v106; // esi
  UCHAR v107; // al
  __int64 v108; // r8
  unsigned int v109; // edx
  KSPIN_LOCK v110; // r10
  int v111; // edx
  ADDRESS_FAMILY v112; // r15
  unsigned __int8 v113; // r14
  __int64 v114; // rax
  __int64 v115; // rsi
  int v116; // ebx
  UCHAR v117; // al
  __int64 v118; // rdx
  __int64 v119; // [rsp+28h] [rbp-D8h]
  unsigned int v120; // [rsp+60h] [rbp-A0h]
  __int64 v121; // [rsp+70h] [rbp-90h] BYREF
  __int64 v122; // [rsp+78h] [rbp-88h]
  __int64 v123; // [rsp+80h] [rbp-80h] BYREF
  __int64 v124; // [rsp+88h] [rbp-78h]
  unsigned __int64 v125; // [rsp+90h] [rbp-70h] BYREF
  __int64 v126; // [rsp+98h] [rbp-68h] BYREF
  __int64 v127; // [rsp+A0h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v130; // [rsp+C8h] [rbp-38h]
  _QWORD v131[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v132; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v133; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v134; // [rsp+100h] [rbp+0h] BYREF
  char v135; // [rsp+110h] [rbp+10h] BYREF
  __int128 v136; // [rsp+111h] [rbp+11h]
  _QWORD v137[2]; // [rsp+128h] [rbp+28h] BYREF

  PerformanceFrequency = a4;
  v6 = (PKSPIN_LOCK)(SpinLock + 140);
  v131[0] = a3;
  v123 = 0LL;
  LODWORD(v121) = 0;
  v8 = 0x200000;
  v122 = 0LL;
  if ( (unsigned int *)a2 != SpinLock + 140 )
    v8 = 0x400000;
  v9 = a3;
  v136 = 0LL;
  SpinLock[29] |= v8;
  v135 = 0;
  *(_QWORD *)a2 = &v135;
  LOBYTE(v11) = 0;
  while ( 1 )
  {
    v12 = *(_QWORD *)(a2 + 8);
    v13 = a6;
    v14 = a5;
    v15 = *v9;
    if ( !v12 )
      break;
    if ( !v15 )
      goto LABEL_152;
    v16 = *(_QWORD *)(a2 + 16);
    *(_BYTE *)(a2 + 98) &= ~1u;
    v126 = v12;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    v127 = v16;
    v17 = TcpSatisfyReceiveRequests((PKSPIN_LOCK)SpinLock, a2, a5, v9, &v126, &v121);
    v122 += v17;
    v11 = v17;
    v124 = v17;
    if ( (PKSPIN_LOCK)a2 == v6 )
    {
      if ( (_DWORD)v121 )
      {
        if ( (_DWORD)v121 == 1 )
        {
          SpinLock[300] = 0;
          if ( dword_1C021B774 )
          {
            if ( !TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0 )
            {
              v132 = 0LL;
              if ( (byte_1C0222702 & 8) != 0 )
              {
                LODWORD(v119) = 0;
                v132 = (unsigned __int64)SpinLock;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_STOP_TIMER,
                  (unsigned int)&v132,
                  (_DWORD)SpinLock,
                  3,
                  v119);
              }
            }
          }
        }
      }
      else
      {
        v18 = SpinLock[29];
        v19 = *((_QWORD *)SpinLock + 7);
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( (v18 & 8) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v20 = a6 + 500;
        if ( a6 + 500 != SpinLock[300] )
        {
          if ( a6 == -500 )
            v20 = 1;
          SpinLock[300] = v20;
          v21 = SpinLock[296];
          if ( !v21 || (int)(v20 - v21) < 0 )
          {
            v22 = PartitionCount;
            v23 = (char *)PartitionTable + 192 * (v19 % (unsigned __int16)PartitionCount);
            v24 = *(PKSPIN_LOCK *)v23;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v23, &LockHandle);
            while ( *((_DWORD *)v24 + 2) )
              ;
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
                  ;
              }
              while ( v25 != PartitionCount );
            }
            v13 = a6;
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v23 + 8)) )
              RtlResumeTimerWheel(*((_QWORD *)v23 + 8), a6);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v23 + 8), SpinLock + 292) )
              TcpPartitionUpdateNextExpirationTick((__int64)v23, SpinLock[296]);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v16 = v127;
            v6 = (PKSPIN_LOCK)(SpinLock + 140);
          }
          v11 = v124;
        }
        if ( (byte_1C0222702 & 8) != 0 )
        {
          v27 = 51LL * a5;
          v28 = TimerTable[v27 + 4];
          v29 = v28 - 1;
          if ( !v28 )
            v29 = 2;
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
          {
            v137[1] = 0LL;
            v137[0] = SpinLock;
            McTemplateK0pqqqxxii_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * a5 + v29,
              (unsigned int)v137,
              (_DWORD)SpinLock,
              3,
              244,
              a5,
              TimerTable[v27 + 3],
              TimerTable[v27 + 2],
              TimerTable[51 * a5 + 5 + v29],
              TimerTable[51 * a5 + 8 + v29]);
          }
        }
        v9 = (__int64 **)v131[0];
      }
    }
    SpinLock[29] |= 0x800u;
    v30 = *(_QWORD *)(a2 + 24);
    v31 = (unsigned __int64)a5 << 6;
    v32 = 192LL * a5;
    v33 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL);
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
        v32 = (unsigned int)(v13 + 100);
        if ( v13 == -100 )
          v32 = 1LL;
        if ( !_InterlockedCompareExchange(&TcpInputQueueLastUpdateTick, v32, 0) )
          TcpTimerUpdateNextExpirationTick(TimerTable, v32);
        *(_QWORD *)(a2 + 24) -= v11;
      }
      goto LABEL_78;
    }
    v36 = (char *)ReceiveDpcTable;
    v11 -= v30;
    *(_QWORD *)(v32 + v33 + 72) -= v30;
    v37 = *(_DWORD *)&v36[v31 + 20];
    if ( (v37 & 1) != 0 )
      *(_DWORD *)&v36[v31 + 20] = v37 | 2;
    else
      TcpStartRcvBufTuningTimer(v13);
    v38 = *(_QWORD *)(a2 + 72);
    *(_QWORD *)(a2 + 32) -= v11;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( !(v38 + v11) )
    {
      *(_QWORD *)(a2 + 72) = 0LL;
      goto LABEL_78;
    }
    v39 = v38 + v11;
    v40 = v38 + v11 + SpinLock[134];
    SpinLock[134] = v40;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_ae59e42f13a43448fbe46890fe665fa5_Traceguids,
        SpinLock,
        v39,
        v40);
    }
    SpinLock[138] -= v39;
    if ( (SpinLock[196] & 1) != 0 )
      *(_QWORD *)(**((_QWORD **)SpinLock + 117) + 48LL) += v39;
    if ( (*((_BYTE *)SpinLock + 801) & 0x40) == 0 )
    {
      v32 = SpinLock[30];
      if ( (v32 & 0x40) != 0 )
      {
        v41 = SpinLock[29];
        v42 = SpinLock[134];
        if ( (v41 & 0x2000000) != 0 )
        {
          if ( (int)(SpinLock[136] - v42) <= 0 )
          {
            SpinLock[29] = v41 & 0xFDFFFFFF;
            SpinLock[30] = v32 & 0xFFFFFFBF;
            TcpSwitchTcbInput(SpinLock);
            v44 = (KSPIN_LOCK)v6;
            if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
              v44 = *((_QWORD *)SpinLock + 83);
            if ( !*(_QWORD *)(v44 + 24) )
              *((_BYTE *)SpinLock + 803) |= 1u;
            goto LABEL_77;
          }
        }
        else if ( (int)(SpinLock[135] - v42) <= 0 )
        {
          SpinLock[29] = v41 | 0x2000000;
          TcpSwitchTcbInput(SpinLock);
        }
        v43 = (KSPIN_LOCK)v6;
        if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
          v43 = *((_QWORD *)SpinLock + 83);
      }
      else
      {
        v43 = (KSPIN_LOCK)v6;
        if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
          v43 = *((_QWORD *)SpinLock + 83);
        if ( !v43 )
        {
LABEL_76:
          *((_BYTE *)SpinLock + 803) &= ~1u;
          goto LABEL_77;
        }
      }
      if ( !*(_QWORD *)(v43 + 24) )
        goto LABEL_76;
    }
LABEL_77:
    *(_QWORD *)(a2 + 72) = 0LL;
LABEL_78:
    v45 = v126;
    if ( v126 )
    {
      v46 = *(_QWORD *)(a2 + 8);
      if ( v46 )
        *(_QWORD *)(v16 + 56) = v46;
      else
        *(_QWORD *)(a2 + 16) = v16;
      *(_QWORD *)(a2 + 8) = v45;
    }
LABEL_129:
    v67 = *(_QWORD *)(a2 + 48);
    if ( *v9 )
    {
      if ( v67 )
      {
        QuadPart = (_QWORD *)PerformanceFrequency.QuadPart;
        **(_QWORD **)PerformanceFrequency.QuadPart = v67;
        *QuadPart = *(_QWORD *)(a2 + 56);
      }
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
    else
    {
      if ( !v67 )
      {
        v68 = (_OWORD **)(a2 + 40);
        if ( *(_QWORD *)(a2 + 40) )
        {
          v69 = *(_QWORD **)(a2 + 8);
          if ( v69 && v69[5] )
          {
            v70 = v69[7];
            *(_QWORD *)(a2 + 8) = v70;
            if ( !v70 )
              *(_QWORD *)(a2 + 16) = 0LL;
            TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 3, 3);
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
            {
              v134 = 0LL;
              if ( (byte_1C0222703 & 8) != 0 )
              {
                v71 = v69[4];
                v134 = (unsigned __int64)SpinLock;
                McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_DELIVERY_COMPLETING,
                  (unsigned int)&v134,
                  (_DWORD)SpinLock,
                  a2,
                  0,
                  v69[5],
                  0,
                  v71,
                  0,
                  0,
                  0,
                  0);
              }
            }
            TcpCompleteClientReceiveRequest((__int64)v69, 0LL, (__int64)SpinLock);
            LODWORD(v72) = HIDWORD(KeGetPcr()[1].LockArray);
            ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(TcpInputPool, v72);
            ExFreeToLookasideListEx(ListIndex, v69);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          }
          v74 = *v68;
          *(_OWORD *)v68 = **v68;
          *(_QWORD *)(a2 + 56) = v74[2];
          SpinLock[29] ^= (SpinLock[29] ^ ~SpinLock[29]) & 0x4000000;
          if ( *(_QWORD **)(a2 + 64) == v74 )
            *(_QWORD *)(a2 + 64) = v68;
          v75 = *((_BYTE *)SpinLock + 803);
          v76 = v75 & 0xFE;
          v77 = v75 | 1;
          if ( (SpinLock[29] & 0x4000000) == 0 )
            v76 = v77;
          *((_BYTE *)SpinLock + 803) = v76;
          LODWORD(v32) = HIDWORD(KeGetPcr()[1].LockArray);
          v78 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(TcpInputPool, v32);
          ExFreeToLookasideListEx(v78, v74);
        }
      }
      v79 = (_QWORD *)PerformanceFrequency.QuadPart;
      *v9 = *(__int64 **)(a2 + 48);
      *v79 = *(_QWORD *)(a2 + 56);
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
  if ( !v15 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (SpinLock[30] & 1) != 0 )
    goto LABEL_152;
  v125 = 0LL;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v47 = TcpIndicateData((_DWORD)SpinLock, a2, (_DWORD)v9, (unsigned int)&v123, (__int64)&v125, a5);
  v48 = v125;
  v49 = v47;
  v122 += v125;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
  {
    v133 = 0LL;
    if ( (byte_1C0222703 & 1) != 0 )
    {
      v120 = SpinLock[134];
      v133 = (unsigned __int64)SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DELIVERY_INDICATED,
        (unsigned int)&v133,
        (_DWORD)SpinLock,
        a2,
        0,
        v123,
        0,
        v125,
        v47,
        0,
        0,
        v120);
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v49 == -1073741285 )
  {
    *(_BYTE *)(a2 + 98) |= 1u;
    goto LABEL_129;
  }
  if ( v48 != v123 )
    *(_BYTE *)(a2 + 98) |= 1u;
  SpinLock[29] |= 0x800u;
  v50 = *(_QWORD *)(a2 + 24);
  v51 = (unsigned __int64)a5 << 6;
  v32 = 192LL * a5;
  v52 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL);
  if ( v50 < v48 )
  {
    v56 = (char *)ReceiveDpcTable;
    v57 = v48 - v50;
    *(_QWORD *)(v32 + v52 + 72) -= v50;
    v125 = v57;
    v58 = *(_DWORD *)&v56[v51 + 20];
    if ( (v58 & 1) != 0 )
      *(_DWORD *)&v56[v51 + 20] = v58 | 2;
    else
      TcpStartRcvBufTuningTimer(a6);
    v59 = *(_QWORD *)(a2 + 72);
    v55 = (_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) -= v57;
    v60 = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( !(v59 + v57) )
    {
      *(_QWORD *)(a2 + 72) = 0LL;
      goto LABEL_128;
    }
    v61 = v59 + v57;
    v62 = v61 + SpinLock[134];
    SpinLock[134] = v62;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_ae59e42f13a43448fbe46890fe665fa5_Traceguids,
        SpinLock,
        v61,
        v62);
      v60 = 0LL;
    }
    SpinLock[138] -= v61;
    if ( (SpinLock[196] & 1) != 0 )
      *(_QWORD *)(**((_QWORD **)SpinLock + 117) + 48LL) += v61;
    if ( (*((_BYTE *)SpinLock + 801) & 0x40) != 0 )
      goto LABEL_127;
    v32 = SpinLock[30];
    if ( (v32 & 0x40) != 0 )
    {
      v63 = SpinLock[29];
      v64 = SpinLock[134];
      if ( (v63 & 0x2000000) != 0 )
      {
        if ( (int)(SpinLock[136] - v64) <= 0 )
        {
          SpinLock[29] = v63 & 0xFDFFFFFF;
          SpinLock[30] = v32 & 0xFFFFFFBF;
          TcpSwitchTcbInput(SpinLock);
          v66 = (KSPIN_LOCK)v6;
          if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
            v66 = *((_QWORD *)SpinLock + 83);
          if ( !*(_QWORD *)(v66 + 24) )
            *((_BYTE *)SpinLock + 803) |= 1u;
          goto LABEL_127;
        }
      }
      else if ( (int)(SpinLock[135] - v64) <= 0 )
      {
        SpinLock[29] = v63 | 0x2000000;
        TcpSwitchTcbInput(SpinLock);
      }
      v65 = (KSPIN_LOCK)v6;
      if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
        v65 = *((_QWORD *)SpinLock + 83);
    }
    else
    {
      v65 = (KSPIN_LOCK)v6;
      if ( (*((_BYTE *)SpinLock + 802) & 8) == 0 )
        v65 = *((_QWORD *)SpinLock + 83);
      if ( !v65 )
        goto LABEL_126;
    }
    if ( *(_QWORD *)(v65 + 24) )
    {
LABEL_127:
      *(_QWORD *)(a2 + 72) = v60;
      goto LABEL_128;
    }
LABEL_126:
    *((_BYTE *)SpinLock + 803) &= ~1u;
    goto LABEL_127;
  }
  v53 = (char *)ReceiveDpcTable;
  *(_QWORD *)(v32 + v52 + 72) -= v48;
  v54 = *(_DWORD *)&v53[v51 + 20];
  if ( (v54 & 1) != 0 )
  {
    v55 = (_QWORD *)(a2 + 32);
    *(_DWORD *)&v53[v51 + 20] = v54 | 2;
    *(_QWORD *)(a2 + 24) -= v48;
  }
  else
  {
    TcpStartRcvBufTuningTimer(a6);
    *(_QWORD *)(a2 + 24) -= v48;
    v55 = (_QWORD *)(a2 + 32);
  }
LABEL_128:
  if ( *(_QWORD *)(a2 + 24) + *v55 )
    goto LABEL_129;
  v14 = a5;
LABEL_152:
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( !*((_QWORD *)SpinLock + 57)
      && (*((_BYTE *)SpinLock + 814) & 0x20) != 0
      && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, v11, v123);
  }
  TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (SpinLock[30] & 2) != 0 )
  {
    if ( *v9 )
    {
      v81 = (_QWORD *)PerformanceFrequency.QuadPart;
      **(_QWORD **)PerformanceFrequency.QuadPart = 0LL;
      TcpNetBufferListChainDelay(*v9, *v81, v14);
    }
    return 1;
  }
  else
  {
    v83 = *((_WORD *)SpinLock + 62);
    if ( (v83 & 0x100) != 0 )
    {
      v84 = v122;
      if ( v122 )
      {
        if ( TcpRcvBufTuningAllowed && SpinLock[182] >= 0x3E8 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( _bittest64(&TcpStartedModules, 8u) )
          {
            v87 = MEMORY[0xFFFFF78000000008];
            v88 = &TimerTable[51 * LockArray_high];
            if ( MEMORY[0xFFFFF78000000008] != v88[3] )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v89 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v90 = PerformanceFrequency;
              v91 = v89;
              v92 = *((unsigned __int16 *)v88 + 16);
              v93 = ((1000000 * HIDWORD(v89.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                  + (1000000LL * v89.LowPart
                   + ((1000000 * HIDWORD(v89.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
                  / PerformanceFrequency.QuadPart;
              v94 = v92 - 1;
              if ( !(_WORD)v92 )
                v94 = 2;
              if ( (__int64)(v88[v94 + 5] - v91.QuadPart) > 0 )
                v91.QuadPart = v88[v94 + 5];
              v88[v92 + 5] = v91.QuadPart;
              if ( (__int64)(v88[v94 + 11] - v93) <= 0 )
              {
                v88[v92 + 11] = v93;
              }
              else
              {
                v88[v92 + 11] = v88[v94 + 11];
                v93 = v88[v94 + 11];
              }
              v88[v92 + 8] = v90.QuadPart;
              v88[v92 + 14] = v87;
              v95 = *((_WORD *)v88 + 16) + 1;
              v88[2] = v93;
              v88[3] = v87;
              *((_WORD *)v88 + 16) = v95 % 3u;
            }
            v86 = v88[2];
          }
          else
          {
            LODWORD(v86) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v96 = SpinLock[192];
          v97 = v84 + SpinLock[133];
          SpinLock[133] = v97;
          if ( v97 > v96 >> 1 )
          {
            if ( v97 * ((unsigned __int64)SpinLock[180] >> 3) > ((unsigned __int64)v96 >> 1)
                                                              * ((unsigned int)v86 - SpinLock[132]) )
            {
              SpinLock[192] = 2 * v96;
              TcpRoundTcbRcvBuf(SpinLock);
              if ( dword_1C021B774 )
              {
                if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222703 & 1) != 0 )
                {
                  v98 = *((_QWORD *)SpinLock + 2);
                  if ( (SpinLock[29] & 0x10) != 0 )
                  {
                    v99 = 23;
                    v100 = 1;
                  }
                  else
                  {
                    v99 = *(_WORD *)(v98 + 24);
                    v100 = 0;
                  }
                  v101 = *((_QWORD *)SpinLock + 3);
                  v102 = *(_DWORD *)(v101 + 8);
                  v103 = *(_QWORD *)(v101 + 16);
                  LOBYTE(v101) = (SpinLock[29] & 0x10) != 0;
                  v104 = InetFormatSockAddrAtDispatchLevel(
                           *(unsigned __int16 *)(v98 + 24),
                           v101,
                           1,
                           v103,
                           v102,
                           *((_WORD *)SpinLock + 57));
                  v131[1] = 0LL;
                  v105 = v104;
                  v131[0] = SpinLock;
                  v106 = SOCKADDR_SIZE(v99);
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *((_QWORD *)SpinLock + 2),
                    v100,
                    **((_QWORD **)SpinLock + 3),
                    *((unsigned __int16 *)SpinLock + 56));
                  v107 = SOCKADDR_SIZE(v99);
                  McTemplateK0qbr0qbr2q_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
                    (unsigned int)v131,
                    v107,
                    v108,
                    v106,
                    v105,
                    SpinLock[192]);
                }
              }
            }
            SpinLock[133] = 0;
            SpinLock[132] = v86;
          }
        }
        else
        {
          v109 = SpinLock[29];
          *((_WORD *)SpinLock + 62) = v83 & 0xFEFF;
          SpinLock[192] = SpinLock[202];
          if ( (v109 & 4) != 0
            && dword_1C021B774
            && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0)
            && (byte_1C0222703 & 8) != 0 )
          {
            v110 = *((_QWORD *)SpinLock + 2);
            v111 = v109 & 0x10;
            if ( v111 )
            {
              v112 = 23;
              v113 = 1;
            }
            else
            {
              v112 = *(_WORD *)(v110 + 24);
              v113 = 0;
            }
            LOBYTE(v111) = v111 != 0;
            v114 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(v110 + 24),
                     v111,
                     1,
                     *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                     *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                     *((_WORD *)SpinLock + 57));
            PerformanceFrequency.QuadPart = (LONGLONG)SpinLock;
            v130 = 0LL;
            v115 = v114;
            v116 = SOCKADDR_SIZE(v112);
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 2),
              v113,
              **((_QWORD **)SpinLock + 3),
              *((unsigned __int16 *)SpinLock + 56));
            v117 = SOCKADDR_SIZE(v112);
            McTemplateK0qbr0qbr2q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_AUTOTUNING_END,
              (unsigned int)&PerformanceFrequency,
              v117,
              v118,
              v116,
              v115,
              0);
          }
        }
      }
    }
    return 0;
  }
}
