/*
 * XREFs of TcpShutdownTcb
 * Callers:
 *     TcpAbortTcb
 *     TcpAbortTcbDelivery
 *     TcpCloseTcb
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpDeliverFinToClient
 *     TcpDisconnectTcb
 *     TcpLeaveTcbDelivery
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     AleNotifyEndpointDeactivate
 *     INETADDR_SETSOCKADDR
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     IpNlpFeatureFallbackUpdate
 *     IpNlpSetPathInfo
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     McTemplateK0pqxqq_EtwWriteTransfer
 *     McTemplateK0pzqq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NetioHistogramUpload
 *     OlmQueryBindingHandleByTcb
 *     PplpLazyInitializeLookasideList
 *     SOCKADDR_SIZE
 *     TcpCleanupTcb
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCreateAndConnectTcbComplete
 *     TcpDisconnectTcbComplete
 *     TcpDropSynRcvdFromPartition
 *     TcpFlushRequestReceive
 *     TcpFlushTcbInput
 *     TcpFreeSendCompletions
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpRecentFailureTrace
 *     TcpScheduleNotificationChannelWorkItemTcb
 *     TcpTcbHeaderSend
 *     TcpTcbReassemblyEmptyList
 *     TcpTcbSignalNotificationChannelEvent
 *     TcpTraceConnectionSummary
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpStringCchCopyA
 */

__int64 __fastcall TcpShutdownTcb(PKSPIN_LOCK SpinLock, unsigned int a2, int a3, unsigned int a4)
{
  unsigned int LockArray_high; // r12d
  char *v5; // r13
  unsigned int v6; // r14d
  KSPIN_LOCK *v9; // rsi
  unsigned __int64 v10; // rbx
  int v11; // ecx
  unsigned __int64 v12; // rbx
  __int64 v13; // rdx
  unsigned __int8 v14; // r15
  char *v15; // r12
  signed int v16; // esi
  PKSPIN_LOCK v17; // r15
  char v18; // r8
  char v19; // r12
  unsigned __int16 v20; // si
  KSPIN_LOCK v21; // rcx
  int v22; // r14d
  USHORT v23; // r9
  SCOPE_ID v24; // eax
  _BYTE *v25; // r10
  __int64 v26; // rdx
  char *v27; // r13
  int v28; // ecx
  int v29; // edx
  int v30; // edx
  KSPIN_LOCK v31; // rax
  USHORT v32; // r9
  KSPIN_LOCK v33; // rdx
  __int64 v34; // rax
  _BYTE *v35; // r8
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v36; // eax
  char *v37; // rsi
  int v38; // ecx
  int v39; // edx
  UCHAR v40; // r15
  unsigned int v41; // r12d
  _KPROCESS *v42; // r14
  _DWORD *v43; // rsi
  char v44; // r8
  __int64 v45; // rdx
  KSPIN_LOCK v46; // rsi
  KSPIN_LOCK v47; // r14
  int v48; // r15d
  __int64 v49; // rax
  __int64 (__fastcall *v50)(__int64); // rax
  int v51; // r13d
  unsigned __int32 v52; // r14d
  unsigned __int64 v53; // r8
  __int64 MaximumProcessorCount; // r15
  __int64 v55; // rsi
  __int64 v56; // rcx
  unsigned __int64 v57; // rdx
  KSPIN_LOCK v58; // r9
  __int64 v59; // r12
  __int64 v60; // rcx
  KSPIN_LOCK v61; // r15
  __int16 v62; // r14
  char *v63; // rbx
  PKSPIN_LOCK v64; // rsi
  int v65; // eax
  KSPIN_LOCK v66; // r11
  __int16 v67; // r8
  __int16 v68; // r9
  __int64 v69; // r10
  __int64 v70; // rdx
  __int64 *v71; // rcx
  KSPIN_LOCK v72; // rbx
  int v73; // eax
  __int64 v74; // rsi
  bool v75; // zf
  signed __int32 v76; // ecx
  void *v77; // rsi
  KSPIN_LOCK v78; // r15
  unsigned __int64 v79; // r14
  PRTL_DYNAMIC_HASH_TABLE *v80; // rbx
  PKSPIN_LOCK v81; // rsi
  __int64 v82; // rax
  __int64 v83; // rdx
  KSPIN_LOCK v84; // rax
  unsigned int v85; // ebx
  __int64 v86; // rdx
  KSPIN_LOCK v87; // rax
  KSPIN_LOCK v88; // rax
  KSPIN_LOCK v89; // rcx
  KSPIN_LOCK v90; // rcx
  PVOID *p_Entry; // rdx
  KSPIN_LOCK v92; // rax
  _QWORD *v93; // rsi
  KSPIN_LOCK v94; // rcx
  __int64 v95; // rcx
  KSPIN_LOCK v96; // rax
  unsigned int v97; // r12d
  KSPIN_LOCK v98; // rax
  unsigned __int64 i; // rbx
  _RTL_BALANCED_NODE *v100; // rdx
  _QWORD *v101; // rsi
  unsigned __int64 v102; // rcx
  _QWORD *v103; // rax
  __int64 v104; // rcx
  _QWORD *v105; // rax
  _QWORD *v106; // rdx
  char *v107; // r14
  _QWORD *v108; // r14
  char v110; // dl
  __int64 v111; // r8
  _QWORD *v112; // r15
  _QWORD *v113; // r12
  void (__fastcall *v114)(_QWORD *, const wchar_t *, __int64, unsigned __int64); // r13
  __int64 *v115; // rbx
  unsigned __int64 v116; // r9
  _QWORD *v117; // r14
  void (__fastcall *v118)(_QWORD *, const wchar_t *, __int64, unsigned __int64); // rax
  __int64 v119; // rbx
  unsigned __int64 v120; // rbx
  LARGE_INTEGER v121; // rax
  LARGE_INTEGER v122; // r10
  LARGE_INTEGER v123; // r9
  __int64 v124; // rcx
  unsigned __int64 v125; // r8
  unsigned __int16 v126; // ax
  unsigned __int16 v127; // ax
  PKSPIN_LOCK v128; // rcx
  KSPIN_LOCK v129; // rcx
  char v130; // dl
  _QWORD *v131; // rdx
  __int64 *v132; // rax
  signed __int64 v133; // r10
  __int64 v134; // rcx
  __int64 v135; // r8
  __int64 v136; // r9
  __int64 v137; // rdx
  int NextExpirationTimerWheelTick; // esi
  int v139; // esi
  unsigned __int8 ProcessId; // al
  _KPROCESS *v141; // rcx
  char v142; // si
  char ProcessStartKey; // al
  __int64 *v144; // rsi
  UCHAR v145; // al
  __int64 *v146; // r8
  char v147; // dl
  unsigned __int8 v148; // al
  _KPROCESS *v149; // rcx
  char v150; // si
  char v151; // al
  unsigned int v152; // esi
  int v153; // eax
  __int64 v154; // r10
  KSPIN_LOCK v155; // rax
  void (__fastcall *v156)(__int64, int, int, __int64); // rax
  unsigned int v157; // r10d
  int v158; // r11d
  unsigned __int64 v159; // r12
  __int64 BindingHandleByTcb; // rax
  __int64 v161; // rdx
  __int16 v162; // r14
  PKSPIN_LOCK v163; // rsi
  __int16 v164; // r14
  PKSPIN_LOCK v165; // rsi
  KSPIN_LOCK v166; // r10
  char v167; // dl
  ADDRESS_FAMILY v168; // bx
  ADDRESS_FAMILY v169; // r14
  char v170; // r15
  UCHAR v171; // al
  KSPIN_LOCK v172; // rcx
  KSPIN_LOCK v173; // r11
  char v174; // dl
  ADDRESS_FAMILY v175; // bx
  ADDRESS_FAMILY v176; // r15
  char v177; // r12
  char *v178; // rax
  __int64 v179; // rsi
  int v180; // ebx
  UCHAR v181; // al
  __int64 v182; // rdx
  const wchar_t *port; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR v184; // [rsp+28h] [rbp-D8h]
  char v185; // [rsp+28h] [rbp-D8h]
  __int64 v186; // [rsp+30h] [rbp-D0h]
  __int64 v187; // [rsp+38h] [rbp-C8h]
  char v188; // [rsp+40h] [rbp-C0h]
  char v190; // [rsp+64h] [rbp-9Ch] BYREF
  char v191; // [rsp+65h] [rbp-9Bh] BYREF
  unsigned __int8 v192; // [rsp+66h] [rbp-9Ah]
  unsigned __int16 v193; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v194; // [rsp+70h] [rbp-90h]
  int v195; // [rsp+78h] [rbp-88h]
  __int16 v196; // [rsp+7Ch] [rbp-84h] BYREF
  int v197; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v198; // [rsp+88h] [rbp-78h] BYREF
  int v199; // [rsp+90h] [rbp-70h] BYREF
  int v200; // [rsp+94h] [rbp-6Ch] BYREF
  int v201; // [rsp+98h] [rbp-68h]
  int v202; // [rsp+9Ch] [rbp-64h]
  _BYTE *v203; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A8h] [rbp-58h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+B0h] [rbp-50h] BYREF
  void *v206; // [rsp+B8h] [rbp-48h] BYREF
  PVOID Entry; // [rsp+C0h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _WORD Argument2[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v210; // [rsp+E4h] [rbp-1Ch]
  __int64 v211; // [rsp+E8h] [rbp-18h]
  __int64 v212; // [rsp+F0h] [rbp-10h]
  __int64 v213; // [rsp+F8h] [rbp-8h]
  __int16 v214; // [rsp+100h] [rbp+0h]
  __int16 v215; // [rsp+102h] [rbp+2h]
  int v216; // [rsp+104h] [rbp+4h]
  int v217; // [rsp+108h] [rbp+8h]
  int v218; // [rsp+10Ch] [rbp+Ch]
  _KLOCK_QUEUE_HANDLE v219; // [rsp+110h] [rbp+10h] BYREF
  _KLOCK_QUEUE_HANDLE v220; // [rsp+128h] [rbp+28h] BYREF
  __int128 v221; // [rsp+140h] [rbp+40h]
  __int64 v222; // [rsp+150h] [rbp+50h]
  _QWORD v223[14]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v224[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v225; // [rsp+1E0h] [rbp+E0h]
  int v226; // [rsp+1E4h] [rbp+E4h]
  int v227; // [rsp+1E8h] [rbp+E8h]
  int v228; // [rsp+1ECh] [rbp+ECh]
  unsigned __int128 v229; // [rsp+1F0h] [rbp+F0h] BYREF
  KSPIN_LOCK v230; // [rsp+200h] [rbp+100h] BYREF
  int v231; // [rsp+208h] [rbp+108h]
  int v232; // [rsp+20Ch] [rbp+10Ch]
  unsigned __int128 v233; // [rsp+210h] [rbp+110h] BYREF
  GUID v234; // [rsp+220h] [rbp+120h] BYREF
  unsigned __int128 v235; // [rsp+230h] [rbp+130h] BYREF
  GUID v236; // [rsp+240h] [rbp+140h] BYREF
  unsigned __int128 v237; // [rsp+250h] [rbp+150h] BYREF
  GUID v238; // [rsp+260h] [rbp+160h] BYREF
  _QWORD Src[12]; // [rsp+270h] [rbp+170h] BYREF
  _EVENT_DATA_DESCRIPTOR v240; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int16 *v241; // [rsp+2F0h] [rbp+1F0h]
  __int64 v242; // [rsp+2F8h] [rbp+1F8h]
  _BYTE *v243; // [rsp+300h] [rbp+200h]
  __int64 v244; // [rsp+308h] [rbp+208h]
  _BYTE v245[192]; // [rsp+310h] [rbp+210h] BYREF

  LODWORD(v194) = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = 0LL;
  v202 = a3;
  v6 = a4;
  v195 = LockArray_high;
  v192 = 0;
  if ( _bittest64(&TcpStartedModules, 8u) )
  {
    v9 = &TimerTable[51 * LockArray_high];
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v9[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v121 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v122 = PerformanceFrequency;
      v123 = v121;
      v124 = *((unsigned __int16 *)v9 + 16);
      v125 = (((1000000 * HIDWORD(v121.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + 1000000LL * v121.LowPart)
           / PerformanceFrequency.QuadPart
           + ((1000000 * HIDWORD(v121.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      v126 = v124 - 1;
      if ( !(_WORD)v124 )
      {
        v126 = 2;
      }
      if ( (__int64)(v9[v126 + 5] - v123.QuadPart) > 0 )
      {
        v9[v124 + 5] = v9[v126 + 5];
      }
      else
      {
        v9[v124 + 5] = v123.QuadPart;
      }
      if ( (__int64)(v9[v126 + 11] - v125) > 0 )
      {
        v9[v124 + 11] = v9[v126 + 11];
        v125 = v9[v126 + 11];
      }
      else
      {
        v9[v124 + 11] = v125;
      }
      v9[v124 + 8] = v122.QuadPart;
      v9[v124 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v127 = *((_WORD *)v9 + 16) + 1;
      v9[2] = v125;
      v9[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *((_WORD *)v9 + 16) = v127 % 3u;
    }
    v10 = v9[2];
  }
  else
  {
    v10 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  v11 = *((_DWORD *)SpinLock + 29);
  v12 = v10 / 0x3E8;
  if ( (v11 & 0x600000) == 0 )
  {
    v13 = 23LL;
    if ( !SpinLock[3] )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 0x20) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[107]);
        v141 = (_KPROCESS *)SpinLock[107];
        v142 = ProcessId;
        *(_QWORD *)v234.Data4 = 0LL;
        *(_QWORD *)&v234.Data1 = SpinLock;
        ProcessStartKey = PsGetProcessStartKey(v141);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SHUTDOWN_TCB_V1,
          &v234,
          0,
          0LL,
          0,
          0LL,
          a2,
          v142,
          0,
          (char)SpinLock,
          ProcessStartKey);
      }
LABEL_53:
      *((_DWORD *)SpinLock + 30) |= 2u;
      v51 = *((_DWORD *)SpinLock + 27);
      v195 = v51;
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 0x40) != 0 )
      {
        v185 = *((_DWORD *)SpinLock + 33);
        *(_QWORD *)v236.Data4 = 0LL;
        *(_QWORD *)&v236.Data1 = SpinLock;
        McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v13, &v236, v51, 0, v185, (char)SpinLock);
      }
      *((_DWORD *)SpinLock + 27) = 0;
      KeQuerySystemTimePrecise((PLARGE_INTEGER)SpinLock + 112);
      if ( (unk_1C0222708 & 0x10) != 0
        || !TcpipIsServerSKU
        && (unsigned int)dword_1C021B798 > 0x10
        && tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
      {
        TcpTraceConnectionSummary((__int64)SpinLock);
      }
      v52 = dword_1C02228B4;
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v55 = LockArray_high;
      v56 = (*((_WORD *)SpinLock + 62) & 0x1F) + 24LL * LockArray_high;
      ++*((_QWORD *)P + v56);
      v57 = (unsigned __int64)qword_1C0224068;
      v58 = SpinLock[100] & 7;
      if ( qword_1C0224068 )
      {
        if ( TcpCongestionAlgorithmHistogram )
        {
          if ( TcpCongestionAlgorithmHistogram == 1 )
          {
            v53 = (unsigned int)dword_1C0224060;
            if ( dword_1C0224064 >= (unsigned int)dword_1C0224060 )
            {
              if ( (unsigned int)v58 >= dword_1C0224060 )
              {
                if ( (unsigned int)v58 < dword_1C0224064 )
                {
                  v58 = (unsigned int)(v58 - dword_1C0224060);
                  v157 = 0;
                  v158 = 60;
                  v159 = ((unsigned __int16)word_1C022405C - 2LL)
                       * ((unsigned __int16)word_1C022405C - 2LL)
                       * ((unsigned __int16)word_1C022405C - 2LL)
                       * ((unsigned __int16)word_1C022405C - 2LL)
                       * ((unsigned __int16)word_1C022405C - 2LL)
                       * (unsigned __int64)(unsigned int)v58
                       / (unsigned int)(dword_1C0224064 - dword_1C0224060);
                  do
                  {
                    v157 = 2 * v157 + 1;
                    v53 = v157 * v157 * v157 * v157 * (unsigned __int64)v157;
                    v57 = v159 >> v158;
                    if ( v53 > v159 >> v158 )
                    {
                      --v157;
                    }
                    v158 -= 5;
                  }
                  while ( v158 >= 0 );
                  if ( v157 > (unsigned int)v58 )
                  {
                    v157 = v58;
                  }
                  ++*((_DWORD *)qword_1C0224068 + v157 + 1);
                }
                else
                {
                  ++*((_DWORD *)qword_1C0224068 + (unsigned __int16)word_1C022405C - 1);
                }
              }
              else
              {
                ++*(_DWORD *)qword_1C0224068;
              }
            }
          }
        }
        else if ( (unsigned int)v58 < (unsigned __int16)word_1C022405C )
        {
          ++*((_DWORD *)qword_1C0224068 + v58);
        }
      }
      if ( (unsigned int)v12 > v52 && v52 == _InterlockedCompareExchange(&dword_1C02228B4, v12 + 7200000, v52) )
      {
        memset(v245, 0, sizeof(v245));
        v132 = (__int64 *)v245;
        v133 = (_BYTE *)P - v245;
        v134 = 24LL;
        do
        {
          if ( (_DWORD)MaximumProcessorCount )
          {
            v135 = *v132;
            v131 = (__int64 *)((char *)v132 + v133);
            v136 = MaximumProcessorCount;
            do
            {
              v135 += *v131;
              *v131 = 0LL;
              v131 += 24;
              --v136;
            }
            while ( v136 );
            *v132 = v135;
          }
          ++v132;
          --v134;
        }
        while ( v134 );
        if ( (unsigned int)dword_1C021B798 > 5 && tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
        {
          v196 = 24;
          v241 = &v196;
          v242 = 2LL;
          v243 = v245;
          v244 = 192LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_1C021B798,
            (unsigned __int8 *)dword_1C01E9AEE,
            0LL,
            0LL,
            4u,
            &v240);
        }
        NetioHistogramUpload(
          (__int64)&TcpCongestionAlgorithmHistogram,
          (__int64)v131,
          (__int64)"TcpCongestionAlgorithm");
        NetioHistogramUpload((__int64)&TcpConnectionSetupTimeHistogram, v137, (__int64)"TcpConnectionSetupTime");
      }
      v59 = 192 * v55;
      *(_QWORD *)(*(_QWORD *)(SpinLock[2] + 128) + v59 + 136) += SpinLock[49];
      v60 = *(_QWORD *)(SpinLock[2] + 128);
      *(_QWORD *)(v60 + v59 + 144) += *((unsigned int *)SpinLock + 284);
      if ( (*((_BYTE *)SpinLock + 814) & 0x20) != 0 )
      {
        if ( !SpinLock[57] && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v60, v57, v53, v58) )
        {
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        }
        BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
        LOBYTE(v161) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v161, BindingHandleByTcb);
        *((_WORD *)SpinLock + 407) &= ~0x20u;
      }
      v61 = SpinLock[7];
      v62 = PartitionCount;
      v63 = (char *)PartitionTable + 192 * (v61 % (unsigned __int16)PartitionCount);
      v64 = *(PKSPIN_LOCK *)v63;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v63, &LockHandle);
      while ( *((_DWORD *)v64 + 2) )
      {
        ;
      }
      if ( v62 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v162 = PartitionCount;
          v63 = (char *)PartitionTable + 192 * (v61 % (unsigned __int16)PartitionCount);
          v163 = *(PKSPIN_LOCK *)v63;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v63, &LockHandle);
          while ( *((_DWORD *)v163 + 2) )
          {
            ;
          }
        }
        while ( v162 != PartitionCount );
      }
      v65 = *((_DWORD *)SpinLock + 29);
      if ( (v65 & 4) != 0 )
      {
        v190 = 0;
        if ( (v65 & 8) != 0 )
        {
          *((_DWORD *)SpinLock + 29) = v65 & 0xFFFFFFF7;
          RtlCleanupTimerWheelEntry(*((_QWORD *)v63 + 8), (__int64)(SpinLock + 146), (__int64)&v190);
          if ( v190 )
          {
            NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v63 + 8));
            if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v63 + 8)) )
            {
              RtlSuspendTimerWheel(*((_QWORD *)v63 + 8));
            }
            TcpPartitionUpdateNextExpirationTick((__int64)v63, NextExpirationTimerWheelTick);
          }
          if ( !*((_DWORD *)SpinLock + 26) )
          {
            KeBugCheck(0x1Cu);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
          {
            TcpCleanupTcb((__int64)SpinLock);
          }
        }
        v66 = SpinLock[3];
        v67 = *((_WORD *)SpinLock + 56);
        v68 = *((_WORD *)SpinLock + 57);
        v69 = *(_QWORD *)v66;
        v70 = *(_QWORD *)(v66 + 16);
        Argument2[0] = *(_WORD *)(SpinLock[2] + 24);
        v71 = *(__int64 **)(v69 + 16);
        v210 = v51 + 1;
        Argument2[1] = 0;
        v211 = 1LL;
        v212 = *v71;
        v213 = v70;
        v214 = v67;
        v215 = v68;
        v216 = *((_DWORD *)v71 + 2);
        v217 = *(_DWORD *)(v66 + 8);
        v218 = *(_DWORD *)(*(_QWORD *)(v69 + 8) + 8LL);
        ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
        *((_DWORD *)SpinLock + 29) &= ~4u;
        v221 = 0LL;
        v222 = 0LL;
        RtlRemoveEntryHashTable(
          *((PRTL_DYNAMIC_HASH_TABLE *)v63 + 1),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 5),
          0LL);
        if ( (SpinLock[102] & 8) != 0 )
        {
          TcpDropSynRcvdFromPartition(
            (__int64)v63,
            (SpinLock[102] & 0x10) != 0,
            (*((_WORD *)SpinLock + 62) & 0x2000) != 0);
        }
        v72 = SpinLock[114];
        if ( v72 )
        {
          v73 = *(_DWORD *)(v72 + 48);
          memset(&v220, 0, sizeof(v220));
          if ( (v73 & 4) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v72 + 352) + 24LL) + 36LL));
          }
          if ( (unsigned int)AleNotifyEndpointDeactivate((int *)v72, (__int64)SpinLock, 3) != 259 )
          {
            v74 = 0LL;
            v203 = 0LL;
            if ( gAleDebugEnabled )
            {
              v74 = WfpPoolAllocNonPaged(0x22uLL, 'LelA', &v203);
              if ( !v74 )
              {
                WfpStringCchCopyA((__int64)"WfpAleEndpointDeactivationHandler", 0x22uLL, v203);
              }
            }
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v72, &v220);
            while ( *(_DWORD *)(v72 + 8) )
            {
              ;
            }
            v75 = gAleDebugEnabled == 1;
            *(_QWORD *)(v72 + 16) = KeGetCurrentThread();
            if ( v75 && !v74 )
            {
              *(_QWORD *)(v72 + 24) = v203;
            }
            v194 = (volatile signed __int32 *)(v72 + 128);
            while ( 1 )
            {
              v76 = *v194;
              if ( (*v194 & 1) == 0 )
              {
                break;
              }
              if ( v76 == _InterlockedCompareExchange(v194, v76 & 0xFFFFFFFE, v76) )
              {
                if ( (v76 & 0xFFFFFFFE) < 4 )
                {
                  (*((void (__fastcall **)(_QWORD))v194 + 2))(*((_QWORD *)v194 + 1));
                  if ( gAleDebugEnabled )
                  {
                    if ( *((_QWORD *)v194 + 3) != 0xBADBADFABADBADFAuLL )
                    {
                      WfpPoolFree((void **)v194 + 3);
                    }
                  }
                }
                break;
              }
            }
            v75 = gAleDebugEnabled == 1;
            v77 = 0LL;
            *(_QWORD *)(v72 + 16) = 0LL;
            v206 = 0LL;
            if ( v75 )
            {
              v77 = *(void **)(v72 + 24);
              v206 = v77;
              *(_QWORD *)(v72 + 24) = 0LL;
            }
            KeReleaseInStackQueuedSpinLock(&v220);
            if ( gAleDebugEnabled == 1 && v77 )
            {
              WfpPoolFree(&v206);
            }
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v78 = SpinLock[10];
        v79 = (unsigned __int16)PartitionCount;
        *((_DWORD *)SpinLock + 29) &= ~4u;
        memset(&v219, 0, sizeof(v219));
        v80 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v78 % v79));
        v81 = (PKSPIN_LOCK)*v80;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v80)->Flags, &v219);
        while ( *((_DWORD *)v81 + 2) )
        {
          ;
        }
        if ( (_WORD)v79 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v219);
            v164 = PartitionCount;
            v80 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v78 % (unsigned __int16)PartitionCount));
            v165 = (PKSPIN_LOCK)*v80;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v80)->Flags, &v219);
            while ( *((_DWORD *)v165 + 2) )
            {
              ;
            }
          }
          while ( v164 != PartitionCount );
        }
        RtlRemoveEntryHashTable(v80[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 8), 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v219);
        LODWORD(v82) = HIDWORD(KeGetPcr()[1].LockArray);
        v83 = 3 * v82;
        v84 = SpinLock[2];
        --*(_DWORD *)((v83 << 6) + *(_QWORD *)(v84 + 128) + 68);
      }
      else
      {
        v191 = 0;
        if ( (v65 & 8) != 0 )
        {
          *((_DWORD *)SpinLock + 29) = v65 & 0xFFFFFFF7;
          RtlCleanupTimerWheelEntry(*((_QWORD *)v63 + 8), (__int64)(SpinLock + 146), (__int64)&v191);
          if ( v191 )
          {
            v139 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v63 + 8));
            if ( !v139 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v63 + 8)) )
            {
              RtlSuspendTimerWheel(*((_QWORD *)v63 + 8));
            }
            TcpPartitionUpdateNextExpirationTick((__int64)v63, v139);
          }
          if ( !*((_DWORD *)SpinLock + 26) )
          {
            KeBugCheck(0x1Cu);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
          {
            TcpCleanupTcb((__int64)SpinLock);
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v85 = a2;
      if ( v51 >= 3 && v51 != 10 )
      {
        v84 = a2 + 0x80000000;
        if ( (v84 & 0x80000000) == 0LL && a2 != -1073741299 )
        {
          if ( unk_1C0222701 < 0 )
          {
            v166 = SpinLock[2];
            if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
            {
              v167 = 1;
              v168 = 23;
              v169 = 23;
              v170 = 1;
            }
            else
            {
              v168 = *(_WORD *)(v166 + 24);
              v169 = v168;
              v167 = 0;
              v170 = 0;
            }
            InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v166 + 24),
              v167,
              1,
              *(const IN_ADDR **)(SpinLock[3] + 16),
              *(SCOPE_ID *)(SpinLock[3] + 8),
              *((_WORD *)SpinLock + 57));
            SOCKADDR_SIZE(v168);
            InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v170, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
            v171 = SOCKADDR_SIZE(v169);
            McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              *(unsigned __int16 *)(SpinLock[2] + 24),
              v171,
              SpinLock);
            v85 = a2;
          }
          if ( (SpinLock[15] & 1) != 0 )
          {
            v110 = 4;
          }
          else
          {
            v110 = 20;
          }
          TcpTcbHeaderSend(SpinLock, v110, 2u);
          KeAcquireSpinLockAtDpcLevel(SpinLock);
        }
      }
      if ( (*((_BYTE *)SpinLock + 814) & 2) != 0 )
      {
        v84 = SpinLock[116];
        if ( v84 )
        {
          v84 = *(_QWORD *)(v84 + 8);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v84 + 24) + 144LL));
        }
      }
      if ( v51 )
      {
        if ( v51 < 4 )
        {
          LODWORD(v84) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v84 + *(_QWORD *)(SpinLock[2] + 128) + 8);
          if ( (SpinLock[15] & 1) != 0 )
          {
            v192 = 1;
          }
          if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 )
          {
            if ( SpinLock[86] )
            {
              TcpCreateAndConnectTcbComplete(SpinLock, v85);
            }
          }
          else if ( v51 == 3 )
          {
            if ( (*((_WORD *)SpinLock + 407) & 0x100) != 0 )
            {
              if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)SpinLock[104]) == 1 )
              {
                v172 = SpinLock[104];
                v232 = 0;
                v230 = SpinLock[84];
                v231 = *((_DWORD *)SpinLock + 170);
                (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v172 + 208) + 24LL))(
                  *(_QWORD *)(v172 + 216),
                  &v230);
                ExReleaseRundownProtection((PEX_RUNDOWN_REF)SpinLock[104]);
              }
              *((_WORD *)SpinLock + 407) &= ~0x100u;
            }
            SpinLock[84] = 0LL;
          }
        }
        else if ( v51 == 4 || v51 == 7 )
        {
          LODWORD(v84) = HIDWORD(KeGetPcr()[1].LockArray);
          v86 = 3 * v84;
          v87 = SpinLock[2];
          --*(_DWORD *)((v86 << 6) + *(_QWORD *)(v87 + 128) + 16);
          LODWORD(v87) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v87 + *(_QWORD *)(SpinLock[2] + 128) + 12);
        }
      }
      if ( (v202 & 1) != 0 && (SpinLock[15] & 1) == 0 && (*((_DWORD *)SpinLock + 29) & 0x100) == 0 )
      {
        KeReleaseSpinLock(SpinLock, 2u);
        v88 = SpinLock[11];
        v89 = SpinLock[12];
        v197 = 3;
        (*(void (__fastcall **)(KSPIN_LOCK, int *))(v88 + 8))(v89, &v197);
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      v90 = SpinLock[58];
      p_Entry = &Entry;
      for ( Entry = 0LL; v90; v90 = SpinLock[58] )
      {
        SpinLock[58] = *(_QWORD *)v90;
        *(_DWORD *)(v90 + 56) = v85;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v90 + 40), 0xFFFFFFFF) == 1 )
        {
          *p_Entry = (PVOID)v90;
          p_Entry = (PVOID *)v90;
        }
      }
      *p_Entry = 0LL;
      v92 = SpinLock[2];
      v93 = Entry;
      SpinLock[59] = 0LL;
      *(_QWORD *)(*(_QWORD *)(v92 + 128) + v59 + 80) -= SpinLock[57];
      LODWORD(v92) = *((_DWORD *)SpinLock + 32);
      SpinLock[57] = 0LL;
      *((_DWORD *)SpinLock + 33) = v92;
      SpinLock[60] = 0LL;
      if ( v93 )
      {
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        v198 = 0LL;
        v112 = 0LL;
        v113 = &v198;
        v114 = 0LL;
        while ( 1 )
        {
          v115 = v93 + 10;
          v116 = v93[10];
          v117 = v93;
          v93 = (_QWORD *)*v93;
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v116 + 814) < 0) )
          {
            v233 = 0LL;
            if ( (unk_1C0222702 & 0x40) != 0 )
            {
              port = L"normal";
              v233 = v116;
              McTemplateK0pzqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_COMPLETE,
                (const GUID *)&v233);
            }
          }
          v118 = (void (__fastcall *)(_QWORD *, const wchar_t *, __int64, unsigned __int64))v117[4];
          if ( (v117[9] & 8) != 0 )
          {
            if ( v114 != v118 )
            {
              if ( v112 )
              {
                *v113 = 0LL;
                v114(v198, L"normal", v111, v116);
                TcpFreeSendCompletions(v198);
                v198 = 0LL;
                v113 = &v198;
              }
              v114 = (void (__fastcall *)(_QWORD *, const wchar_t *, __int64, unsigned __int64))v117[4];
            }
            v117[8] -= v117[3];
            *v113 = v117 + 5;
            v113 = v117 + 5;
          }
          else
          {
            v118((_QWORD *)v117[6], (const wchar_t *)*((unsigned int *)v117 + 14), v117[8] - v117[3], v116);
            v119 = *v115;
            if ( !*(_DWORD *)(v119 + 104) )
            {
              KeBugCheck(0x1Cu);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v119 + 104), 0xFFFFFFFF) == 1 )
            {
              if ( (*(_DWORD *)(v119 + 116) & 0x20000001) == 0x20000000 || !KeGetCurrentIrql() )
              {
                *(_QWORD *)(v119 + 704) = 0LL;
                TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v119 + 704));
              }
              else
              {
                NetioInsertWorkQueue((__int64)&TcpCleanupTcbWorkQueue, v119 + 704);
              }
            }
            v120 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(*((_DWORD *)v117 + 26) + 1) << 7);
            if ( !*(_BYTE *)(v120 + 176) )
            {
              PplpLazyInitializeLookasideList(TcpSendRequestPool, v120 + 64);
            }
            ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v120 + 64), v117);
          }
          if ( !v93 )
          {
            break;
          }
          v112 = v198;
        }
        if ( v198 )
        {
          *v113 = 0LL;
          ((void (__fastcall *)(_QWORD *, const wchar_t *))v114)(v198, L"normal");
          TcpFreeSendCompletions(v198);
        }
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        v51 = v195;
      }
      v94 = SpinLock[83];
      if ( v94 )
      {
        v95 = *(_QWORD *)(v94 + 24);
      }
      else
      {
        v95 = 0LL;
      }
      if ( SpinLock[73] + v95 )
      {
        TcpFlushTcbInput(SpinLock);
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      if ( SpinLock[71] || (v96 = SpinLock[83]) != 0 && *(_QWORD *)(v96 + 8) )
      {
        v97 = a2;
        TcpFlushRequestReceive((LARGE_INTEGER *)SpinLock, a2);
      }
      else
      {
        v97 = a2;
      }
      v98 = SpinLock[130];
      if ( (v98 & 1) != 0 )
      {
        if ( v98 == 1 )
        {
LABEL_132:
          if ( (SpinLock[15] & 0x10) != 0 )
          {
            TcpTcbReassemblyEmptyList((__int64)SpinLock);
            if ( dword_1C021B774 )
            {
              if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222703 & 4) != 0 )
              {
                LODWORD(port) = *((_DWORD *)SpinLock + 32);
                v237 = (unsigned __int64)SpinLock;
                McTemplateK0pqqzq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_FLUSH_REASSEMBLY,
                  (const GUID *)&v237,
                  SpinLock,
                  port);
              }
            }
          }
          if ( SpinLock[4] )
          {
            TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
            TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
          }
          if ( (*((_BYTE *)SpinLock + 814) & 0x10) != 0 )
          {
            KeSetEvent((PRKEVENT)SpinLock[139], 0, 0);
          }
          if ( SpinLock[86] )
          {
            if ( v51 <= 2 || v51 == 6 || v51 >= 10 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
            }
            TcpDisconnectTcbComplete(SpinLock, v97);
          }
          v108 = (_QWORD *)SpinLock[87];
          if ( v108 )
          {
            SpinLock[87] = 0LL;
            KeReleaseSpinLockFromDpcLevel(SpinLock);
            if ( dword_1C021B774
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0)
              && (unk_1C0222701 & 0x20) != 0 )
            {
              v173 = SpinLock[2];
              if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
              {
                v174 = 1;
                v175 = 23;
                v176 = 23;
                v177 = 1;
              }
              else
              {
                v174 = 0;
                v176 = *(_WORD *)(v173 + 24);
                v177 = 0;
                v197 = *(unsigned __int16 *)(SpinLock[2] + 24);
                v175 = v197;
              }
              v178 = InetFormatSockAddrAtDispatchLevel(
                       *(_WORD *)(v173 + 24),
                       v174,
                       1,
                       *(const IN_ADDR **)(SpinLock[3] + 16),
                       *(SCOPE_ID *)(SpinLock[3] + 8),
                       *((_WORD *)SpinLock + 57));
              *(_QWORD *)&v238.Data1 = SpinLock;
              *(_QWORD *)v238.Data4 = 0LL;
              v179 = (__int64)v178;
              v180 = SOCKADDR_SIZE(v175);
              InetFormatLocalSockAddrAtDispatchLevel(
                SpinLock[2],
                v177,
                *(_QWORD *)SpinLock[3],
                *((_WORD *)SpinLock + 56));
              v181 = SOCKADDR_SIZE(v176);
              McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_ABORT_TCB_COMPLETE_V1,
                &v238,
                v181,
                v182,
                v180,
                v179,
                0,
                0,
                0,
                (char)SpinLock,
                0);
            }
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))*v108)(v108[1], 0LL, 0LL);
            ExFreePoolWithTag(v108, 'RAcT');
            KeAcquireSpinLockAtDpcLevel(SpinLock);
          }
          return v192;
        }
        i = v98 ^ ((unsigned __int64)(SpinLock + 129) | 1);
      }
      else
      {
        i = SpinLock[130];
      }
      while ( i )
      {
        v100 = (_RTL_BALANCED_NODE *)i;
        v101 = (_QWORD *)(i - 16);
        v102 = i;
        i = *(_QWORD *)(i + 8);
        if ( i )
        {
          v103 = *(_QWORD **)i;
          if ( *(_QWORD *)i )
          {
            do
            {
              i = (unsigned __int64)v103;
              v103 = (_QWORD *)*v103;
            }
            while ( v103 );
          }
        }
        else
        {
          for ( i = v100->ParentValue & 0xFFFFFFFFFFFFFFFCuLL; i; i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL )
          {
            if ( *(_QWORD *)i == v102 )
            {
              break;
            }
            v102 = i;
          }
        }
        RtlRbRemoveNode((PRTL_RB_TREE)(SpinLock + 129), v100);
        v104 = v101[5];
        v105 = v101 + 5;
        if ( (_QWORD *)v104 != v101 + 5 )
        {
          v106 = (_QWORD *)v101[6];
          if ( *(_QWORD **)(v104 + 8) != v105 || (_QWORD *)*v106 != v105 )
          {
            __fastfail(3u);
          }
          *v106 = v104;
          *(_QWORD *)(v104 + 8) = v106;
          v101[6] = v101 + 5;
          *v105 = v105;
        }
        if ( (_QWORD *)SpinLock[127] == v101 )
        {
          SpinLock[127] = 0LL;
        }
        if ( (_QWORD *)SpinLock[128] == v101 )
        {
          SpinLock[128] = 0LL;
        }
        v107 = (char *)SendTrackerTransmitLookaside
             + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( !v107[176] )
        {
          PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)(v107 + 64));
        }
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v107 + 64), v101);
      }
      goto LABEL_132;
    }
    v14 = 0;
    v15 = 0LL;
    if ( (unk_1C0222701 & 0x20) != 0
      && ((v144 = (__int64 *)(SpinLock + 2), (v11 & 0x10) == 0)
        ? (v145 = SOCKADDR_SIZE(*(_WORD *)(SpinLock[2] + 24)), v147 = 0)
        : (v145 = SOCKADDR_SIZE(0x17u), v147 = 1),
          v14 = v145,
          v15 = InetFormatLocalSockAddrAtDispatchLevel(*v144, v147, *v146, *((_WORD *)SpinLock + 56)),
          v5 = InetFormatSockAddrAtDispatchLevel(
                 *(_WORD *)(*v144 + 24),
                 (*((_DWORD *)SpinLock + 29) & 0x10) != 0,
                 1,
                 *(const IN_ADDR **)(SpinLock[3] + 16),
                 *(SCOPE_ID *)(SpinLock[3] + 8),
                 *((_WORD *)SpinLock + 57)),
          dword_1C021B774) )
    {
      if ( TcpipTraceFiltersExist && *((char *)SpinLock + 814) >= 0 || (v229 = 0LL, (unk_1C0222701 & 0x20) == 0) )
      {
        v16 = a2;
      }
      else
      {
        v148 = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[107]);
        v149 = (_KPROCESS *)SpinLock[107];
        v150 = v148;
        v229 = (unsigned __int64)SpinLock;
        v151 = PsGetProcessStartKey(v149);
        v188 = v150;
        v16 = a2;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SHUTDOWN_TCB_V1,
          (const GUID *)&v229,
          v14,
          (__int64)v15,
          v14,
          (__int64)v5,
          a2,
          v188,
          0,
          (char)SpinLock,
          v151);
        v6 = (unsigned int)v194;
      }
    }
    else
    {
      v16 = a2;
    }
    if ( v6 && v16 < 0 )
    {
      if ( !v14 )
      {
        v17 = SpinLock + 2;
        if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
        {
          v18 = 1;
          v193 = 23;
          v19 = 1;
          v20 = 23;
        }
        else
        {
          v18 = 0;
          v19 = 0;
          v20 = *(_WORD *)(SpinLock[2] + 24);
          v193 = v20;
        }
        v21 = SpinLock[3];
        v22 = 14;
        v23 = *((_WORD *)SpinLock + 57);
        v24.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v21 + 8);
        v25 = *(_BYTE **)(v21 + 16);
        v26 = (2 * HIDWORD(KeGetPcr()[1].LockArray) + 1LL) << 7;
        v27 = (char *)InetSockAddrStorage + v26;
        if ( v18 != 1 )
        {
          if ( *(_WORD *)(*v17 + 24) == 23 )
          {
            INETADDR_SETSOCKADDR(0x17u, (PSOCKADDR)((char *)InetSockAddrStorage + v26), v25, v24, v23);
          }
          else
          {
            *((_DWORD *)v27 + 1) = *(_DWORD *)v25;
            *(_WORD *)v27 = 2;
            *((_WORD *)v27 + 1) = v23;
            *((_QWORD *)v27 + 1) = 0LL;
          }
          goto LABEL_23;
        }
        *((_WORD *)v27 + 1) = v23;
        *((_DWORD *)v27 + 1) = 0;
        *(_WORD *)v27 = 23;
        *(IN6_ADDR *)(v27 + 8) = in6addr_v4mappedprefix;
        v27[20] = *v25;
        v27[21] = v25[1];
        v27[22] = v25[2];
        v27[23] = v25[3];
        *((SCOPE_ID *)v27 + 6) = v24;
        v28 = *(_DWORD *)v25;
        v199 = v28;
        if ( v28 != -1 )
        {
          v29 = v28;
          if ( (v28 & 0xF0) == 0xE0 )
          {
            if ( ((unsigned __int8)&v199 & 3) != 0 )
            {
              v29 = v28;
            }
            if ( (v29 & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v29 == 0xFFEF )
              {
                v30 = 4;
              }
              else
              {
                v75 = (_BYTE)v29 == 0xEF;
                v30 = 5;
                if ( !v75 )
                {
                  v30 = 14;
                }
              }
              goto LABEL_19;
            }
          }
          else if ( (_WORD)v28 != 0xFEA9 && (_BYTE)v28 != 127 )
          {
            v30 = 14;
            goto LABEL_19;
          }
        }
        v30 = 2;
LABEL_19:
        if ( v30 == 14 || (_BYTE)v28 == 127 )
        {
          *((_DWORD *)v27 + 6) = 0;
        }
        if ( *((_DWORD *)v27 + 6) >> 28 == v30 )
        {
          *((_DWORD *)v27 + 6) &= 0xFFFFFFFu;
        }
LABEL_23:
        if ( v20 >= 0x23u )
        {
          v201 = sockaddr_size[0];
        }
        else
        {
          v201 = sockaddr_size[v20];
        }
        v31 = SpinLock[3];
        v32 = *((_WORD *)SpinLock + 56);
        v33 = *v17;
        if ( *(_QWORD *)v31 )
        {
          v34 = *(_QWORD *)(*(_QWORD *)v31 + 16LL);
          v35 = *(_BYTE **)v34;
          v36 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v34 + 8);
        }
        else
        {
          v36 = scopeid_unspecified.0;
          v35 = &in6addr_any;
          if ( *(_WORD *)(v33 + 24) != 23 )
          {
            v35 = &in4addr_any;
          }
        }
        v37 = (char *)InetSockAddrStorage + 128 * (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray));
        if ( v19 != 1 )
        {
          if ( *(_WORD *)(v33 + 24) == 23 )
          {
            INETADDR_SETSOCKADDR(0x17u, (PSOCKADDR)v37, v35, (SCOPE_ID)v36, v32);
          }
          else
          {
            *((_DWORD *)v37 + 1) = *(_DWORD *)v35;
            *(_WORD *)v37 = 2;
            *((_WORD *)v37 + 1) = v32;
            *((_QWORD *)v37 + 1) = 0LL;
          }
LABEL_36:
          if ( v193 >= 0x23u )
          {
            v40 = sockaddr_size[0];
          }
          else
          {
            v40 = sockaddr_size[v193];
          }
          v41 = *((_DWORD *)SpinLock + 27);
          v42 = (_KPROCESS *)SpinLock[107];
          memset(Src, 0, sizeof(Src));
          if ( v37 && v40 )
          {
            memmove(Src, v37, v40);
          }
          if ( v27 && (_BYTE)v201 )
          {
            memmove((char *)&Src[3] + 4, v27, (unsigned __int8)v201);
          }
          LODWORD(Src[7]) = a2;
          Src[11] = __PAIR64__((unsigned int)v194, v41);
          Src[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          if ( v42 )
          {
            LODWORD(Src[9]) = (unsigned int)PsGetProcessId(v42);
            Src[10] = PsGetProcessStartKey(v42);
          }
          else
          {
            LODWORD(Src[9]) = -1;
            Src[10] = -1LL;
          }
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
          if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
          {
            ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
          }
          v43 = TcpFailureTraceRingBuffer;
          memmove(
            (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
                   + *(_DWORD *)TcpFailureTraceRingBuffer
                   * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer
                                                                                  + 1)
                                                                                - 1))),
            Src,
            *(unsigned int *)TcpFailureTraceRingBuffer);
          ++v43[2];
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
          goto LABEL_49;
        }
        *(_WORD *)v37 = 23;
        *((_WORD *)v37 + 1) = v32;
        *((_DWORD *)v37 + 1) = 0;
        *(IN6_ADDR *)(v37 + 8) = in6addr_v4mappedprefix;
        v37[20] = *v35;
        v37[21] = v35[1];
        v37[22] = v35[2];
        v37[23] = v35[3];
        *((struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)v37 + 6) = v36;
        v38 = *(_DWORD *)v35;
        v200 = v38;
        if ( v38 == -1 )
        {
          v22 = 2;
        }
        else
        {
          v39 = v38;
          if ( (v38 & 0xF0) == 0xE0 )
          {
            if ( ((unsigned __int8)&v200 & 3) != 0 )
            {
              v39 = v38;
            }
            if ( (v39 & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v39 == 0xFFEF )
              {
                v22 = 4;
              }
              else if ( (_BYTE)v39 == 0xEF )
              {
                v22 = 5;
              }
              goto LABEL_32;
            }
          }
          else if ( (_WORD)v38 != 0xFEA9 && (_BYTE)v38 != 127 )
          {
            goto LABEL_32;
          }
          v22 = 2;
        }
LABEL_32:
        if ( v22 == 14 || (_BYTE)v38 == 127 )
        {
          *((_DWORD *)v37 + 6) = 0;
        }
        if ( *((_DWORD *)v37 + 6) >> 28 == v22 )
        {
          *((_DWORD *)v37 + 6) &= 0xFFFFFFFu;
        }
        goto LABEL_36;
      }
      TcpRecentFailureTrace(v14, v15, v14, v5, (_KPROCESS *)SpinLock[107], v16, *((_DWORD *)SpinLock + 27), v6);
    }
LABEL_49:
    v45 = *((unsigned __int16 *)SpinLock + 62);
    v44 = *((_WORD *)SpinLock + 62);
    LOWORD(v45) = *((_WORD *)SpinLock + 62) & 0x1F;
    if ( (((*((_BYTE *)SpinLock + 116) & 1) != 0 && (_WORD)v45 != 0) & *((_BYTE *)SpinLock + 806)) != 0
      && (_WORD)v45 != 19 )
    {
      v228 = 0;
      CurrentTime.QuadPart = 0LL;
      switch ( (_WORD)v45 )
      {
        case 0x15:
          v227 = 1;
          v152 = -1073741823;
          break;
        case 0x16:
          v227 = 7;
          v152 = -1073741823;
          break;
        case 0x10:
          v152 = -1073741823;
          v227 = 2;
          break;
        case 0x12:
          v227 = 3;
          v152 = -1073741823;
          break;
        default:
          if ( a2 == -1073741643 )
          {
            v227 = 4;
            v152 = -1073741823;
          }
          else if ( SpinLock[65] )
          {
            if ( a2 == -1073741247 && SpinLock[58] )
            {
              v227 = 6;
              v152 = -1073741823;
            }
            else
            {
              v227 = 0;
              v152 = 0;
              if ( (_WORD)v45 != 7 )
              {
                v152 = -1073741267;
              }
            }
          }
          else
          {
            v152 = -1073741823;
            v227 = 5;
          }
          break;
      }
      if ( dword_1C021B774 && (unk_1C022270B & 0x40) != 0 )
      {
        LODWORD(v187) = v152;
        LODWORD(v186) = a2;
        v184 = (PEVENT_DATA_DESCRIPTOR)SpinLock[65];
        LODWORD(port) = v44 & 0x1F;
        v235 = (unsigned __int64)SpinLock;
        McTemplateK0pqxqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v45,
          (const GUID *)&v235,
          SpinLock,
          port,
          v184,
          v186,
          v187);
      }
      v224[1] = SpinLock[65];
      v153 = *((_WORD *)SpinLock + 62) & 0x1F;
      v225 = a2;
      v226 = v153;
      KeQuerySystemTimePrecise(&CurrentTime);
      v154 = SpinLock[3];
      v155 = SpinLock[2];
      v224[0] = (__int64)(CurrentTime.QuadPart - SpinLock[110]) / 10000;
      v156 = *(void (__fastcall **)(__int64, int, int, __int64))(*(_QWORD *)(v155 + 48) + 304LL);
      if ( v156 )
      {
        if ( v156 == IpNlpFeatureFallbackUpdate )
        {
          IpNlpFeatureFallbackUpdate(v154, 0, v152, (__int64)v224);
        }
        else
        {
          v156(v154, 0, v152, (__int64)v224);
        }
      }
    }
    v46 = SpinLock[3];
    v47 = SpinLock[2];
    v48 = *((_DWORD *)SpinLock + 180) >> 3;
    memset(v223, 0, 0x68uLL);
    v49 = *(_QWORD *)(v47 + 48);
    v223[0] = v46;
    LODWORD(v223[2]) = 1;
    HIDWORD(v223[2]) = v48;
    v50 = *(__int64 (__fastcall **)(__int64))(v49 + 88);
    if ( v50 == IpNlpSetPathInfo )
    {
      IpNlpSetPathInfo((__int64)v223);
    }
    else
    {
      v50((__int64)v223);
    }
    LockArray_high = v195;
    goto LABEL_53;
  }
  if ( (v11 & 0x200000) != 0 )
  {
    v128 = SpinLock + 70;
  }
  else
  {
    v128 = (PKSPIN_LOCK)SpinLock[83];
  }
  v129 = *v128;
  v130 = *(_BYTE *)v129;
  if ( (*(_BYTE *)v129 & 1) == 0 )
  {
    *(_DWORD *)(v129 + 4) = a2;
    *(_BYTE *)v129 = v130 | 1;
    *(_DWORD *)(v129 + 16) = v6;
  }
  return v192;
}
