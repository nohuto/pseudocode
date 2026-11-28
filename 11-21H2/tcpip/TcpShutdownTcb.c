/*
 * XREFs of TcpShutdownTcb @ 0x1C0074510
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpLeaveTcbDelivery @ 0x1C0021920 (TcpLeaveTcbDelivery.c)
 *     TcpDisconnectTcb @ 0x1C0045858 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C0046090 (TcpAbortTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C004A920 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C004A9B8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpDeliverFinToClient @ 0x1C006458C (TcpDeliverFinToClient.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 * Callees:
 *     TcpRecentFailureTrace @ 0x1C0001800 (TcpRecentFailureTrace.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001C08 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001DBC (TcpTcbSignalNotificationChannelEvent.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0001F28 (OlmQueryBindingHandleByTcb.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     TcpFlushRequestReceive @ 0x1C0043C64 (TcpFlushRequestReceive.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpFreeSendCompletions @ 0x1C0045124 (TcpFreeSendCompletions.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0064820 (TcpPartitionUpdateNextExpirationTick.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0071774 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6UnicastAddressScope @ 0x1C00717B8 (Ipv6UnicastAddressScope.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     IpNlpSetPathInfo @ 0x1C00759A0 (IpNlpSetPathInfo.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0076034 (AleNotifyEndpointDeactivate.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDisconnectTcbComplete @ 0x1C0089BBC (TcpDisconnectTcbComplete.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C009720C (TcpDropSynRcvdFromPartition.c)
 *     NetioHistogramUpload @ 0x1C00B3780 (NetioHistogramUpload.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00B3898 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     TcpFlushTcbInput @ 0x1C00B4B24 (TcpFlushTcbInput.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C012E408 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C012E5A4 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C013361C (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C0133B6C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     McTemplateK0pqxqq_EtwWriteTransfer @ 0x1C0134EE4 (McTemplateK0pqxqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpTraceConnectionSummary @ 0x1C013953C (TcpTraceConnectionSummary.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C01408A4 (TcpTcbReassemblyEmptyList.c)
 *     TcpFlushTcbSack @ 0x1C0141AE0 (TcpFlushTcbSack.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C017FE00 (IpNlpFeatureFallbackUpdate.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01C2EA0 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

__int64 __fastcall TcpShutdownTcb(unsigned int *SpinLock, int a2, int a3, unsigned int a4)
{
  unsigned int LockArray_high; // r12d
  char *v5; // r13
  unsigned int v6; // r14d
  int v7; // r9d
  KSPIN_LOCK v9; // rbx
  KSPIN_LOCK *v10; // rsi
  unsigned __int64 v11; // rbx
  unsigned int v12; // ecx
  unsigned __int128 v13; // rax
  unsigned __int64 v14; // rbx
  KSPIN_LOCK v15; // r8
  UCHAR v16; // r15
  const void *v17; // r12
  KSPIN_LOCK v18; // rax
  __int16 v19; // r8
  char v20; // r12
  char v21; // dl
  unsigned __int16 v22; // r14
  KSPIN_LOCK v23; // rax
  int v24; // r15d
  __int16 v25; // r11
  unsigned int v26; // esi
  int *v27; // r10
  char *v28; // r13
  __int128 *v29; // r9
  int v30; // ecx
  int v31; // edx
  unsigned int v32; // ecx
  __int16 v33; // r8
  __int64 v34; // rax
  __int16 v35; // r10
  __int64 v36; // rax
  _BYTE *v37; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v38; // r11d
  char *v39; // rsi
  IN6_ADDR *v40; // r9
  int v41; // ecx
  int v42; // edx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v43; // ecx
  UCHAR v44; // r15
  unsigned int v45; // r12d
  struct _KPROCESS *v46; // r14
  _DWORD *v47; // rsi
  __int16 v48; // r9
  char v49; // cl
  int v50; // edx
  __int16 v51; // r8
  KSPIN_LOCK v52; // rsi
  KSPIN_LOCK v53; // r14
  unsigned int v54; // r15d
  __int64 v55; // rax
  void (__fastcall *v56)(_QWORD *); // rax
  int v57; // r13d
  unsigned __int32 v58; // r14d
  unsigned __int64 v59; // r8
  __int64 MaximumProcessorCount; // r15
  __int64 v61; // rsi
  __int64 v62; // rcx
  unsigned __int64 v63; // rdx
  KSPIN_LOCK v64; // r9
  __int64 v65; // r12
  __int64 v66; // rcx
  KSPIN_LOCK v67; // r15
  __int16 v68; // r14
  char *v69; // rbx
  PKSPIN_LOCK v70; // rsi
  unsigned int v71; // eax
  KSPIN_LOCK v72; // r10
  __int16 v73; // r8
  __int16 v74; // r9
  __int64 v75; // r11
  __int64 v76; // rdx
  __int64 *v77; // rcx
  KSPIN_LOCK v78; // rbx
  int v79; // eax
  __int64 v80; // rsi
  bool v81; // zf
  signed __int32 v82; // ecx
  void *v83; // rsi
  KSPIN_LOCK v84; // r15
  unsigned __int64 v85; // r14
  PRTL_DYNAMIC_HASH_TABLE *v86; // rbx
  PKSPIN_LOCK v87; // rsi
  __int64 v88; // rax
  __int64 v89; // rdx
  KSPIN_LOCK v90; // rax
  int v91; // ebx
  __int64 v92; // rdx
  KSPIN_LOCK v93; // rax
  KSPIN_LOCK v94; // rax
  KSPIN_LOCK v95; // rcx
  KSPIN_LOCK v96; // rcx
  PSLIST_ENTRY *p_ListEntry; // rdx
  KSPIN_LOCK v98; // rax
  PSLIST_ENTRY v99; // rsi
  KSPIN_LOCK v100; // rax
  __int64 v101; // rcx
  KSPIN_LOCK v102; // rcx
  KSPIN_LOCK v103; // rax
  KSPIN_LOCK v104; // rax
  unsigned __int64 i; // rbx
  _RTL_BALANCED_NODE *v106; // rdx
  unsigned __int64 v107; // r14
  unsigned __int64 v108; // rcx
  _QWORD *v109; // rax
  __int64 v110; // rcx
  _QWORD *v111; // rax
  _QWORD *v112; // rdx
  unsigned __int64 v113; // rcx
  char *v114; // rsi
  _QWORD *v115; // r14
  char v117; // dl
  _QWORD *v118; // r15
  _QWORD *v119; // r13
  _SLIST_ENTRY *v120; // r12
  _SLIST_ENTRY *v121; // rbx
  _SLIST_ENTRY *Next; // r9
  PSLIST_ENTRY v123; // r14
  _SLIST_ENTRY *v124; // r9
  _SLIST_ENTRY *v125; // rbx
  unsigned __int64 v126; // rcx
  unsigned __int64 v127; // rbx
  LARGE_INTEGER v128; // rax
  LARGE_INTEGER v129; // r9
  LARGE_INTEGER v130; // r8
  __int64 v131; // rdx
  unsigned __int64 v132; // rcx
  unsigned __int16 v133; // ax
  unsigned __int16 v134; // ax
  __int128 v135; // xmm0
  int v136; // r8d
  unsigned int v137; // r11d
  IN6_ADDR v138; // xmm0
  int v139; // r8d
  unsigned int v140; // r10d
  unsigned int v141; // r11d
  PKSPIN_LOCK v142; // rcx
  KSPIN_LOCK v143; // rcx
  char v144; // dl
  _QWORD *v145; // rdx
  __int64 *v146; // rax
  signed __int64 v147; // r10
  __int64 v148; // rcx
  __int64 v149; // r8
  __int64 v150; // r9
  __int64 v151; // rdx
  const char *v152; // r8
  int NextExpirationTimerWheelTick; // esi
  int v154; // esi
  unsigned __int64 v155; // rax
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v157; // rcx
  char v158; // si
  char ProcessStartKey; // al
  ADDRESS_FAMILY v160; // cx
  __int64 *v161; // r8
  int v162; // edx
  unsigned __int8 v163; // al
  char v164; // si
  char v165; // al
  int v166; // r8d
  unsigned int v167; // esi
  int v168; // eax
  KSPIN_LOCK v169; // r10
  KSPIN_LOCK v170; // rax
  void (__fastcall *v171)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *); // rax
  unsigned int v172; // r9d
  unsigned int v173; // r10d
  int v174; // r11d
  unsigned __int64 v175; // r12
  __int64 BindingHandleByTcb; // rax
  __int64 v177; // rdx
  __int16 v178; // r14
  PKSPIN_LOCK v179; // rsi
  __int16 v180; // r14
  PKSPIN_LOCK v181; // rsi
  KSPIN_LOCK v182; // rax
  unsigned __int8 v183; // r15
  ADDRESS_FAMILY v184; // r14
  ADDRESS_FAMILY v185; // bx
  char v186; // dl
  char *v187; // rsi
  int v188; // ebx
  UCHAR v189; // al
  __int64 v190; // r9
  KSPIN_LOCK v191; // rcx
  KSPIN_LOCK v192; // r11
  char v193; // dl
  ADDRESS_FAMILY v194; // bx
  unsigned __int8 v195; // r15
  char *v196; // rax
  __int64 v197; // rsi
  int v198; // ebx
  UCHAR v199; // al
  __int64 v200; // rdx
  int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  char BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  char BugCheckParameter4b; // [rsp+20h] [rbp-E0h]
  char v204; // [rsp+28h] [rbp-D8h]
  char v205; // [rsp+28h] [rbp-D8h]
  char v206; // [rsp+28h] [rbp-D8h]
  int v207; // [rsp+30h] [rbp-D0h]
  char v209; // [rsp+64h] [rbp-9Ch] BYREF
  char v210; // [rsp+65h] [rbp-9Bh] BYREF
  unsigned __int8 v211; // [rsp+66h] [rbp-9Ah]
  unsigned __int16 v212; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v213; // [rsp+70h] [rbp-90h]
  int v214; // [rsp+78h] [rbp-88h]
  __int16 v215; // [rsp+7Ch] [rbp-84h] BYREF
  _QWORD *v216; // [rsp+80h] [rbp-80h] BYREF
  int v217; // [rsp+88h] [rbp-78h] BYREF
  int v218; // [rsp+8Ch] [rbp-74h] BYREF
  int v219; // [rsp+90h] [rbp-70h]
  int v220; // [rsp+94h] [rbp-6Ch]
  int v221; // [rsp+98h] [rbp-68h]
  int v222; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v223; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v225; // [rsp+B0h] [rbp-50h] BYREF
  void *v226; // [rsp+B8h] [rbp-48h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _WORD Argument2[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v230; // [rsp+E4h] [rbp-1Ch]
  __int64 v231; // [rsp+E8h] [rbp-18h]
  __int64 v232; // [rsp+F0h] [rbp-10h]
  __int64 v233; // [rsp+F8h] [rbp-8h]
  __int16 v234; // [rsp+100h] [rbp+0h]
  __int16 v235; // [rsp+102h] [rbp+2h]
  int v236; // [rsp+104h] [rbp+4h]
  int v237; // [rsp+108h] [rbp+8h]
  int v238; // [rsp+10Ch] [rbp+Ch]
  struct _KLOCK_QUEUE_HANDLE v239; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v240; // [rsp+128h] [rbp+28h] BYREF
  __int128 v241; // [rsp+140h] [rbp+40h]
  __int64 v242; // [rsp+150h] [rbp+50h]
  _QWORD v243[14]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v244[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  int v245; // [rsp+1E0h] [rbp+E0h]
  int v246; // [rsp+1E4h] [rbp+E4h]
  int v247; // [rsp+1E8h] [rbp+E8h]
  int v248; // [rsp+1ECh] [rbp+ECh]
  __int128 v249; // [rsp+1F0h] [rbp+F0h] BYREF
  KSPIN_LOCK v250; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v251; // [rsp+208h] [rbp+108h]
  int v252; // [rsp+20Ch] [rbp+10Ch]
  __int128 v253; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v254[2]; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v255[2]; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v256[2]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v257[2]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v258[2]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v259[2]; // [rsp+270h] [rbp+170h] BYREF
  _QWORD Src[12]; // [rsp+280h] [rbp+180h] BYREF
  char v261[32]; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int16 *v262; // [rsp+300h] [rbp+200h]
  __int64 v263; // [rsp+308h] [rbp+208h]
  _BYTE *v264; // [rsp+310h] [rbp+210h]
  __int64 v265; // [rsp+318h] [rbp+218h]
  _BYTE v266[192]; // [rsp+320h] [rbp+220h] BYREF

  LODWORD(v213) = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = 0LL;
  v221 = a3;
  v6 = a4;
  v214 = LockArray_high;
  v7 = a2;
  v211 = 0;
  if ( _bittest64(&TcpStartedModules, 8u) )
  {
    v9 = MEMORY[0xFFFFF78000000008];
    v10 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v10[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v128 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v129 = PerformanceFrequency;
      v130 = v128;
      v131 = *((unsigned __int16 *)v10 + 16);
      v132 = (((1000000 * HIDWORD(v128.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + 1000000LL * v128.LowPart)
           / PerformanceFrequency.QuadPart
           + ((1000000 * HIDWORD(v128.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      v133 = v131 - 1;
      if ( !(_WORD)v131 )
        v133 = 2;
      if ( (__int64)(v10[v133 + 5] - v130.QuadPart) > 0 )
        v10[v131 + 5] = v10[v133 + 5];
      else
        v10[v131 + 5] = v130.QuadPart;
      if ( (__int64)(v10[v133 + 11] - v132) > 0 )
      {
        v10[v131 + 11] = v10[v133 + 11];
        v132 = v10[v133 + 11];
      }
      else
      {
        v10[v131 + 11] = v132;
      }
      v10[v131 + 8] = v129.QuadPart;
      v7 = a2;
      v10[v131 + 14] = v9;
      v134 = *((_WORD *)v10 + 16) + 1;
      v10[2] = v132;
      v10[3] = v9;
      *((_WORD *)v10 + 16) = v134 % 3u;
    }
    v11 = v10[2];
  }
  else
  {
    v155 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v7 = a2;
    v11 = v155;
  }
  v12 = SpinLock[29];
  v13 = v11 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
  v14 = v11 / 0x3E8;
  if ( (v12 & 0x600000) == 0 )
  {
    v15 = *((_QWORD *)SpinLock + 3);
    v220 = 23;
    if ( !v15 )
    {
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 0x20) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 94));
        v157 = *((_QWORD *)SpinLock + 94);
        v158 = ProcessId;
        v254[1] = 0LL;
        v254[0] = SpinLock;
        ProcessStartKey = PsGetProcessStartKey(v157);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SHUTDOWN_TCB,
          (unsigned int)v254,
          0,
          0LL,
          0,
          0LL,
          a2,
          v158,
          0,
          (char)SpinLock,
          ProcessStartKey);
      }
LABEL_52:
      *((_WORD *)SpinLock + 60) |= 2u;
      v57 = SpinLock[27];
      v214 = v57;
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 0x40) != 0 )
      {
        v205 = SpinLock[32];
        v256[1] = 0LL;
        v256[0] = SpinLock;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          DWORD2(v13),
          (unsigned int)v256,
          v57,
          0,
          v205,
          (char)SpinLock);
      }
      SpinLock[27] = 0;
      KeQuerySystemTimePrecise(SpinLock + 198);
      if ( (byte_1C0219088 & 0x10) != 0
        || !TcpipIsServerSKU
        && (unsigned int)dword_1C02117D8 > 0x10
        && tlgKeywordOn((__int64)&dword_1C02117D8, 0x200000000000LL) )
      {
        TcpTraceConnectionSummary(SpinLock);
      }
      v58 = dword_1C0219218;
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v61 = LockArray_high;
      v62 = (*((_WORD *)SpinLock + 61) & 0x1F) + 24LL * LockArray_high;
      ++*((_QWORD *)qword_1C0219AC0 + v62);
      v63 = (unsigned __int64)qword_1C0219FC0;
      v64 = SpinLock[174] & 7;
      if ( qword_1C0219FC0 )
      {
        if ( TcpCongestionAlgorithmHistogram )
        {
          if ( TcpCongestionAlgorithmHistogram == 1 )
          {
            v59 = (unsigned int)dword_1C0219FB8;
            if ( dword_1C0219FBC >= (unsigned int)dword_1C0219FB8 )
            {
              if ( (unsigned int)v64 >= dword_1C0219FB8 )
              {
                if ( (unsigned int)v64 < dword_1C0219FBC )
                {
                  v172 = v64 - dword_1C0219FB8;
                  v173 = 0;
                  v174 = 60;
                  v175 = ((unsigned __int16)word_1C0219FB4 - 2LL)
                       * ((unsigned __int16)word_1C0219FB4 - 2LL)
                       * ((unsigned __int16)word_1C0219FB4 - 2LL)
                       * ((unsigned __int16)word_1C0219FB4 - 2LL)
                       * ((unsigned __int16)word_1C0219FB4 - 2LL)
                       * (unsigned __int64)v172
                       / (unsigned int)(dword_1C0219FBC - dword_1C0219FB8);
                  do
                  {
                    v173 = 2 * v173 + 1;
                    v59 = v173 * v173 * v173 * v173 * (unsigned __int64)v173;
                    v63 = v175 >> v174;
                    if ( v59 > v175 >> v174 )
                      --v173;
                    v174 -= 5;
                  }
                  while ( v174 >= 0 );
                  if ( v173 > v172 )
                    v173 = v172;
                  ++*((_DWORD *)qword_1C0219FC0 + v173 + 1);
                }
                else
                {
                  ++*((_DWORD *)qword_1C0219FC0 + (unsigned __int16)word_1C0219FB4 - 1);
                }
              }
              else
              {
                ++*(_DWORD *)qword_1C0219FC0;
              }
            }
          }
        }
        else if ( (unsigned int)v64 < (unsigned __int16)word_1C0219FB4 )
        {
          ++*((_DWORD *)qword_1C0219FC0 + v64);
        }
      }
      if ( (unsigned int)v14 > v58 && v58 == _InterlockedCompareExchange(&dword_1C0219218, v14 + 7200000, v58) )
      {
        memset(v266, 0, sizeof(v266));
        v146 = (__int64 *)v266;
        v147 = (_BYTE *)qword_1C0219AC0 - v266;
        v148 = 24LL;
        do
        {
          if ( (_DWORD)MaximumProcessorCount )
          {
            v149 = *v146;
            v145 = (__int64 *)((char *)v146 + v147);
            v150 = MaximumProcessorCount;
            do
            {
              v149 += *v145;
              *v145 = 0LL;
              v145 += 24;
              --v150;
            }
            while ( v150 );
            *v146 = v149;
          }
          ++v146;
          --v148;
        }
        while ( v148 );
        if ( (unsigned int)dword_1C02117D8 > 5 && tlgKeywordOn((__int64)&dword_1C02117D8, 0x400000000000LL) )
        {
          v215 = 24;
          v262 = &v215;
          v263 = 2LL;
          v264 = v266;
          v265 = 192LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (int)&dword_1C02117D8,
            (int)&dword_1C01E0076,
            0,
            0,
            4u,
            (PEVENT_DATA_DESCRIPTOR)v261);
        }
        NetioHistogramUpload(&TcpCongestionAlgorithmHistogram, v145, "TcpCongestionAlgorithm");
        NetioHistogramUpload(&TcpConnectionSetupTimeHistogram, v151, "TcpConnectionSetupTime");
        if ( TcpLossEpisodeHistogramTelemetry )
        {
          v152 = "TcpLossEpisodeHistogramWithStOff";
          if ( TcpSendTrackerEnabled )
            v152 = "TcpLossEpisodeHistogramWithStOn";
          NetioHistogramUpload(&TcpLossEpisodeHistogram, v63, v152);
        }
      }
      v65 = 192 * v61;
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + v65 + 136) += *((_QWORD *)SpinLock + 34);
      v66 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL);
      *(_QWORD *)(v66 + v65 + 144) += SpinLock[276];
      if ( (*((_BYTE *)SpinLock + 710) & 0x20) != 0 )
      {
        if ( !*((_QWORD *)SpinLock + 43) && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v66, v63, v59) )
          KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
        BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)SpinLock);
        LOBYTE(v177) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v177, BindingHandleByTcb);
        *((_WORD *)SpinLock + 355) &= ~0x20u;
      }
      v67 = *((_QWORD *)SpinLock + 7);
      v68 = PartitionCount;
      v69 = (char *)PartitionTable + 192 * (v67 % (unsigned __int16)PartitionCount);
      v70 = *(PKSPIN_LOCK *)v69;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v69, &LockHandle);
      while ( *((_DWORD *)v70 + 2) )
        ;
      if ( v68 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v178 = PartitionCount;
          v69 = (char *)PartitionTable + 192 * (v67 % (unsigned __int16)PartitionCount);
          v179 = *(PKSPIN_LOCK *)v69;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v69, &LockHandle);
          while ( *((_DWORD *)v179 + 2) )
            ;
        }
        while ( v178 != PartitionCount );
      }
      v71 = SpinLock[29];
      if ( (v71 & 4) != 0 )
      {
        v209 = 0;
        if ( (v71 & 8) != 0 )
        {
          SpinLock[29] = v71 & 0xFFFFFFF7;
          RtlCleanupTimerWheelEntry(*((_QWORD *)v69 + 8), SpinLock + 286, &v209);
          if ( v209 )
          {
            NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v69 + 8));
            if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v69 + 8)) )
              RtlSuspendTimerWheel(*((_QWORD *)v69 + 8));
            TcpPartitionUpdateNextExpirationTick((__int64)v69, NextExpirationTimerWheelTick);
          }
          if ( !SpinLock[26] )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
            TcpCleanupTcb((__int64)SpinLock);
        }
        v72 = *((_QWORD *)SpinLock + 3);
        v73 = *((_WORD *)SpinLock + 56);
        v74 = *((_WORD *)SpinLock + 57);
        v75 = *(_QWORD *)v72;
        v76 = *(_QWORD *)(v72 + 16);
        Argument2[0] = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v77 = *(__int64 **)(v75 + 16);
        v230 = v57 + 1;
        Argument2[1] = 0;
        v231 = 1LL;
        v232 = *v77;
        v233 = v76;
        v234 = v73;
        v235 = v74;
        v236 = *((_DWORD *)v77 + 2);
        v237 = *(_DWORD *)(v72 + 8);
        v238 = *(_DWORD *)(*(_QWORD *)(v75 + 8) + 8LL);
        ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
        SpinLock[29] &= ~4u;
        v241 = 0LL;
        v242 = 0LL;
        RtlRemoveEntryHashTable(
          *((PRTL_DYNAMIC_HASH_TABLE *)v69 + 1),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 10),
          0LL);
        if ( (SpinLock[178] & 8) != 0 )
          TcpDropSynRcvdFromPartition(v69, (SpinLock[178] & 0x10) != 0, (*((_WORD *)SpinLock + 61) & 0x2000) != 0);
        v78 = *((_QWORD *)SpinLock + 101);
        if ( v78 )
        {
          v79 = *(_DWORD *)(v78 + 48);
          memset(&v240, 0, sizeof(v240));
          if ( (v79 & 4) != 0 )
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v78 + 352) + 24LL) + 36LL));
          if ( (unsigned int)AleNotifyEndpointDeactivate((PKSPIN_LOCK)v78) != 259 )
          {
            v80 = 0LL;
            v223 = 0LL;
            if ( gAleDebugEnabled )
            {
              v80 = WfpPoolAllocNonPaged(34LL, 0x4C656C41u, &v223);
              if ( !v80 )
                WfpStringCchCopyA("WfpAleEndpointDeactivationHandler", 34LL, v223);
            }
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v78, &v240);
            while ( *(_DWORD *)(v78 + 8) )
              ;
            v81 = gAleDebugEnabled == 1;
            *(_QWORD *)(v78 + 16) = KeGetCurrentThread();
            if ( v81 && !v80 )
              *(_QWORD *)(v78 + 24) = v223;
            v213 = (volatile signed __int32 *)(v78 + 128);
            while ( 1 )
            {
              v82 = *v213;
              if ( (*v213 & 1) == 0 )
                break;
              if ( v82 == _InterlockedCompareExchange(v213, v82 & 0xFFFFFFFE, v82) )
              {
                if ( (v82 & 0xFFFFFFFE) < 4 )
                {
                  (*((void (__fastcall **)(_QWORD))v213 + 2))(*((_QWORD *)v213 + 1));
                  if ( gAleDebugEnabled )
                  {
                    if ( *((_QWORD *)v213 + 3) != 0xBADBADFABADBADFAuLL )
                      WfpPoolFree((void **)v213 + 3);
                  }
                }
                break;
              }
            }
            v81 = gAleDebugEnabled == 1;
            v83 = 0LL;
            *(_QWORD *)(v78 + 16) = 0LL;
            v226 = 0LL;
            if ( v81 )
            {
              v83 = *(void **)(v78 + 24);
              v226 = v83;
              *(_QWORD *)(v78 + 24) = 0LL;
            }
            KeReleaseInStackQueuedSpinLock(&v240);
            if ( gAleDebugEnabled == 1 && v83 )
              WfpPoolFree(&v226);
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v84 = *((_QWORD *)SpinLock + 10);
        v85 = (unsigned __int16)PartitionCount;
        SpinLock[29] &= ~4u;
        memset(&v239, 0, sizeof(v239));
        v86 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v84 % v85));
        v87 = (PKSPIN_LOCK)*v86;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v86)->Flags, &v239);
        while ( *((_DWORD *)v87 + 2) )
          ;
        if ( (_WORD)v85 != PartitionCount )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v239);
            v180 = PartitionCount;
            v86 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v84 % (unsigned __int16)PartitionCount));
            v181 = (PKSPIN_LOCK)*v86;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v86)->Flags, &v239);
            while ( *((_DWORD *)v181 + 2) )
              ;
          }
          while ( v180 != PartitionCount );
        }
        RtlRemoveEntryHashTable(v86[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 16), 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v239);
        LODWORD(v88) = HIDWORD(KeGetPcr()[1].LockArray);
        v89 = 3 * v88;
        v90 = *((_QWORD *)SpinLock + 2);
        --*(_DWORD *)((v89 << 6) + *(_QWORD *)(v90 + 128) + 68);
      }
      else
      {
        v210 = 0;
        if ( (v71 & 8) != 0 )
        {
          SpinLock[29] = v71 & 0xFFFFFFF7;
          RtlCleanupTimerWheelEntry(*((_QWORD *)v69 + 8), SpinLock + 286, &v210);
          if ( v210 )
          {
            v154 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v69 + 8));
            if ( !v154 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v69 + 8)) )
              RtlSuspendTimerWheel(*((_QWORD *)v69 + 8));
            TcpPartitionUpdateNextExpirationTick((__int64)v69, v154);
          }
          if ( !SpinLock[26] )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
            TcpCleanupTcb((__int64)SpinLock);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v91 = a2;
      if ( v57 >= 3 && v57 != 10 )
      {
        v90 = a2 + 0x80000000;
        if ( (v90 & 0x80000000) == 0LL && a2 != -1073741299 )
        {
          if ( byte_1C0219081 < 0 )
          {
            v182 = *((_QWORD *)SpinLock + 2);
            if ( (SpinLock[29] & 0x10) != 0 )
            {
              v183 = 1;
              v184 = 23;
              v185 = 23;
              v186 = 1;
            }
            else
            {
              v185 = *(_WORD *)(v182 + 24);
              v183 = 0;
              v186 = 0;
              v184 = v185;
            }
            v187 = InetFormatSockAddrAtDispatchLevel(
                     *(_WORD *)(v182 + 24),
                     v186,
                     1,
                     *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                     *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                     *((_WORD *)SpinLock + 57));
            v188 = SOCKADDR_SIZE(v185);
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 2),
              v183,
              **((_QWORD **)SpinLock + 3),
              *((_WORD *)SpinLock + 56));
            v189 = SOCKADDR_SIZE(v184);
            McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v189,
              (_DWORD)SpinLock,
              BugCheckParameter4,
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v189,
              v190,
              v188,
              (__int64)v187,
              10);
            v91 = a2;
          }
          if ( (SpinLock[30] & 1) != 0 )
            v117 = 4;
          else
            v117 = 20;
          TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, v117, 2u);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
      }
      if ( (*((_BYTE *)SpinLock + 710) & 2) != 0 )
      {
        v90 = *((_QWORD *)SpinLock + 103);
        if ( v90 )
        {
          v90 = *(_QWORD *)(v90 + 8);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v90 + 24) + 144LL));
        }
      }
      if ( v57 )
      {
        if ( v57 < 4 )
        {
          LODWORD(v90) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v90 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 8);
          if ( (SpinLock[30] & 1) != 0 )
            v211 = 1;
          if ( (SpinLock[29] & 1) != 0 )
          {
            if ( *((_QWORD *)SpinLock + 73) )
              TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)SpinLock);
          }
          else if ( v57 == 3 )
          {
            if ( (*((_WORD *)SpinLock + 355) & 0x100) != 0 )
            {
              if ( ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 91)) == 1 )
              {
                v191 = *((_QWORD *)SpinLock + 91);
                v252 = 0;
                v250 = *((_QWORD *)SpinLock + 71);
                v251 = SpinLock[144];
                (*(void (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v191 + 208) + 24LL))(
                  *(_QWORD *)(v191 + 216),
                  &v250);
                ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)SpinLock + 91));
              }
              *((_WORD *)SpinLock + 355) &= ~0x100u;
            }
            *((_QWORD *)SpinLock + 71) = 0LL;
          }
        }
        else if ( v57 == 4 || v57 == 7 )
        {
          LODWORD(v90) = HIDWORD(KeGetPcr()[1].LockArray);
          v92 = 3 * v90;
          v93 = *((_QWORD *)SpinLock + 2);
          --*(_DWORD *)((v92 << 6) + *(_QWORD *)(v93 + 128) + 16);
          LODWORD(v93) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v93 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 12);
        }
      }
      if ( (SpinLock[30] & 1) == 0 && (v221 & 1) != 0 && (SpinLock[29] & 0x100) == 0 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
        v94 = *((_QWORD *)SpinLock + 11);
        v95 = *((_QWORD *)SpinLock + 12);
        v222 = 3;
        (*(void (__fastcall **)(KSPIN_LOCK, int *))(v94 + 8))(v95, &v222);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      v96 = *((_QWORD *)SpinLock + 44);
      p_ListEntry = &ListEntry;
      for ( ListEntry = 0LL; v96; v96 = *((_QWORD *)SpinLock + 44) )
      {
        *((_QWORD *)SpinLock + 44) = *(_QWORD *)v96;
        *(_DWORD *)(v96 + 56) = v91;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v96 + 40), 0xFFFFFFFF) == 1 )
        {
          *p_ListEntry = (PSLIST_ENTRY)v96;
          p_ListEntry = (PSLIST_ENTRY *)v96;
        }
      }
      *p_ListEntry = 0LL;
      v98 = *((_QWORD *)SpinLock + 2);
      v99 = ListEntry;
      *((_QWORD *)SpinLock + 45) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v98 + 128) + v65 + 80) -= *((_QWORD *)SpinLock + 43);
      LODWORD(v98) = SpinLock[31];
      *((_QWORD *)SpinLock + 43) = 0LL;
      SpinLock[32] = v98;
      *((_QWORD *)SpinLock + 46) = 0LL;
      if ( v99 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        v216 = 0LL;
        v118 = 0LL;
        v119 = &v216;
        v120 = 0LL;
        while ( 1 )
        {
          v121 = v99 + 5;
          Next = v99[5].Next;
          v123 = v99;
          v99 = v99->Next;
          if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || SBYTE6(Next[44].Next) < 0) )
          {
            v253 = 0LL;
            if ( (byte_1C0219082 & 0x40) != 0 )
            {
              v207 = *((_DWORD *)&v123[5].Next + 3);
              v206 = LOBYTE(v123[4].Next) - *((_BYTE *)&v123[1].Next + 8);
              v253 = (unsigned __int64)Next;
              McTemplateK0pzqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_SEND_COMPLETE,
                (unsigned int)&v253,
                (_DWORD)Next,
                (__int64)L"normal",
                v206,
                v207);
            }
          }
          v124 = v123[2].Next;
          if ( (*(_DWORD *)(&v123[4].Next + 1) & 8) != 0 )
          {
            if ( v120 != v124 )
            {
              if ( v118 )
              {
                *v119 = 0LL;
                ((void (__fastcall *)(_QWORD *, const wchar_t *))v120)(v216, L"normal");
                TcpFreeSendCompletions(v216);
                v124 = v123[2].Next;
                v216 = 0LL;
                v119 = &v216;
              }
              v120 = v124;
            }
            v123[4].Next = (_SLIST_ENTRY *)((char *)v123[4].Next - *((_QWORD *)&v123[1].Next + 1));
            *v119 = (char *)v123 + 40;
            v119 = &v123[2].Next + 1;
          }
          else
          {
            ((void (__fastcall *)(_SLIST_ENTRY *, _QWORD, char *))v123[2].Next)(
              v123[3].Next,
              *((unsigned int *)&v123[3].Next + 2),
              (char *)v123[4].Next - *((_QWORD *)&v123[1].Next + 1));
            v125 = v121->Next;
            if ( !*((_DWORD *)&v125[6].Next + 2) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v125[6].Next + 2, 0xFFFFFFFF) == 1 )
            {
              if ( (HIDWORD(v125[7].Next) & 0x20000001) == 0x20000000 || !KeGetCurrentIrql() )
              {
                *((_QWORD *)&v125[37].Next + 1) = 0LL;
                TcpCleanupTcbWorkQueueRoutine((_QWORD *)&v125[37].Next + 1);
              }
              else
              {
                NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, &v125[37].Next + 1);
              }
            }
            v126 = (unsigned __int64)(unsigned int)(*((_DWORD *)&v123[6].Next + 2) + 1) << 7;
            v127 = v126 + TcpSendRequestPool + 64;
            if ( !*(_BYTE *)(v127 + 112) )
              PplpLazyInitializeLookasideList(TcpSendRequestPool, v126 + TcpSendRequestPool + 64);
            ++*(_DWORD *)(v127 + 28);
            if ( ExQueryDepthSList((PSLIST_HEADER)v127) >= *(_WORD *)(v127 + 16) )
            {
              ++*(_DWORD *)(v127 + 32);
              (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v127 + 56))(v123, v127);
            }
            else
            {
              ExpInterlockedPushEntrySList((PSLIST_HEADER)v127, v123);
            }
          }
          if ( !v99 )
            break;
          v118 = v216;
        }
        if ( v216 )
        {
          *v119 = 0LL;
          ((void (__fastcall *)(_QWORD *, const wchar_t *))v120)(v216, L"normal");
          TcpFreeSendCompletions(v216);
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        v57 = v214;
      }
      v100 = *((_QWORD *)SpinLock + 70);
      if ( v100 )
        v101 = *(_QWORD *)(v100 + 24);
      else
        v101 = 0LL;
      v102 = *((_QWORD *)SpinLock + 60) + v101;
      if ( v102 )
      {
        TcpFlushTcbInput((PKSPIN_LOCK)SpinLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      if ( *((_QWORD *)SpinLock + 58) || (v103 = *((_QWORD *)SpinLock + 70)) != 0 && *(_QWORD *)(v103 + 8) )
        TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
      if ( (*((_BYTE *)SpinLock + 702) & 0x40) == 0 )
      {
        TcpFlushTcbSack(SpinLock);
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && byte_1C0219082 < 0 )
        {
          BugCheckParameter4a = SpinLock[31];
          v257[1] = 0LL;
          v257[0] = SpinLock;
          McTemplateK0pqqzq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_FLUSH_SACK,
            (unsigned int)v257,
            (_DWORD)SpinLock,
            BugCheckParameter4a,
            0,
            (__int64)L"Connection shutdown",
            0);
        }
        goto LABEL_136;
      }
      v104 = *((_QWORD *)SpinLock + 122);
      if ( (v104 & 1) != 0 )
      {
        if ( v104 == 1 )
        {
LABEL_136:
          if ( (SpinLock[30] & 0x10) != 0 )
          {
            TcpTcbReassemblyEmptyList(SpinLock);
            if ( dword_1C02117B4 )
            {
              if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219083 & 4) != 0 )
              {
                BugCheckParameter4b = SpinLock[31];
                v258[1] = 0LL;
                v258[0] = SpinLock;
                McTemplateK0pqqzq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_FLUSH_REASSEMBLY,
                  (unsigned int)v258,
                  (_DWORD)SpinLock,
                  BugCheckParameter4b,
                  0,
                  (__int64)L"Connection shutdown",
                  0);
              }
            }
          }
          if ( *((_QWORD *)SpinLock + 4) )
          {
            TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
            TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
          }
          if ( (*((_BYTE *)SpinLock + 710) & 0x10) != 0 )
            KeSetEvent(*((PRKEVENT *)SpinLock + 135), 0, 0);
          if ( *((_QWORD *)SpinLock + 73) )
          {
            if ( v57 <= 2 || v57 == 6 || v57 >= 10 )
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v102, p_ListEntry);
            TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
          }
          v115 = (_QWORD *)*((_QWORD *)SpinLock + 74);
          if ( v115 )
          {
            *((_QWORD *)SpinLock + 74) = 0LL;
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
            if ( dword_1C02117B4
              && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0)
              && (byte_1C0219081 & 0x20) != 0 )
            {
              v192 = *((_QWORD *)SpinLock + 2);
              if ( (SpinLock[29] & 0x10) != 0 )
              {
                v193 = 1;
                v194 = 23;
                v195 = 1;
              }
              else
              {
                v195 = 0;
                v220 = *(unsigned __int16 *)(v192 + 24);
                v193 = 0;
                v194 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              }
              v196 = InetFormatSockAddrAtDispatchLevel(
                       *(_WORD *)(v192 + 24),
                       v193,
                       1,
                       *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                       *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                       *((_WORD *)SpinLock + 57));
              v259[0] = SpinLock;
              v259[1] = 0LL;
              v197 = (__int64)v196;
              v198 = SOCKADDR_SIZE(v194);
              InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 2),
                v195,
                **((_QWORD **)SpinLock + 3),
                *((_WORD *)SpinLock + 56));
              v199 = SOCKADDR_SIZE(v220);
              McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_ABORT_TCB_COMPLETE,
                (unsigned int)v259,
                v199,
                v200,
                v198,
                v197,
                0,
                0,
                0,
                (char)SpinLock,
                0);
            }
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))*v115)(v115[1], 0LL, 0LL);
            ExFreePoolWithTag(v115, 0x52416354u);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          }
          return v211;
        }
        i = v104 ^ ((unsigned __int64)(SpinLock + 242) | 1);
      }
      else
      {
        i = *((_QWORD *)SpinLock + 122);
      }
      while ( i )
      {
        v106 = (_RTL_BALANCED_NODE *)i;
        v107 = i - 16;
        v108 = i;
        i = *(_QWORD *)(i + 8);
        if ( i )
        {
          v109 = *(_QWORD **)i;
          if ( *(_QWORD *)i )
          {
            do
            {
              i = (unsigned __int64)v109;
              v109 = (_QWORD *)*v109;
            }
            while ( v109 );
          }
        }
        else
        {
          for ( i = v106->ParentValue & 0xFFFFFFFFFFFFFFFCuLL; i; i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL )
          {
            if ( *(_QWORD *)i == v108 )
              break;
            v108 = i;
          }
        }
        RtlRbRemoveNode((PRTL_RB_TREE)(SpinLock + 242), v106);
        v110 = *(_QWORD *)(v107 + 40);
        v111 = (_QWORD *)(v107 + 40);
        if ( v110 != v107 + 40 )
        {
          v112 = *(_QWORD **)(v107 + 48);
          if ( *(_QWORD **)(v110 + 8) != v111 || (_QWORD *)*v112 != v111 )
            __fastfail(3u);
          *v112 = v110;
          *(_QWORD *)(v110 + 8) = v112;
          *(_QWORD *)(v107 + 48) = v107 + 40;
          *v111 = v111;
        }
        if ( *((_QWORD *)SpinLock + 119) == v107 )
          *((_QWORD *)SpinLock + 119) = 0LL;
        if ( *((_QWORD *)SpinLock + 120) == v107 )
          *((_QWORD *)SpinLock + 120) = 0LL;
        v113 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
        v114 = (char *)SendTrackerTransmitLookaside + v113 + 64;
        if ( !v114[112] )
          PplpLazyInitializeLookasideList(
            (__int64)SendTrackerTransmitLookaside,
            (__int64)SendTrackerTransmitLookaside + v113 + 64);
        ++*((_DWORD *)v114 + 7);
        if ( ExQueryDepthSList((PSLIST_HEADER)v114) < *((_WORD *)v114 + 8) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v114, (PSLIST_ENTRY)v107);
        }
        else
        {
          ++*((_DWORD *)v114 + 8);
          (*((void (__fastcall **)(unsigned __int64, char *))v114 + 7))(v107, v114);
        }
      }
      goto LABEL_136;
    }
    v16 = 0;
    v17 = 0LL;
    if ( (byte_1C0219081 & 0x20) != 0 )
    {
      if ( (v12 & 0x10) != 0 )
        v160 = 23;
      else
        v160 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v16 = SOCKADDR_SIZE(v160);
      v17 = (const void *)InetFormatLocalSockAddrAtDispatchLevel(
                            *((_QWORD *)SpinLock + 2),
                            v162,
                            *v161,
                            *((_WORD *)SpinLock + 56));
      v5 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
             (SpinLock[29] & 0x10) != 0,
             1,
             *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
             *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
             *((_WORD *)SpinLock + 57));
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
      {
        v249 = 0LL;
        if ( (byte_1C0219081 & 0x20) != 0 )
        {
          v163 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 94));
          v249 = (unsigned __int64)SpinLock;
          v164 = v163;
          v165 = PsGetProcessStartKey(*((_QWORD *)SpinLock + 94));
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SHUTDOWN_TCB,
            (unsigned int)&v249,
            v16,
            (__int64)v17,
            v16,
            (__int64)v5,
            a2,
            v164,
            0,
            (char)SpinLock,
            v165);
          v6 = (unsigned int)v213;
        }
      }
      v7 = a2;
    }
    if ( v6 && v7 < 0 )
    {
      if ( !v16 )
      {
        v18 = *((_QWORD *)SpinLock + 2);
        v19 = *(_WORD *)(v18 + 24);
        if ( (SpinLock[29] & 0x10) != 0 )
        {
          v20 = 1;
          v212 = 23;
          v21 = 1;
          v22 = 23;
        }
        else
        {
          v22 = *(_WORD *)(v18 + 24);
          v20 = 0;
          v212 = v22;
          v21 = 0;
        }
        v23 = *((_QWORD *)SpinLock + 3);
        v24 = 14;
        v25 = *((_WORD *)SpinLock + 57);
        v26 = *(_DWORD *)(v23 + 8);
        v27 = *(int **)(v23 + 16);
        v28 = (char *)InetSockAddrStorage + 256 * HIDWORD(KeGetPcr()[1].LockArray) + 128;
        v29 = (__int128 *)(v28 + 8);
        if ( v21 != 1 )
        {
          if ( v19 == 23 )
          {
            *(_WORD *)v28 = 23;
            *((_WORD *)v28 + 1) = v25;
            *((_DWORD *)v28 + 1) = 0;
            v135 = *(_OWORD *)v27;
            *((_DWORD *)v28 + 6) = v26;
            *v29 = v135;
            if ( *(_BYTE *)v29 != 0xFF )
              Ipv6UnicastAddressScope(v29);
            if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v29) || v136 == 14 )
            {
              *((_DWORD *)v28 + 6) = v137;
              v26 = v137;
            }
            if ( v26 >> 28 == v136 )
              *((_DWORD *)v28 + 6) = v26 & 0xFFFFFFF;
          }
          else
          {
            *((_DWORD *)v28 + 1) = *v27;
            *(_WORD *)v28 = 2;
            *((_WORD *)v28 + 1) = v25;
            *(_QWORD *)v29 = 0LL;
          }
LABEL_22:
          if ( v22 >= 0x23u )
            v219 = sockaddr_size[0];
          else
            v219 = sockaddr_size[v22];
          v33 = *((_WORD *)SpinLock + 56);
          v34 = **((_QWORD **)SpinLock + 3);
          v35 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          if ( v34 )
          {
            v36 = *(_QWORD *)(v34 + 16);
            v37 = *(_BYTE **)v36;
            v38 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v36 + 8);
          }
          else
          {
            v38 = scopeid_unspecified.0;
            v37 = &in6addr_any;
            if ( v35 != 23 )
              v37 = &in4addr_any;
          }
          v39 = (char *)InetSockAddrStorage + 128 * (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray));
          v40 = (IN6_ADDR *)(v39 + 8);
          if ( v20 != 1 )
          {
            if ( v35 == 23 )
            {
              *(_WORD *)v39 = 23;
              *((_WORD *)v39 + 1) = v33;
              *((_DWORD *)v39 + 1) = 0;
              v138 = *(IN6_ADDR *)v37;
              *((struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)v39 + 6) = v38;
              *v40 = v138;
              if ( v40->u.Byte[0] != 0xFF )
                Ipv6UnicastAddressScope((__int128 *)(v39 + 8));
              if ( IN6_IS_ADDR_LOOPBACK(v40) || v139 == 14 )
              {
                *((_DWORD *)v39 + 6) = v140;
                v141 = v140;
              }
              if ( v141 >> 28 == v139 )
                *((_DWORD *)v39 + 6) = v141 & 0xFFFFFFF;
            }
            else
            {
              *((_DWORD *)v39 + 1) = *(_DWORD *)v37;
              *(_WORD *)v39 = 2;
              *((_WORD *)v39 + 1) = v33;
              *(_QWORD *)v40->u.Byte = 0LL;
            }
            goto LABEL_35;
          }
          *(_WORD *)v39 = 23;
          *((_WORD *)v39 + 1) = v33;
          *((_DWORD *)v39 + 1) = 0;
          *v40 = in6addr_v4mappedprefix;
          v39[20] = *v37;
          v39[21] = v37[1];
          v39[22] = v37[2];
          v39[23] = v37[3];
          *((struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)v39 + 6) = v38;
          v41 = *(_DWORD *)v37;
          v218 = v41;
          if ( v41 != -1 )
          {
            v42 = v41;
            if ( (v41 & 0xF0) == 0xE0 )
            {
              if ( ((unsigned __int8)&v218 & 3) != 0 )
                v42 = v41;
              if ( (v42 & 0xFFFFFF) != 0xE0 )
              {
                if ( (_WORD)v42 == 0xFFEF )
                {
                  v24 = 4;
                }
                else if ( (_BYTE)v42 == 0xEF )
                {
                  v24 = 5;
                }
                goto LABEL_31;
              }
            }
            else if ( (_WORD)v41 != 0xFEA9 && (_BYTE)v41 != 127 )
            {
LABEL_31:
              if ( v24 == 14 || (_BYTE)v41 == 127 )
              {
                *((_DWORD *)v39 + 6) = 0;
                v43 = 0;
              }
              else
              {
                v43 = v38;
              }
              if ( *(unsigned int *)&v43 >> 28 == v24 )
                *((_DWORD *)v39 + 6) = *(_DWORD *)&v43 & 0xFFFFFFF;
LABEL_35:
              if ( v212 >= 0x23u )
                v44 = sockaddr_size[0];
              else
                v44 = sockaddr_size[v212];
              v45 = SpinLock[27];
              v46 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 94);
              memset(Src, 0, sizeof(Src));
              if ( v44 )
                memmove(Src, v39, v44);
              if ( (_BYTE)v219 )
                memmove((char *)&Src[3] + 4, v28, (unsigned __int8)v219);
              LODWORD(Src[7]) = a2;
              Src[11] = __PAIR64__((unsigned int)v213, v45);
              Src[8] = MEMORY[0xFFFFF78000000014];
              if ( v46 )
              {
                LODWORD(Src[9]) = (unsigned int)PsGetProcessId(v46);
                Src[10] = PsGetProcessStartKey(v46);
              }
              else
              {
                LODWORD(Src[9]) = -1;
                Src[10] = -1LL;
              }
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
              if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
                ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
              v47 = TcpFailureTraceRingBuffer;
              memmove(
                (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
                       + *(_DWORD *)TcpFailureTraceRingBuffer
                       * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer
                                                                                      + 1)
                                                                                    - 1))),
                Src,
                *(unsigned int *)TcpFailureTraceRingBuffer);
              ++v47[2];
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
              goto LABEL_46;
            }
          }
          v24 = 2;
          goto LABEL_31;
        }
        *(_WORD *)v28 = 23;
        *((_WORD *)v28 + 1) = v25;
        *((_DWORD *)v28 + 1) = 0;
        *v29 = (__int128)in6addr_v4mappedprefix;
        v28[20] = *(_BYTE *)v27;
        v28[21] = *((_BYTE *)v27 + 1);
        v28[22] = *((_BYTE *)v27 + 2);
        v28[23] = *((_BYTE *)v27 + 3);
        *((_DWORD *)v28 + 6) = v26;
        v30 = *v27;
        v217 = v30;
        if ( v30 != -1 )
        {
          if ( (v30 & 0xF0) == 0xE0 )
          {
            v166 = v30;
            if ( ((unsigned __int8)&v217 & 3) != 0 )
              v166 = v30;
            if ( (v166 & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v166 == 0xFFEF )
              {
                v31 = 4;
              }
              else
              {
                v31 = 14;
                if ( (_BYTE)v166 == 0xEF )
                  v31 = 5;
              }
              goto LABEL_18;
            }
          }
          else if ( (_WORD)v30 != 0xFEA9 && (_BYTE)v30 != 127 )
          {
            v31 = 14;
LABEL_18:
            if ( v31 == 14 || (_BYTE)v30 == 127 )
            {
              *((_DWORD *)v28 + 6) = 0;
              v32 = 0;
            }
            else
            {
              v32 = v26;
            }
            if ( v32 >> 28 == v31 )
              *((_DWORD *)v28 + 6) = v32 & 0xFFFFFFF;
            goto LABEL_22;
          }
        }
        v31 = 2;
        goto LABEL_18;
      }
      TcpRecentFailureTrace(v16, v17, v16, v5, *((struct _KPROCESS **)SpinLock + 94), v7, SpinLock[27], v6);
    }
LABEL_46:
    v50 = *((unsigned __int8 *)SpinLock + 702);
    v48 = *((_WORD *)SpinLock + 61);
    v49 = 0;
    LOBYTE(v50) = ((SpinLock[29] & 1) != 0) & ((unsigned __int8)v50 >> 1);
    v51 = v48 & 0x1F;
    if ( (v48 & 0x1F) != 0 )
      v49 = v50;
    if ( v49 && v51 != 19 )
    {
      v248 = 0;
      v225 = 0LL;
      switch ( v51 )
      {
        case 21:
          v247 = 1;
          v167 = -1073741823;
          break;
        case 22:
          v247 = 7;
          v167 = -1073741823;
          break;
        case 16:
          v167 = -1073741823;
          v247 = 2;
          break;
        case 18:
          v247 = 3;
          v167 = -1073741823;
          break;
        default:
          if ( a2 == -1073741643 )
          {
            v247 = 4;
            v167 = -1073741823;
          }
          else if ( *((_QWORD *)SpinLock + 52) )
          {
            if ( a2 == -1073741247 && *((_QWORD *)SpinLock + 44) )
            {
              v247 = 6;
              v167 = -1073741823;
            }
            else
            {
              v247 = 0;
              v167 = 0;
              if ( v51 != 7 )
                v167 = -1073741267;
            }
          }
          else
          {
            v167 = -1073741823;
            v247 = 5;
          }
          break;
      }
      if ( dword_1C02117B4 && (byte_1C021908B & 0x40) != 0 )
      {
        v204 = *((_QWORD *)SpinLock + 52);
        v255[1] = 0LL;
        v255[0] = SpinLock;
        McTemplateK0pqxqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v50,
          (unsigned int)v255,
          (_DWORD)SpinLock,
          v48 & 0x1F,
          v204,
          a2,
          v167);
      }
      v244[1] = *((_QWORD *)SpinLock + 52);
      v168 = *((_WORD *)SpinLock + 61) & 0x1F;
      v245 = a2;
      v246 = v168;
      KeQuerySystemTimePrecise(&v225);
      v169 = *((_QWORD *)SpinLock + 3);
      v170 = *((_QWORD *)SpinLock + 2);
      v244[0] = (v225 - *((_QWORD *)SpinLock + 97)) / 10000;
      v171 = *(void (__fastcall **)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v170 + 48) + 304LL);
      if ( v171 )
      {
        if ( (char *)v171 == (char *)IpNlpFeatureFallbackUpdate )
          IpNlpFeatureFallbackUpdate(v169, 0LL, v167, v244);
        else
          v171(v169, 0LL, v167, v244);
      }
    }
    v52 = *((_QWORD *)SpinLock + 3);
    v53 = *((_QWORD *)SpinLock + 2);
    v54 = SpinLock[154] >> 3;
    memset(v243, 0, 0x68uLL);
    v55 = *(_QWORD *)(v53 + 48);
    v243[0] = v52;
    LODWORD(v243[2]) = 1;
    HIDWORD(v243[2]) = v54;
    v56 = *(void (__fastcall **)(_QWORD *))(v55 + 88);
    if ( (char *)v56 == (char *)IpNlpSetPathInfo )
      IpNlpSetPathInfo(v243);
    else
      v56(v243);
    LockArray_high = v214;
    goto LABEL_52;
  }
  if ( (v12 & 0x200000) != 0 )
    v142 = (PKSPIN_LOCK)(SpinLock + 114);
  else
    v142 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 70);
  v143 = *v142;
  v144 = *(_BYTE *)v143;
  if ( (*(_BYTE *)v143 & 1) == 0 )
  {
    *(_DWORD *)(v143 + 4) = v7;
    *(_BYTE *)v143 = v144 | 1;
    *(_DWORD *)(v143 + 16) = v6;
  }
  return v211;
}
