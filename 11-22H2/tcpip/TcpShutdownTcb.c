/*
 * XREFs of TcpShutdownTcb @ 0x1C0011580
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0017028 (TcpAbortTcbDelivery.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026148 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C002C634 (TcpAbortTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEAC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C002FAE8 (TcpDisconnectTcb.c)
 *     TcpDeliverFinToClient @ 0x1C004A920 (TcpDeliverFinToClient.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C006B490 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5670 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpTraceConnectionSummary @ 0x1C0001CB0 (TcpTraceConnectionSummary.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002234 (TcpTcbSignalNotificationChannelEvent.c)
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpFlushRequestReceive @ 0x1C00023E4 (TcpFlushRequestReceive.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0004BA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     IpNlpSetPathInfo @ 0x1C0012910 (IpNlpSetPathInfo.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0012FC8 (AleNotifyEndpointDeactivate.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026148 (TcpCreateAndConnectTcbComplete.c)
 *     TcpFreeSendCompletions @ 0x1C0027B08 (TcpFreeSendCompletions.c)
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbHeaderSend @ 0x1C0039710 (TcpTcbHeaderSend.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     _tlgKeywordOn @ 0x1C0056BEC (_tlgKeywordOn.c)
 *     TcpDisconnectTcbComplete @ 0x1C0086858 (TcpDisconnectTcbComplete.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0087668 (OlmQueryBindingHandleByTcb.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C008CE48 (TcpDropSynRcvdFromPartition.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0096178 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00AC55C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     NetioHistogramUpload @ 0x1C00BF2E0 (NetioHistogramUpload.c)
 *     TcpRecentFailureTrace @ 0x1C00CECE0 (TcpRecentFailureTrace.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C00DC0C4 (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00DC1B2 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C0145B34 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     McTemplateK0pqxqq_EtwWriteTransfer @ 0x1C0146FDC (McTemplateK0pqxqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014783C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0147924 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0152C04 (TcpTcbReassemblyEmptyList.c)
 *     TcpFlushTcbInput @ 0x1C0153460 (TcpFlushTcbInput.c)
 *     WfpStringCchCopyA @ 0x1C017C200 (WfpStringCchCopyA.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C018D9F0 (IpNlpFeatureFallbackUpdate.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01CB6C4 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

__int64 __fastcall TcpShutdownTcb(unsigned int *SpinLock, int a2, int a3, int a4)
{
  unsigned int LockArray_high; // r12d
  __int64 v5; // r13
  int v6; // r14d
  KSPIN_LOCK v9; // rbx
  KSPIN_LOCK *v10; // rsi
  unsigned __int64 v11; // rbx
  unsigned int v12; // ecx
  unsigned __int64 v13; // rbx
  int v14; // edx
  UCHAR v15; // r15
  __int64 v16; // r12
  int v17; // esi
  PKSPIN_LOCK v18; // r15
  char v19; // r8
  char v20; // r12
  unsigned __int16 v21; // si
  KSPIN_LOCK v22; // rcx
  int v23; // r14d
  __int16 v24; // r9
  int v25; // eax
  __int128 *v26; // r10
  __int64 v27; // rdx
  char *v28; // r13
  int v29; // ecx
  int v30; // edx
  int v31; // edx
  KSPIN_LOCK v32; // rax
  __int16 v33; // r9
  KSPIN_LOCK v34; // rdx
  __int64 v35; // rax
  __int128 *v36; // r8
  int Value; // eax
  char *v38; // rsi
  int v39; // ecx
  int v40; // edx
  UCHAR v41; // r15
  unsigned int v42; // r12d
  struct _KPROCESS *v43; // r14
  _DWORD *v44; // rsi
  char v45; // r8
  int v46; // edx
  KSPIN_LOCK v47; // rsi
  KSPIN_LOCK v48; // r14
  unsigned int v49; // r15d
  __int64 v50; // rax
  void (__fastcall *v51)(_QWORD *); // rax
  int v52; // r13d
  unsigned __int32 v53; // r14d
  unsigned __int64 v54; // r8
  __int64 MaximumProcessorCount; // r15
  __int64 v56; // rsi
  __int64 v57; // rcx
  unsigned __int64 v58; // rdx
  KSPIN_LOCK v59; // r9
  __int64 v60; // r12
  __int64 v61; // rcx
  KSPIN_LOCK v62; // r15
  __int16 v63; // r14
  char *v64; // rbx
  PKSPIN_LOCK v65; // rsi
  unsigned int v66; // eax
  KSPIN_LOCK v67; // r11
  __int16 v68; // r8
  __int16 v69; // r9
  __int64 v70; // r10
  __int64 v71; // rdx
  __int64 *v72; // rcx
  KSPIN_LOCK v73; // rbx
  int v74; // eax
  __int64 v75; // rsi
  bool v76; // zf
  signed __int32 v77; // ecx
  __int64 v78; // rsi
  KSPIN_LOCK v79; // r15
  unsigned __int64 v80; // r14
  PRTL_DYNAMIC_HASH_TABLE *v81; // rbx
  PKSPIN_LOCK v82; // rsi
  __int64 v83; // rax
  __int64 v84; // rdx
  KSPIN_LOCK v85; // rax
  int v86; // ebx
  __int64 v87; // rdx
  KSPIN_LOCK v88; // rax
  KSPIN_LOCK v89; // rax
  KSPIN_LOCK v90; // rcx
  KSPIN_LOCK v91; // rcx
  PVOID *p_Entry; // rdx
  KSPIN_LOCK v93; // rax
  _QWORD *v94; // rsi
  KSPIN_LOCK v95; // rcx
  __int64 v96; // rcx
  KSPIN_LOCK v97; // rcx
  KSPIN_LOCK v98; // rax
  KSPIN_LOCK v99; // rax
  unsigned __int64 i; // rbx
  _RTL_BALANCED_NODE *v101; // rdx
  _QWORD *v102; // rsi
  unsigned __int64 v103; // rcx
  _QWORD *v104; // rax
  __int64 v105; // rcx
  _QWORD *v106; // rax
  _QWORD *v107; // rdx
  char *v108; // r14
  _QWORD *v109; // r14
  __int64 v111; // r8
  __int64 v112; // r15
  __int64 *v113; // r12
  void (__fastcall *v114)(__int64, const wchar_t *, __int64, unsigned __int64); // r13
  __int64 *v115; // rbx
  unsigned __int64 v116; // r9
  _QWORD *v117; // r14
  void (__fastcall *v118)(__int64, const wchar_t *, __int64, unsigned __int64); // rax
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
  int v140; // r8d
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v142; // rcx
  char v143; // si
  char ProcessStartKey; // al
  PKSPIN_LOCK v145; // rsi
  UCHAR v146; // al
  _QWORD *v147; // r8
  __int64 v148; // rdx
  unsigned __int8 v149; // al
  KSPIN_LOCK v150; // rcx
  char v151; // si
  char v152; // al
  unsigned int v153; // esi
  int v154; // eax
  KSPIN_LOCK v155; // r10
  KSPIN_LOCK v156; // rax
  void (__fastcall *v157)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *); // rax
  unsigned int v158; // r10d
  int v159; // r11d
  unsigned __int64 v160; // r12
  __int64 BindingHandleByTcb; // rax
  __int64 v162; // rdx
  __int16 v163; // r14
  PKSPIN_LOCK v164; // rsi
  __int16 v165; // r14
  PKSPIN_LOCK v166; // rsi
  KSPIN_LOCK v167; // r10
  int v168; // edx
  ADDRESS_FAMILY v169; // bx
  ADDRESS_FAMILY v170; // r14
  unsigned __int8 v171; // r15
  __int64 v172; // rsi
  int v173; // ebx
  UCHAR v174; // al
  __int64 v175; // r9
  KSPIN_LOCK v176; // rcx
  KSPIN_LOCK v177; // r11
  int v178; // edx
  ADDRESS_FAMILY v179; // bx
  ADDRESS_FAMILY v180; // r15
  unsigned __int8 v181; // r12
  __int64 v182; // rax
  __int64 v183; // rsi
  int v184; // ebx
  UCHAR v185; // al
  __int64 v186; // rdx
  int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  unsigned int BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  int v189; // [rsp+28h] [rbp-D8h]
  char v190; // [rsp+28h] [rbp-D8h]
  char v191; // [rsp+28h] [rbp-D8h]
  char v192; // [rsp+28h] [rbp-D8h]
  int v193; // [rsp+30h] [rbp-D0h]
  char v194; // [rsp+40h] [rbp-C0h]
  char v196; // [rsp+64h] [rbp-9Ch] BYREF
  char v197; // [rsp+65h] [rbp-9Bh] BYREF
  unsigned __int8 v198; // [rsp+66h] [rbp-9Ah]
  unsigned __int16 v199; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v200; // [rsp+70h] [rbp-90h]
  int v201; // [rsp+78h] [rbp-88h]
  __int16 v202; // [rsp+7Ch] [rbp-84h] BYREF
  int v203; // [rsp+80h] [rbp-80h] BYREF
  __int64 v204; // [rsp+88h] [rbp-78h] BYREF
  int v205; // [rsp+90h] [rbp-70h] BYREF
  int v206; // [rsp+94h] [rbp-6Ch] BYREF
  int v207; // [rsp+98h] [rbp-68h]
  int v208; // [rsp+9Ch] [rbp-64h]
  __int64 v209; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v211; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v212; // [rsp+B8h] [rbp-48h] BYREF
  PVOID Entry; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _WORD Argument2[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v216; // [rsp+E4h] [rbp-1Ch]
  __int64 v217; // [rsp+E8h] [rbp-18h]
  __int64 v218; // [rsp+F0h] [rbp-10h]
  __int64 v219; // [rsp+F8h] [rbp-8h]
  __int16 v220; // [rsp+100h] [rbp+0h]
  __int16 v221; // [rsp+102h] [rbp+2h]
  int v222; // [rsp+104h] [rbp+4h]
  int v223; // [rsp+108h] [rbp+8h]
  int v224; // [rsp+10Ch] [rbp+Ch]
  struct _KLOCK_QUEUE_HANDLE v225; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v226; // [rsp+128h] [rbp+28h] BYREF
  __int128 v227; // [rsp+140h] [rbp+40h]
  __int64 v228; // [rsp+150h] [rbp+50h]
  _QWORD v229[14]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v230[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  int v231; // [rsp+1E0h] [rbp+E0h]
  int v232; // [rsp+1E4h] [rbp+E4h]
  int v233; // [rsp+1E8h] [rbp+E8h]
  int v234; // [rsp+1ECh] [rbp+ECh]
  __int128 v235; // [rsp+1F0h] [rbp+F0h] BYREF
  KSPIN_LOCK v236; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v237; // [rsp+208h] [rbp+108h]
  int v238; // [rsp+20Ch] [rbp+10Ch]
  __int128 v239; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v240[2]; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v241[2]; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v242[2]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v243[2]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v244[2]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD Src[12]; // [rsp+270h] [rbp+170h] BYREF
  char v246[32]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int16 *v247; // [rsp+2F0h] [rbp+1F0h]
  __int64 v248; // [rsp+2F8h] [rbp+1F8h]
  _BYTE *v249; // [rsp+300h] [rbp+200h]
  __int64 v250; // [rsp+308h] [rbp+208h]
  _BYTE v251[192]; // [rsp+310h] [rbp+210h] BYREF

  LODWORD(v200) = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = 0LL;
  v208 = a3;
  v6 = a4;
  v201 = LockArray_high;
  v198 = 0;
  if ( _bittest64(&TcpStartedModules, 8u) )
  {
    v9 = MEMORY[0xFFFFF78000000008];
    v10 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v10[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v121 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v122 = PerformanceFrequency;
      v123 = v121;
      v124 = *((unsigned __int16 *)v10 + 16);
      v125 = (((1000000 * HIDWORD(v121.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + 1000000LL * v121.LowPart)
           / PerformanceFrequency.QuadPart
           + ((1000000 * HIDWORD(v121.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      v126 = v124 - 1;
      if ( !(_WORD)v124 )
        v126 = 2;
      if ( (__int64)(v10[v126 + 5] - v123.QuadPart) > 0 )
        v10[v124 + 5] = v10[v126 + 5];
      else
        v10[v124 + 5] = v123.QuadPart;
      if ( (__int64)(v10[v126 + 11] - v125) > 0 )
      {
        v10[v124 + 11] = v10[v126 + 11];
        v125 = v10[v126 + 11];
      }
      else
      {
        v10[v124 + 11] = v125;
      }
      v10[v124 + 8] = v122.QuadPart;
      v10[v124 + 14] = v9;
      v127 = *((_WORD *)v10 + 16) + 1;
      v10[2] = v125;
      v10[3] = v9;
      *((_WORD *)v10 + 16) = v127 % 3u;
    }
    v11 = v10[2];
  }
  else
  {
    v11 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v12 = SpinLock[29];
  v13 = v11 / 0x3E8;
  if ( (v12 & 0x600000) == 0 )
  {
    v14 = 23;
    if ( !*((_QWORD *)SpinLock + 3) )
    {
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0221741 & 0x20) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 107));
        v142 = *((_QWORD *)SpinLock + 107);
        v143 = ProcessId;
        v240[1] = 0LL;
        v240[0] = SpinLock;
        ProcessStartKey = PsGetProcessStartKey(v142);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SHUTDOWN_TCB_V1,
          (unsigned int)v240,
          0,
          0LL,
          0,
          0LL,
          a2,
          v143,
          0,
          (char)SpinLock,
          ProcessStartKey);
      }
LABEL_53:
      SpinLock[30] |= 2u;
      v52 = SpinLock[27];
      v201 = v52;
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0221741 & 0x40) != 0 )
      {
        v191 = SpinLock[33];
        v242[1] = 0LL;
        v242[0] = SpinLock;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v14,
          (unsigned int)v242,
          v52,
          0,
          v191,
          (char)SpinLock);
      }
      SpinLock[27] = 0;
      KeQuerySystemTimePrecise(SpinLock + 224);
      if ( (byte_1C0221748 & 0x10) != 0
        || !TcpipIsServerSKU
        && (unsigned int)dword_1C021A798 > 0x10
        && (unsigned __int8)tlgKeywordOn(&dword_1C021A798, 0x200000000000LL) )
      {
        TcpTraceConnectionSummary((__int64)SpinLock);
      }
      v53 = dword_1C02218F4;
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v56 = LockArray_high;
      v57 = (SpinLock[31] & 0x1F) + 24LL * LockArray_high;
      ++*((_QWORD *)P + v57);
      v58 = (unsigned __int64)qword_1C0223068;
      v59 = SpinLock[200] & 7;
      if ( qword_1C0223068 )
      {
        if ( TcpCongestionAlgorithmHistogram )
        {
          if ( TcpCongestionAlgorithmHistogram == 1 )
          {
            v54 = (unsigned int)dword_1C0223060;
            if ( dword_1C0223064 >= (unsigned int)dword_1C0223060 )
            {
              if ( (unsigned int)v59 >= dword_1C0223060 )
              {
                if ( (unsigned int)v59 < dword_1C0223064 )
                {
                  v59 = (unsigned int)(v59 - dword_1C0223060);
                  v158 = 0;
                  v159 = 60;
                  v160 = ((unsigned __int16)word_1C022305C - 2LL)
                       * ((unsigned __int16)word_1C022305C - 2LL)
                       * ((unsigned __int16)word_1C022305C - 2LL)
                       * ((unsigned __int16)word_1C022305C - 2LL)
                       * ((unsigned __int16)word_1C022305C - 2LL)
                       * (unsigned __int64)(unsigned int)v59
                       / (unsigned int)(dword_1C0223064 - dword_1C0223060);
                  do
                  {
                    v158 = 2 * v158 + 1;
                    v54 = v158 * v158 * v158 * v158 * (unsigned __int64)v158;
                    v58 = v160 >> v159;
                    if ( v54 > v160 >> v159 )
                      --v158;
                    v159 -= 5;
                  }
                  while ( v159 >= 0 );
                  if ( v158 > (unsigned int)v59 )
                    v158 = v59;
                  ++*((_DWORD *)qword_1C0223068 + v158 + 1);
                }
                else
                {
                  ++*((_DWORD *)qword_1C0223068 + (unsigned __int16)word_1C022305C - 1);
                }
              }
              else
              {
                ++*(_DWORD *)qword_1C0223068;
              }
            }
          }
        }
        else if ( (unsigned int)v59 < (unsigned __int16)word_1C022305C )
        {
          ++*((_DWORD *)qword_1C0223068 + v59);
        }
      }
      if ( (unsigned int)v13 > v53 && v53 == _InterlockedCompareExchange(&dword_1C02218F4, v13 + 7200000, v53) )
      {
        memset(v251, 0, sizeof(v251));
        v132 = (__int64 *)v251;
        v133 = (_BYTE *)P - v251;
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
        if ( (unsigned int)dword_1C021A798 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1C021A798, 0x400000000000LL) )
        {
          v202 = 24;
          v247 = &v202;
          v248 = 2LL;
          v249 = v251;
          v250 = 192LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (int)&dword_1C021A798,
            (int)&dword_1C01E8AEE,
            0,
            0,
            4u,
            (PEVENT_DATA_DESCRIPTOR)v246);
        }
        NetioHistogramUpload(&TcpCongestionAlgorithmHistogram, v131, "TcpCongestionAlgorithm");
        NetioHistogramUpload(&TcpConnectionSetupTimeHistogram, v137, "TcpConnectionSetupTime");
      }
      v60 = 192 * v56;
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v60 + 136) += *((_QWORD *)SpinLock + 49);
      v61 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL);
      *(_QWORD *)(v61 + v60 + 144) += SpinLock[284];
      if ( (*((_BYTE *)SpinLock + 814) & 0x20) != 0 )
      {
        if ( !*((_QWORD *)SpinLock + 57) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v61, v58, v54, v59) )
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(SpinLock);
        LOBYTE(v162) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v162, BindingHandleByTcb);
        *((_WORD *)SpinLock + 407) &= ~0x20u;
      }
      v62 = *((_QWORD *)SpinLock + 7);
      v63 = PartitionCount;
      v64 = (char *)PartitionTable + 192 * (v62 % (unsigned __int16)PartitionCount);
      v65 = *(PKSPIN_LOCK *)v64;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v64, &LockHandle);
      while ( *((_DWORD *)v65 + 2) )
        ;
      if ( v63 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v163 = PartitionCount;
          v64 = (char *)PartitionTable + 192 * (v62 % (unsigned __int16)PartitionCount);
          v164 = *(PKSPIN_LOCK *)v64;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v64, &LockHandle);
          while ( *((_DWORD *)v164 + 2) )
            ;
        }
        while ( v163 != PartitionCount );
      }
      v66 = SpinLock[29];
      if ( (v66 & 4) != 0 )
      {
        v196 = 0;
        if ( (v66 & 8) != 0 )
        {
          SpinLock[29] = v66 & 0xFFFFFFF7;
          RtlCleanupTimerWheelEntry(*((_QWORD *)v64 + 8), SpinLock + 292, &v196);
          if ( v196 )
          {
            NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v64 + 8));
            if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v64 + 8)) )
              RtlSuspendTimerWheel(*((_QWORD *)v64 + 8));
            TcpPartitionUpdateNextExpirationTick((__int64)v64, NextExpirationTimerWheelTick);
          }
          if ( !SpinLock[26] )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
            TcpCleanupTcb(SpinLock);
        }
        v67 = *((_QWORD *)SpinLock + 3);
        v68 = *((_WORD *)SpinLock + 56);
        v69 = *((_WORD *)SpinLock + 57);
        v70 = *(_QWORD *)v67;
        v71 = *(_QWORD *)(v67 + 16);
        Argument2[0] = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v72 = *(__int64 **)(v70 + 16);
        v216 = v52 + 1;
        Argument2[1] = 0;
        v217 = 1LL;
        v218 = *v72;
        v219 = v71;
        v220 = v68;
        v221 = v69;
        v222 = *((_DWORD *)v72 + 2);
        v223 = *(_DWORD *)(v67 + 8);
        v224 = *(_DWORD *)(*(_QWORD *)(v70 + 8) + 8LL);
        ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
        SpinLock[29] &= ~4u;
        v227 = 0LL;
        v228 = 0LL;
        RtlRemoveEntryHashTable(
          *((PRTL_DYNAMIC_HASH_TABLE *)v64 + 1),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 10),
          0LL);
        if ( (SpinLock[204] & 8) != 0 )
          TcpDropSynRcvdFromPartition(v64, (SpinLock[204] & 0x10) != 0, (SpinLock[31] & 0x2000) != 0);
        v73 = *((_QWORD *)SpinLock + 114);
        if ( v73 )
        {
          v74 = *(_DWORD *)(v73 + 48);
          memset(&v226, 0, sizeof(v226));
          if ( (v74 & 4) != 0 )
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v73 + 352) + 24LL) + 36LL));
          if ( (unsigned int)AleNotifyEndpointDeactivate((PKSPIN_LOCK)v73) != 259 )
          {
            v75 = 0LL;
            v209 = 0LL;
            if ( gAleDebugEnabled )
            {
              v75 = WfpPoolAllocNonPaged(34LL, 1281715265LL, &v209);
              if ( !v75 )
                WfpStringCchCopyA("WfpAleEndpointDeactivationHandler", 34LL, v209);
            }
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v73, &v226);
            while ( *(_DWORD *)(v73 + 8) )
              ;
            v76 = gAleDebugEnabled == 1;
            *(_QWORD *)(v73 + 16) = KeGetCurrentThread();
            if ( v76 && !v75 )
              *(_QWORD *)(v73 + 24) = v209;
            v200 = (volatile signed __int32 *)(v73 + 128);
            while ( 1 )
            {
              v77 = *v200;
              if ( (*v200 & 1) == 0 )
                break;
              if ( v77 == _InterlockedCompareExchange(v200, v77 & 0xFFFFFFFE, v77) )
              {
                if ( (v77 & 0xFFFFFFFE) < 4 )
                {
                  (*((void (__fastcall **)(_QWORD))v200 + 2))(*((_QWORD *)v200 + 1));
                  if ( gAleDebugEnabled )
                  {
                    if ( *((_QWORD *)v200 + 3) != 0xBADBADFABADBADFAuLL )
                      WfpPoolFree(v200 + 6);
                  }
                }
                break;
              }
            }
            v76 = gAleDebugEnabled == 1;
            v78 = 0LL;
            *(_QWORD *)(v73 + 16) = 0LL;
            v212 = 0LL;
            if ( v76 )
            {
              v78 = *(_QWORD *)(v73 + 24);
              v212 = v78;
              *(_QWORD *)(v73 + 24) = 0LL;
            }
            KeReleaseInStackQueuedSpinLock(&v226);
            if ( gAleDebugEnabled == 1 && v78 )
              WfpPoolFree(&v212);
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v79 = *((_QWORD *)SpinLock + 10);
        v80 = (unsigned __int16)PartitionCount;
        SpinLock[29] &= ~4u;
        memset(&v225, 0, sizeof(v225));
        v81 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v79 % v80));
        v82 = (PKSPIN_LOCK)*v81;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v81)->Flags, &v225);
        while ( *((_DWORD *)v82 + 2) )
          ;
        if ( (_WORD)v80 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v225);
            v165 = PartitionCount;
            v81 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v79 % (unsigned __int16)PartitionCount));
            v166 = (PKSPIN_LOCK)*v81;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v81)->Flags, &v225);
            while ( *((_DWORD *)v166 + 2) )
              ;
          }
          while ( v165 != PartitionCount );
        }
        RtlRemoveEntryHashTable(v81[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 16), 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v225);
        LODWORD(v83) = HIDWORD(KeGetPcr()[1].LockArray);
        v84 = 3 * v83;
        v85 = *((_QWORD *)SpinLock + 2);
        --*(_DWORD *)((v84 << 6) + *(_QWORD *)(v85 + 128) + 68);
      }
      else
      {
        v197 = 0;
        if ( (v66 & 8) != 0 )
        {
          SpinLock[29] = v66 & 0xFFFFFFF7;
          RtlCleanupTimerWheelEntry(*((_QWORD *)v64 + 8), SpinLock + 292, &v197);
          if ( v197 )
          {
            v139 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v64 + 8));
            if ( !v139 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v64 + 8)) )
              RtlSuspendTimerWheel(*((_QWORD *)v64 + 8));
            TcpPartitionUpdateNextExpirationTick((__int64)v64, v139);
          }
          if ( !SpinLock[26] )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
            TcpCleanupTcb(SpinLock);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v86 = a2;
      if ( v52 >= 3 && v52 != 10 )
      {
        v85 = a2 + 0x80000000;
        if ( (v85 & 0x80000000) == 0LL && a2 != -1073741299 )
        {
          if ( byte_1C0221741 < 0 )
          {
            v167 = *((_QWORD *)SpinLock + 2);
            if ( (SpinLock[29] & 0x10) != 0 )
            {
              v168 = 1;
              v169 = 23;
              v170 = 23;
              v171 = 1;
            }
            else
            {
              v169 = *(_WORD *)(v167 + 24);
              v170 = v169;
              v168 = 0;
              v171 = 0;
            }
            v172 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(v167 + 24),
                     v168,
                     1,
                     *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                     *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                     *((_WORD *)SpinLock + 57));
            v173 = SOCKADDR_SIZE(v169);
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 2),
              v171,
              **((_QWORD **)SpinLock + 3),
              *((unsigned __int16 *)SpinLock + 56));
            v174 = SOCKADDR_SIZE(v170);
            McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v174,
              (_DWORD)SpinLock,
              BugCheckParameter4,
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v174,
              v175,
              v173,
              v172,
              10);
            v86 = a2;
          }
          TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
      }
      if ( (*((_BYTE *)SpinLock + 814) & 2) != 0 )
      {
        v85 = *((_QWORD *)SpinLock + 116);
        if ( v85 )
        {
          v85 = *(_QWORD *)(v85 + 8);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v85 + 24) + 144LL));
        }
      }
      if ( v52 )
      {
        if ( v52 < 4 )
        {
          LODWORD(v85) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v85 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
          if ( (SpinLock[30] & 1) != 0 )
            v198 = 1;
          if ( (SpinLock[29] & 1) != 0 )
          {
            if ( *((_QWORD *)SpinLock + 86) )
              TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)SpinLock);
          }
          else if ( v52 == 3 )
          {
            if ( (*((_WORD *)SpinLock + 407) & 0x100) != 0 )
            {
              if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 104)) == 1 )
              {
                v176 = *((_QWORD *)SpinLock + 104);
                v238 = 0;
                v236 = *((_QWORD *)SpinLock + 84);
                v237 = SpinLock[170];
                (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v176 + 208) + 24LL))(
                  *(_QWORD *)(v176 + 216),
                  &v236);
                ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 104));
              }
              *((_WORD *)SpinLock + 407) &= ~0x100u;
            }
            *((_QWORD *)SpinLock + 84) = 0LL;
          }
        }
        else if ( v52 == 4 || v52 == 7 )
        {
          LODWORD(v85) = HIDWORD(KeGetPcr()[1].LockArray);
          v87 = 3 * v85;
          v88 = *((_QWORD *)SpinLock + 2);
          --*(_DWORD *)((v87 << 6) + *(_QWORD *)(v88 + 128) + 16);
          LODWORD(v88) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v88 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
        }
      }
      if ( (v208 & 1) != 0 && (SpinLock[30] & 1) == 0 && (SpinLock[29] & 0x100) == 0 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
        v89 = *((_QWORD *)SpinLock + 11);
        v90 = *((_QWORD *)SpinLock + 12);
        v203 = 3;
        (*(void (__fastcall **)(KSPIN_LOCK, int *))(v89 + 8))(v90, &v203);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      v91 = *((_QWORD *)SpinLock + 58);
      p_Entry = &Entry;
      for ( Entry = 0LL; v91; v91 = *((_QWORD *)SpinLock + 58) )
      {
        *((_QWORD *)SpinLock + 58) = *(_QWORD *)v91;
        *(_DWORD *)(v91 + 56) = v86;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v91 + 40), 0xFFFFFFFF) == 1 )
        {
          *p_Entry = (PVOID)v91;
          p_Entry = (PVOID *)v91;
        }
      }
      *p_Entry = 0LL;
      v93 = *((_QWORD *)SpinLock + 2);
      v94 = Entry;
      *((_QWORD *)SpinLock + 59) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v93 + 128) + v60 + 80) -= *((_QWORD *)SpinLock + 57);
      LODWORD(v93) = SpinLock[32];
      *((_QWORD *)SpinLock + 57) = 0LL;
      SpinLock[33] = v93;
      *((_QWORD *)SpinLock + 60) = 0LL;
      if ( v94 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        v204 = 0LL;
        v112 = 0LL;
        v113 = &v204;
        v114 = 0LL;
        while ( 1 )
        {
          v115 = v94 + 10;
          v116 = v94[10];
          v117 = v94;
          v94 = (_QWORD *)*v94;
          if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v116 + 814) < 0) )
          {
            v239 = 0LL;
            if ( (byte_1C0221742 & 0x40) != 0 )
            {
              v193 = *((_DWORD *)v117 + 23);
              v192 = *((_BYTE *)v117 + 64) - *((_BYTE *)v117 + 24);
              v239 = v116;
              McTemplateK0pzqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_SEND_COMPLETE,
                (unsigned int)&v239,
                v116,
                (__int64)L"normal",
                v192,
                v193);
            }
          }
          v118 = (void (__fastcall *)(__int64, const wchar_t *, __int64, unsigned __int64))v117[4];
          if ( (v117[9] & 8) != 0 )
          {
            if ( v114 != v118 )
            {
              if ( v112 )
              {
                *v113 = 0LL;
                v114(v204, L"normal", v111, v116);
                TcpFreeSendCompletions(v204);
                v204 = 0LL;
                v113 = &v204;
              }
              v114 = (void (__fastcall *)(__int64, const wchar_t *, __int64, unsigned __int64))v117[4];
            }
            v117[8] -= v117[3];
            *v113 = (__int64)(v117 + 5);
            v113 = v117 + 5;
          }
          else
          {
            v118(v117[6], (const wchar_t *)*((unsigned int *)v117 + 14), v117[8] - v117[3], v116);
            v119 = *v115;
            if ( !*(_DWORD *)(v119 + 104) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v119 + 104), 0xFFFFFFFF) == 1 )
            {
              if ( (*(_DWORD *)(v119 + 116) & 0x20000001) == 0x20000000 || !KeGetCurrentIrql() )
              {
                *(_QWORD *)(v119 + 704) = 0LL;
                TcpCleanupTcbWorkQueueRoutine();
              }
              else
              {
                NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v119 + 704);
              }
            }
            v120 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(*((_DWORD *)v117 + 26) + 1) << 7);
            if ( !*(_BYTE *)(v120 + 176) )
              PplpLazyInitializeLookasideList(TcpSendRequestPool, v120 + 64);
            ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v120 + 64), v117);
          }
          if ( !v94 )
            break;
          v112 = v204;
        }
        if ( v204 )
        {
          *v113 = 0LL;
          ((void (__fastcall *)(__int64, const wchar_t *))v114)(v204, L"normal");
          TcpFreeSendCompletions(v204);
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        v52 = v201;
      }
      v95 = *((_QWORD *)SpinLock + 83);
      if ( v95 )
        v96 = *(_QWORD *)(v95 + 24);
      else
        v96 = 0LL;
      v97 = *((_QWORD *)SpinLock + 73) + v96;
      if ( v97 )
      {
        TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      if ( *((_QWORD *)SpinLock + 71) || (v98 = *((_QWORD *)SpinLock + 83)) != 0 && *(_QWORD *)(v98 + 8) )
        TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
      v99 = *((_QWORD *)SpinLock + 130);
      if ( (v99 & 1) != 0 )
      {
        if ( v99 == 1 )
        {
LABEL_131:
          if ( (SpinLock[30] & 0x10) != 0 )
          {
            TcpTcbReassemblyEmptyList(SpinLock);
            if ( dword_1C021A774 )
            {
              if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0221743 & 4) != 0 )
              {
                BugCheckParameter4a = SpinLock[32];
                v243[1] = 0LL;
                v243[0] = SpinLock;
                McTemplateK0pqqzq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_FLUSH_REASSEMBLY,
                  (unsigned int)v243,
                  (_DWORD)SpinLock,
                  BugCheckParameter4a,
                  v189,
                  (__int64)L"Connection shutdown",
                  0);
              }
            }
          }
          if ( *((_QWORD *)SpinLock + 4) )
          {
            TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
            LOBYTE(v140) = 1;
            TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v140, 0, 0LL);
          }
          if ( (*((_BYTE *)SpinLock + 814) & 0x10) != 0 )
            KeSetEvent(*((PRKEVENT *)SpinLock + 139), 0, 0);
          if ( *((_QWORD *)SpinLock + 86) )
          {
            if ( v52 <= 2 || v52 == 6 || v52 >= 10 )
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v97);
            TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
          }
          v109 = (_QWORD *)*((_QWORD *)SpinLock + 87);
          if ( v109 )
          {
            *((_QWORD *)SpinLock + 87) = 0LL;
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
            if ( dword_1C021A774
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0)
              && (byte_1C0221741 & 0x20) != 0 )
            {
              v177 = *((_QWORD *)SpinLock + 2);
              if ( (SpinLock[29] & 0x10) != 0 )
              {
                v178 = 1;
                v179 = 23;
                v180 = 23;
                v181 = 1;
              }
              else
              {
                v178 = 0;
                v180 = *(_WORD *)(v177 + 24);
                v181 = 0;
                v203 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
                v179 = v203;
              }
              v182 = InetFormatSockAddrAtDispatchLevel(
                       *(unsigned __int16 *)(v177 + 24),
                       v178,
                       1,
                       *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                       *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                       *((_WORD *)SpinLock + 57));
              v244[0] = SpinLock;
              v244[1] = 0LL;
              v183 = v182;
              v184 = SOCKADDR_SIZE(v179);
              InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 2),
                v181,
                **((_QWORD **)SpinLock + 3),
                *((unsigned __int16 *)SpinLock + 56));
              v185 = SOCKADDR_SIZE(v180);
              McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_ABORT_TCB_COMPLETE_V1,
                (unsigned int)v244,
                v185,
                v186,
                v184,
                v183,
                0,
                0,
                0,
                (char)SpinLock,
                0);
            }
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))*v109)(v109[1], 0LL, 0LL);
            ExFreePoolWithTag(v109, 0x52416354u);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          }
          return v198;
        }
        i = v99 ^ ((unsigned __int64)(SpinLock + 258) | 1);
      }
      else
      {
        i = *((_QWORD *)SpinLock + 130);
      }
      while ( i )
      {
        v101 = (_RTL_BALANCED_NODE *)i;
        v102 = (_QWORD *)(i - 16);
        v103 = i;
        i = *(_QWORD *)(i + 8);
        if ( i )
        {
          v104 = *(_QWORD **)i;
          if ( *(_QWORD *)i )
          {
            do
            {
              i = (unsigned __int64)v104;
              v104 = (_QWORD *)*v104;
            }
            while ( v104 );
          }
        }
        else
        {
          for ( i = v101->ParentValue & 0xFFFFFFFFFFFFFFFCuLL; i; i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL )
          {
            if ( *(_QWORD *)i == v103 )
              break;
            v103 = i;
          }
        }
        RtlRbRemoveNode((PRTL_RB_TREE)(SpinLock + 258), v101);
        v105 = v102[5];
        v106 = v102 + 5;
        if ( (_QWORD *)v105 != v102 + 5 )
        {
          v107 = (_QWORD *)v102[6];
          if ( *(_QWORD **)(v105 + 8) != v106 || (_QWORD *)*v107 != v106 )
            __fastfail(3u);
          *v107 = v105;
          *(_QWORD *)(v105 + 8) = v107;
          v102[6] = v102 + 5;
          *v106 = v106;
        }
        if ( *((_QWORD **)SpinLock + 127) == v102 )
          *((_QWORD *)SpinLock + 127) = 0LL;
        if ( *((_QWORD **)SpinLock + 128) == v102 )
          *((_QWORD *)SpinLock + 128) = 0LL;
        v108 = (char *)SendTrackerTransmitLookaside
             + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( !v108[176] )
          PplpLazyInitializeLookasideList(SendTrackerTransmitLookaside, v108 + 64);
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v108 + 64), v102);
      }
      goto LABEL_131;
    }
    v15 = 0;
    v16 = 0LL;
    if ( (byte_1C0221741 & 0x20) != 0
      && ((v145 = (PKSPIN_LOCK)(SpinLock + 4), (v12 & 0x10) == 0)
        ? (v146 = SOCKADDR_SIZE(*(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL)), LOBYTE(v148) = 0)
        : (v146 = SOCKADDR_SIZE(0x17u), LOBYTE(v148) = 1),
          v15 = v146,
          v16 = InetFormatLocalSockAddrAtDispatchLevel(*v145, v148, *v147, *((unsigned __int16 *)SpinLock + 56)),
          v5 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(*v145 + 24),
                 (SpinLock[29] & 0x10) != 0,
                 1,
                 *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                 *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                 *((_WORD *)SpinLock + 57)),
          dword_1C021A774) )
    {
      if ( TcpipTraceFiltersExist && *((char *)SpinLock + 814) >= 0 || (v235 = 0LL, (byte_1C0221741 & 0x20) == 0) )
      {
        v17 = a2;
      }
      else
      {
        v149 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 107));
        v150 = *((_QWORD *)SpinLock + 107);
        v151 = v149;
        v235 = (unsigned __int64)SpinLock;
        v152 = PsGetProcessStartKey(v150);
        v194 = v151;
        v17 = a2;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SHUTDOWN_TCB_V1,
          (unsigned int)&v235,
          v15,
          v16,
          v15,
          v5,
          a2,
          v194,
          0,
          (char)SpinLock,
          v152);
        v6 = (int)v200;
      }
    }
    else
    {
      v17 = a2;
    }
    if ( v6 && v17 < 0 )
    {
      if ( !v15 )
      {
        v18 = (PKSPIN_LOCK)(SpinLock + 4);
        if ( (SpinLock[29] & 0x10) != 0 )
        {
          v19 = 1;
          v199 = 23;
          v20 = 1;
          v21 = 23;
        }
        else
        {
          v19 = 0;
          v20 = 0;
          v21 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v199 = v21;
        }
        v22 = *((_QWORD *)SpinLock + 3);
        v23 = 14;
        v24 = *((_WORD *)SpinLock + 57);
        v25 = *(_DWORD *)(v22 + 8);
        v26 = *(__int128 **)(v22 + 16);
        v27 = (2 * HIDWORD(KeGetPcr()[1].LockArray) + 1LL) << 7;
        v28 = (char *)InetSockAddrStorage + v27;
        if ( v19 != 1 )
        {
          if ( *(_WORD *)(*v18 + 24) == 23 )
          {
            INETADDR_SETSOCKADDR(23, (__int64)InetSockAddrStorage + v27, v26, v25, v24);
          }
          else
          {
            *((_DWORD *)v28 + 1) = *(_DWORD *)v26;
            *(_WORD *)v28 = 2;
            *((_WORD *)v28 + 1) = v24;
            *((_QWORD *)v28 + 1) = 0LL;
          }
          goto LABEL_23;
        }
        *((_WORD *)v28 + 1) = v24;
        *((_DWORD *)v28 + 1) = 0;
        *(_WORD *)v28 = 23;
        *(IN6_ADDR *)(v28 + 8) = in6addr_v4mappedprefix;
        v28[20] = *(_BYTE *)v26;
        v28[21] = *((_BYTE *)v26 + 1);
        v28[22] = *((_BYTE *)v26 + 2);
        v28[23] = *((_BYTE *)v26 + 3);
        *((_DWORD *)v28 + 6) = v25;
        v29 = *(_DWORD *)v26;
        v205 = v29;
        if ( v29 != -1 )
        {
          v30 = v29;
          if ( (v29 & 0xF0) == 0xE0 )
          {
            if ( ((unsigned __int8)&v205 & 3) != 0 )
              v30 = v29;
            if ( (v30 & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v30 == 0xFFEF )
              {
                v31 = 4;
              }
              else
              {
                v76 = (_BYTE)v30 == 0xEF;
                v31 = 5;
                if ( !v76 )
                  v31 = 14;
              }
              goto LABEL_19;
            }
          }
          else if ( (_WORD)v29 != 0xFEA9 && (_BYTE)v29 != 127 )
          {
            v31 = 14;
            goto LABEL_19;
          }
        }
        v31 = 2;
LABEL_19:
        if ( v31 == 14 || (_BYTE)v29 == 127 )
          *((_DWORD *)v28 + 6) = 0;
        if ( *((_DWORD *)v28 + 6) >> 28 == v31 )
          *((_DWORD *)v28 + 6) &= 0xFFFFFFFu;
LABEL_23:
        if ( v21 >= 0x23u )
          v207 = sockaddr_size[0];
        else
          v207 = sockaddr_size[v21];
        v32 = *((_QWORD *)SpinLock + 3);
        v33 = *((_WORD *)SpinLock + 56);
        v34 = *v18;
        if ( *(_QWORD *)v32 )
        {
          v35 = *(_QWORD *)(*(_QWORD *)v32 + 16LL);
          v36 = *(__int128 **)v35;
          Value = *(_DWORD *)(v35 + 8);
        }
        else
        {
          Value = scopeid_unspecified.Value;
          v36 = (__int128 *)&in6addr_any;
          if ( *(_WORD *)(v34 + 24) != 23 )
            v36 = (__int128 *)&in4addr_any;
        }
        v38 = (char *)InetSockAddrStorage + 128 * (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray));
        if ( v20 != 1 )
        {
          if ( *(_WORD *)(v34 + 24) == 23 )
          {
            INETADDR_SETSOCKADDR(23, (__int64)v38, v36, Value, v33);
          }
          else
          {
            *((_DWORD *)v38 + 1) = *(_DWORD *)v36;
            *(_WORD *)v38 = 2;
            *((_WORD *)v38 + 1) = v33;
            *((_QWORD *)v38 + 1) = 0LL;
          }
LABEL_36:
          if ( v199 >= 0x23u )
            v41 = sockaddr_size[0];
          else
            v41 = sockaddr_size[v199];
          v42 = SpinLock[27];
          v43 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 107);
          memset(Src, 0, sizeof(Src));
          if ( v38 && v41 )
            memmove(Src, v38, v41);
          if ( v28 && (_BYTE)v207 )
            memmove((char *)&Src[3] + 4, v28, (unsigned __int8)v207);
          LODWORD(Src[7]) = a2;
          Src[11] = __PAIR64__((unsigned int)v200, v42);
          Src[8] = MEMORY[0xFFFFF78000000014];
          if ( v43 )
          {
            LODWORD(Src[9]) = (unsigned int)PsGetProcessId(v43);
            Src[10] = PsGetProcessStartKey(v43);
          }
          else
          {
            LODWORD(Src[9]) = -1;
            Src[10] = -1LL;
          }
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
          if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
            ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
          v44 = TcpFailureTraceRingBuffer;
          memmove(
            (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
                   + *(_DWORD *)TcpFailureTraceRingBuffer
                   * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer
                                                                                  + 1)
                                                                                - 1))),
            Src,
            *(unsigned int *)TcpFailureTraceRingBuffer);
          ++v44[2];
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
          goto LABEL_49;
        }
        *(_WORD *)v38 = 23;
        *((_WORD *)v38 + 1) = v33;
        *((_DWORD *)v38 + 1) = 0;
        *(IN6_ADDR *)(v38 + 8) = in6addr_v4mappedprefix;
        v38[20] = *(_BYTE *)v36;
        v38[21] = *((_BYTE *)v36 + 1);
        v38[22] = *((_BYTE *)v36 + 2);
        v38[23] = *((_BYTE *)v36 + 3);
        *((_DWORD *)v38 + 6) = Value;
        v39 = *(_DWORD *)v36;
        v206 = v39;
        if ( v39 == -1 )
        {
          v23 = 2;
        }
        else
        {
          v40 = v39;
          if ( (v39 & 0xF0) == 0xE0 )
          {
            if ( ((unsigned __int8)&v206 & 3) != 0 )
              v40 = v39;
            if ( (v40 & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v40 == 0xFFEF )
              {
                v23 = 4;
              }
              else if ( (_BYTE)v40 == 0xEF )
              {
                v23 = 5;
              }
              goto LABEL_32;
            }
          }
          else if ( (_WORD)v39 != 0xFEA9 && (_BYTE)v39 != 127 )
          {
            goto LABEL_32;
          }
          v23 = 2;
        }
LABEL_32:
        if ( v23 == 14 || (_BYTE)v39 == 127 )
          *((_DWORD *)v38 + 6) = 0;
        if ( *((_DWORD *)v38 + 6) >> 28 == v23 )
          *((_DWORD *)v38 + 6) &= 0xFFFFFFFu;
        goto LABEL_36;
      }
      v189 = v17;
      TcpRecentFailureTrace(v15, v16, v15, v5, *((_QWORD *)SpinLock + 107));
    }
LABEL_49:
    v46 = *((unsigned __int16 *)SpinLock + 62);
    v45 = *((_WORD *)SpinLock + 62);
    LOWORD(v46) = SpinLock[31] & 0x1F;
    if ( (((SpinLock[29] & 1) != 0 && (_WORD)v46 != 0) & *((_BYTE *)SpinLock + 806)) != 0 && (_WORD)v46 != 19 )
    {
      v234 = 0;
      v211 = 0LL;
      switch ( (_WORD)v46 )
      {
        case 0x15:
          v233 = 1;
          v153 = -1073741823;
          break;
        case 0x16:
          v233 = 7;
          v153 = -1073741823;
          break;
        case 0x10:
          v153 = -1073741823;
          v233 = 2;
          break;
        case 0x12:
          v233 = 3;
          v153 = -1073741823;
          break;
        default:
          if ( a2 == -1073741643 )
          {
            v233 = 4;
            v153 = -1073741823;
          }
          else if ( *((_QWORD *)SpinLock + 65) )
          {
            if ( a2 == -1073741247 && *((_QWORD *)SpinLock + 58) )
            {
              v233 = 6;
              v153 = -1073741823;
            }
            else
            {
              v233 = 0;
              v153 = 0;
              if ( (_WORD)v46 != 7 )
                v153 = -1073741267;
            }
          }
          else
          {
            v153 = -1073741823;
            v233 = 5;
          }
          break;
      }
      if ( dword_1C021A774 && (byte_1C022174B & 0x40) != 0 )
      {
        v190 = *((_QWORD *)SpinLock + 65);
        v241[1] = 0LL;
        v241[0] = SpinLock;
        McTemplateK0pqxqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v46,
          (unsigned int)v241,
          (_DWORD)SpinLock,
          v45 & 0x1F,
          v190,
          a2,
          v153);
      }
      v230[1] = *((_QWORD *)SpinLock + 65);
      v154 = SpinLock[31] & 0x1F;
      v231 = a2;
      v232 = v154;
      KeQuerySystemTimePrecise(&v211);
      v155 = *((_QWORD *)SpinLock + 3);
      v156 = *((_QWORD *)SpinLock + 2);
      v230[0] = (v211 - *((_QWORD *)SpinLock + 110)) / 10000;
      v157 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v156 + 48) + 304LL);
      if ( v157 )
      {
        if ( (char *)v157 == (char *)IpNlpFeatureFallbackUpdate )
          IpNlpFeatureFallbackUpdate(v155, 0LL, v153, v230);
        else
          v157(v155, 0LL, v153, v230);
      }
    }
    v47 = *((_QWORD *)SpinLock + 3);
    v48 = *((_QWORD *)SpinLock + 2);
    v49 = SpinLock[180] >> 3;
    memset(v229, 0, 0x68uLL);
    v50 = *(_QWORD *)(v48 + 48);
    v229[0] = v47;
    LODWORD(v229[2]) = 1;
    HIDWORD(v229[2]) = v49;
    v51 = *(void (__fastcall **)(_QWORD *))(v50 + 88);
    if ( (char *)v51 == (char *)IpNlpSetPathInfo )
      IpNlpSetPathInfo(v229);
    else
      v51(v229);
    LockArray_high = v201;
    goto LABEL_53;
  }
  if ( (v12 & 0x200000) != 0 )
    v128 = (PKSPIN_LOCK)(SpinLock + 140);
  else
    v128 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 83);
  v129 = *v128;
  v130 = *(_BYTE *)v129;
  if ( (*(_BYTE *)v129 & 1) == 0 )
  {
    *(_DWORD *)(v129 + 4) = a2;
    *(_BYTE *)v129 = v130 | 1;
    *(_DWORD *)(v129 + 16) = v6;
  }
  return v198;
}
