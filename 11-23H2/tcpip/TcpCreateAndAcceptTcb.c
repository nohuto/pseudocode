/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1C00A6660
 * Callers:
 *     TcpSynTcbReceive @ 0x1C008DBE4 (TcpSynTcbReceive.c)
 *     TcpListenerReceive @ 0x1C00A4E40 (TcpListenerReceive.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     RngGetBufferRngPool @ 0x1C002BE88 (RngGetBufferRngPool.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpInsertTcb @ 0x1C002EA40 (TcpInsertTcb.c)
 *     TcpApplySynOptionsToTcb @ 0x1C00309DC (TcpApplySynOptionsToTcb.c)
 *     IppFillPathInformation @ 0x1C0031B00 (IppFillPathInformation.c)
 *     TcpTcbSend @ 0x1C0033B10 (TcpTcbSend.c)
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004D524 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     RtlReleaseScalableReadLock @ 0x1C005A124 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C005A158 (RtlAcquireScalableReadLock.c)
 *     TcpUpdateTcbEstats @ 0x1C006B880 (TcpUpdateTcbEstats.c)
 *     IpNlpInheritSessionInfo @ 0x1C006CDD0 (IpNlpInheritSessionInfo.c)
 *     IppJoinPath @ 0x1C0072BC0 (IppJoinPath.c)
 *     IppValidatePathUnderLock @ 0x1C0079840 (IppValidatePathUnderLock.c)
 *     TcpipEvaluateTlFilter @ 0x1C00865B4 (TcpipEvaluateTlFilter.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     TcpReplaceSynTcb @ 0x1C008D2BC (TcpReplaceSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1C008DDF8 (TcpDereferenceSynTcb.c)
 *     TcpInvokeCcb @ 0x1C008EA90 (TcpInvokeCcb.c)
 *     TcpUpdateIsnPartition @ 0x1C008EBB4 (TcpUpdateIsnPartition.c)
 *     TcpTcbIsRcvBufTuningEnabled @ 0x1C00996B4 (TcpTcbIsRcvBufTuningEnabled.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 *     InetEnablePathBandwidthAf @ 0x1C00A02F4 (InetEnablePathBandwidthAf.c)
 *     TcpTcbApplyRcvWndScaleFactor @ 0x1C00A0E74 (TcpTcbApplyRcvWndScaleFactor.c)
 *     InetInspectCleanupEndpoint @ 0x1C00ACC60 (InetInspectCleanupEndpoint.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDD38 (InetGetCompartmentUnderLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C0140090 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C01475B0 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C0147BA4 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0148444 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpTcbSelectRcvWndScaleFactor @ 0x1C014BC98 (TcpTcbSelectRcvWndScaleFactor.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C014C430 (TcpSynchronizeTcbDelivery.c)
 *     TcpCloseSynTcb @ 0x1C014F080 (TcpCloseSynTcb.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01CC544 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

ULONG_PTR __fastcall TcpCreateAndAcceptTcb(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        KSPIN_LOCK *a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  unsigned int LockArray_high; // esi
  _QWORD *v14; // r12
  _WORD *v17; // rax
  char *v18; // rdi
  PVOID v19; // rax
  __int64 v20; // r8
  ULONG_PTR v21; // rdi
  int *v22; // rax
  _QWORD *v23; // rdx
  int v24; // ecx
  __int64 v25; // rax
  __int64 (__fastcall *v26)(__int64); // rax
  __int64 v27; // r12
  int ThreadObjectCompartmentId; // esi
  _QWORD **v29; // rcx
  _QWORD *v30; // rdx
  volatile signed __int32 *v31; // rsi
  __int64 v32; // rdx
  signed __int32 v33; // eax
  __int64 v34; // rcx
  volatile signed __int32 *v35; // rax
  __int64 v36; // rax
  __int64 v37; // r8
  int v38; // eax
  unsigned int v39; // eax
  void *v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 (__fastcall *v44)(__int64 *); // rax
  int v45; // eax
  unsigned __int8 v46; // al
  __int64 v47; // rdx
  char v48; // al
  char v49; // cl
  char v50; // cl
  int v51; // r9d
  char v52; // r8
  char v53; // al
  int v54; // ecx
  __int64 v55; // rsi
  __int64 v56; // rax
  __int64 v57; // r8
  __int64 v58; // rsi
  __int64 *v59; // rcx
  __int64 (__fastcall *v60)(_QWORD *, __int64); // rax
  __int64 v61; // r8
  int v62; // eax
  __int64 v63; // rdx
  int v64; // ecx
  __int64 v65; // rax
  bool v66; // zf
  __int16 *v67; // r12
  unsigned __int64 v68; // r8
  __int16 v69; // cx
  _BYTE *v70; // rdx
  int v71; // ecx
  unsigned __int64 v72; // r8
  __int16 v73; // dx
  unsigned int v74; // edx
  void *v75; // r13
  __int64 v76; // rbx
  int v77; // eax
  __int64 v78; // rcx
  __int64 v79; // r9
  __int16 v80; // cx
  __int64 v81; // rcx
  __int64 v82; // rsi
  __int64 v83; // rax
  __int64 (__fastcall *v84)(__int64); // rax
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // r12
  volatile signed __int32 *v88; // rbx
  __int64 v89; // rbx
  int v90; // r8d
  unsigned int v91; // eax
  __int64 v92; // rdx
  unsigned int v93; // eax
  void (__fastcall *v94)(__int64); // rax
  __int64 v95; // r8
  __int64 *v96; // rdx
  __int64 v97; // r9
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 *v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 (__fastcall *v103)(__int64); // rax
  unsigned int v104; // eax
  __int16 v105; // ax
  _DWORD *v106; // rax
  PVOID v107; // rbx
  __int64 v108; // rax
  __int64 *v109; // rax
  unsigned __int16 v110; // dx
  __int64 v111; // rcx
  __int64 v112; // rbx
  __int64 v113; // rcx
  __int64 v114; // rdx
  int v115; // r8d
  int v116; // ebx
  __int64 v117; // rdx
  unsigned int v118; // eax
  unsigned __int32 v119; // eax
  unsigned int v120; // r13d
  int inserted; // eax
  __int64 *v122; // rdx
  __int64 v123; // rax
  __int64 v124; // r8
  __int64 *v125; // rcx
  KSPIN_LOCK v126; // rbx
  __int64 v127; // r14
  KSPIN_LOCK *v128; // r15
  unsigned __int64 v129; // rbx
  unsigned __int64 v130; // rbx
  __int64 v131; // r15
  __int64 *v132; // rax
  KSPIN_LOCK *v133; // rcx
  __int64 v134; // rax
  __int64 v135; // r12
  KSPIN_LOCK *v136; // rcx
  bool v137; // sf
  ULONG ActiveProcessorCount; // eax
  __int64 v139; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  unsigned __int8 v142; // r15
  volatile signed __int32 *v143; // r14
  unsigned int v144; // esi
  signed __int32 v145; // esi
  _DWORD *v146; // r14
  size_t v147; // r8
  __int64 v148; // rsi
  char *v149; // rsi
  __int64 v150; // rax
  _DWORD *v151; // r12
  char *v152; // rsi
  int v153; // r9d
  int v154; // r8d
  int v155; // edx
  int v156; // r11d
  int v157; // r11d
  int v158; // r10d
  int v159; // edx
  int v160; // r8d
  int v161; // r13d
  int v162; // r9d
  int v163; // r10d
  int v164; // edx
  int v165; // r8d
  int v166; // r9d
  int v167; // r11d
  int v168; // r15d
  int v169; // edx
  int v170; // r8d
  int v171; // r10d
  int v172; // r11d
  int v173; // r9d
  int v174; // r10d
  int v175; // r8d
  int v176; // edx
  int v177; // r11d
  int v178; // r9d
  int v179; // r10d
  int v180; // r8d
  int v181; // edx
  int v182; // r11d
  int v183; // r9d
  int v184; // r10d
  int v185; // edx
  int v186; // r8d
  int v187; // r9d
  int v188; // r10d
  int v189; // edx
  int v190; // r8d
  int v191; // r9d
  int v192; // r10d
  int v193; // r11d
  int v194; // edx
  int v195; // r8d
  int v196; // r9d
  int v197; // r10d
  int v198; // r11d
  int v199; // r8d
  int v200; // edx
  int v201; // r9d
  int v202; // ecx
  int v203; // r10d
  int v204; // r8d
  int v205; // edx
  int v206; // r9d
  int v207; // ecx
  int v208; // r10d
  int v209; // r8d
  int v210; // edx
  int v211; // r9d
  int v212; // ecx
  int v213; // r10d
  int v214; // r8d
  int v215; // edx
  int v216; // ecx
  int v217; // eax
  __int64 v218; // rax
  __int64 v219; // rdx
  ULONG_PTR result; // rax
  volatile signed __int32 *v221; // r10
  __int32 v222; // ecx
  unsigned int v223; // edx
  unsigned int v224; // ecx
  __int32 v225; // eax
  bool v226; // al
  int v227; // eax
  int v228; // edx
  char v229; // cl
  int v230; // ecx
  unsigned int v231; // ecx
  int v232; // eax
  __int64 v233; // r9
  __int64 v234; // rcx
  int v235; // eax
  int v236; // eax
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v238; // rcx
  ADDRESS_FAMILY *v239; // rsi
  __int64 v240; // rax
  int v241; // edx
  ADDRESS_FAMILY *v242; // r8
  ADDRESS_FAMILY v243; // cx
  UCHAR v244; // al
  int v245; // edx
  __int64 v246; // r8
  char v247; // r10
  signed __int64 v248; // rcx
  signed __int64 v249; // rcx
  char v250; // al
  __int64 v251; // rdx
  __int64 v252; // rdx
  int v253; // eax
  char v254; // al
  int updated; // esi
  int v256; // [rsp+20h] [rbp-E0h]
  char v257; // [rsp+20h] [rbp-E0h]
  char v258; // [rsp+28h] [rbp-D8h]
  char v259; // [rsp+28h] [rbp-D8h]
  KIRQL v260; // [rsp+60h] [rbp-A0h]
  KIRQL v261; // [rsp+60h] [rbp-A0h]
  unsigned int v262; // [rsp+64h] [rbp-9Ch]
  char v263; // [rsp+68h] [rbp-98h] BYREF
  KIRQL v264[3]; // [rsp+69h] [rbp-97h] BYREF
  int v265; // [rsp+6Ch] [rbp-94h]
  unsigned int v266; // [rsp+70h] [rbp-90h]
  int v267; // [rsp+74h] [rbp-8Ch]
  int v268; // [rsp+78h] [rbp-88h]
  void *Src; // [rsp+80h] [rbp-80h]
  __int64 v270; // [rsp+88h] [rbp-78h]
  __int64 v271; // [rsp+90h] [rbp-70h]
  __int64 CompartmentUnderLock; // [rsp+98h] [rbp-68h]
  unsigned int v273; // [rsp+A0h] [rbp-60h] BYREF
  int v274; // [rsp+A4h] [rbp-5Ch] BYREF
  int v275; // [rsp+A8h] [rbp-58h]
  int v276; // [rsp+ACh] [rbp-54h]
  int v277; // [rsp+B0h] [rbp-50h]
  int v278; // [rsp+B4h] [rbp-4Ch]
  PKSPIN_LOCK SpinLock; // [rsp+B8h] [rbp-48h]
  unsigned int v280; // [rsp+C0h] [rbp-40h] BYREF
  int v281; // [rsp+C4h] [rbp-3Ch]
  __int64 v282; // [rsp+C8h] [rbp-38h]
  __int64 v283; // [rsp+D0h] [rbp-30h]
  _QWORD *v284; // [rsp+D8h] [rbp-28h] BYREF
  volatile signed __int32 *v285; // [rsp+E0h] [rbp-20h]
  int v286; // [rsp+E8h] [rbp-18h]
  int v287; // [rsp+ECh] [rbp-14h]
  _WORD Argument2[2]; // [rsp+F0h] [rbp-10h] BYREF
  int v289; // [rsp+F4h] [rbp-Ch]
  __int64 v290; // [rsp+F8h] [rbp-8h]
  __int64 v291; // [rsp+100h] [rbp+0h]
  __int64 v292; // [rsp+108h] [rbp+8h]
  __int16 v293; // [rsp+110h] [rbp+10h]
  __int16 v294; // [rsp+112h] [rbp+12h]
  int v295; // [rsp+114h] [rbp+14h]
  int v296; // [rsp+118h] [rbp+18h]
  int v297; // [rsp+11Ch] [rbp+1Ch]
  __int64 v298; // [rsp+120h] [rbp+20h]
  __int64 v299; // [rsp+128h] [rbp+28h]
  __int128 v300; // [rsp+130h] [rbp+30h] BYREF
  __int128 v301; // [rsp+140h] [rbp+40h]
  _BYTE *v302; // [rsp+150h] [rbp+50h]
  __int64 v303; // [rsp+158h] [rbp+58h] BYREF
  __int64 v304; // [rsp+160h] [rbp+60h]
  __int64 *v305; // [rsp+168h] [rbp+68h]
  __int64 v306; // [rsp+170h] [rbp+70h] BYREF
  __int64 v307[2]; // [rsp+178h] [rbp+78h] BYREF
  __int128 v308; // [rsp+188h] [rbp+88h]
  _QWORD v309[6]; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v310; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v311; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v313; // [rsp+210h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v314; // [rsp+228h] [rbp+128h] BYREF
  _QWORD v315[20]; // [rsp+240h] [rbp+140h] BYREF
  __int64 v316[18]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _QWORD v317[2]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v318[2]; // [rsp+380h] [rbp+280h] BYREF
  _QWORD v319[2]; // [rsp+390h] [rbp+290h] BYREF
  _QWORD v320[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _QWORD v321[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _QWORD v322[2]; // [rsp+3C0h] [rbp+2C0h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v14 = a3;
  v298 = a5;
  v299 = a6;
  SpinLock = a7;
  v270 = a8;
  v271 = a9;
  v283 = a11;
  Src = a3;
  v262 = LockArray_high;
  if ( a3 )
  {
    LOWORD(v265) = a3[66];
    v17 = a3 + 67;
  }
  else
  {
    v17 = (_WORD *)a4;
    LOWORD(v265) = *(_WORD *)(a4 + 2);
  }
  LOWORD(v267) = *v17;
  v18 = (char *)TcpTcbPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v18[176] )
    PplpLazyInitializeLookasideList((__int64)TcpTcbPool, (__int64)(v18 + 64));
  v19 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v18 + 64));
  v21 = (ULONG_PTR)v19;
  if ( !v19 )
  {
    if ( SpinLock )
      InetInspectCleanupEndpoint(SpinLock);
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v20,
        L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
    goto LABEL_279;
  }
  memset(v19, 0, 0x68uLL);
  memset((void *)(v21 + 108), 0, 0x190uLL);
  memset((void *)(v21 + 512), 0, 0x2C0uLL);
  *(_DWORD *)(v21 + 508) = 3;
  *(_DWORD *)(v21 + 104) = 1;
  KeInitializeSpinLock((PKSPIN_LOCK)v21);
  *(_DWORD *)(v21 + 120) |= 1u;
  *(_QWORD *)(v21 + 624) = v21 + 600;
  *(_DWORD *)(v21 + 764) ^= (TcpGlobalDefaultTemplate ^ *(_DWORD *)(v21 + 764)) & 0xFFFFFF;
  KeQuerySystemTimePrecise(v21 + 880);
  KeQuerySystemTimePrecise(v21 + 896);
  *(_WORD *)(v21 + 814) |= 1u;
  *(_DWORD *)(v21 + 120) &= 0xFFF3FFFF;
  *(_DWORD *)(v21 + 1160) = -1;
  *(_QWORD *)(v21 + 1032) = 0LL;
  *(_QWORD *)(v21 + 1040) = 0LL;
  *(_QWORD *)(v21 + 1056) = v21 + 1048;
  *(_QWORD *)(v21 + 1048) = v21 + 1048;
  *(_WORD *)(v21 + 1004) = 1;
  *(_WORD *)(v21 + 814) ^= (*(_WORD *)(v21 + 814) ^ ((_WORD)TcpBatchOptimizationEnabled << 11)) & 0x800;
  KeQuerySystemTimePrecise(v21 + 872);
  v22 = *(int **)(a1 + 88);
  v23 = *(_QWORD **)(a2 + 40);
  v285 = 0LL;
  v287 = 0;
  v24 = *v22;
  v25 = *(_QWORD *)(a2 + 48);
  v284 = v23;
  v286 = v24;
  v268 = v24;
  v26 = *(__int64 (__fastcall **)(__int64))(v25 + 216);
  CompartmentUnderLock = (__int64)v23;
  if ( v26 == IpNlpReferenceCompartment )
  {
    v27 = *v23;
    if ( v24 )
    {
      ThreadObjectCompartmentId = v24;
    }
    else
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v268 = ThreadObjectCompartmentId;
    }
    v260 = KfRaiseIrql(2u);
    memset(&v310, 0, sizeof(v310));
    _InterlockedIncrement((volatile signed __int32 *)(v27 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v27 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v27 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v27 + 19848), &v310);
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v310);
    }
    v29 = (_QWORD **)(*(_QWORD *)(v27 + 19840)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v27 + 19836) - 1)));
    v30 = *v29;
    if ( *v29 == v29 )
    {
LABEL_211:
      v31 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v31 = (volatile signed __int32 *)(v30 - 6);
        if ( *((_DWORD *)v30 - 12) == v268 )
          break;
        v30 = (_QWORD *)*v30;
        if ( v30 == v29 )
          goto LABEL_211;
      }
      _InterlockedIncrement(v31 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v27 + 19856));
    KeLowerIrql(v260);
    if ( v31 )
    {
      v32 = *(_QWORD *)CompartmentUnderLock
          + 72 * (*(unsigned __int16 *)(*(_QWORD *)(CompartmentUnderLock + 40) + 4LL) + 7LL);
      while ( 1 )
      {
        v33 = *(_DWORD *)(v32 + 52);
        if ( (v33 & 1) != 0 )
          break;
        v34 = (unsigned int)(v33 + 2);
        if ( v33 == _InterlockedCompareExchange((volatile signed __int32 *)(v32 + 52), v34, v33) )
        {
          v14 = Src;
          v285 = v31;
          LockArray_high = v262;
          goto LABEL_19;
        }
      }
      IppDereferenceCompartment((PVOID)v31);
    }
    LockArray_high = v262;
    v14 = Src;
    goto LABEL_214;
  }
  if ( (int)v26((__int64)&v284) < 0 )
  {
LABEL_214:
    *(_QWORD *)(v21 + 1120) = 0LL;
    goto LABEL_215;
  }
LABEL_19:
  v35 = v285;
  *(_QWORD *)(v21 + 1120) = v285;
  if ( !v35 )
  {
LABEL_215:
    if ( SpinLock )
      InetInspectCleanupEndpoint(SpinLock);
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               (__int64)TcpTcbPool,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, (PVOID)v21);
    goto LABEL_279;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v317[1] = 0LL;
    v317[0] = v21;
    v256 = 6;
    EtwEx_tidActivityInfo(v34, &ActivityStart, v317);
  }
  v36 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(v21 + 8) = v36;
  _InterlockedIncrement((volatile signed __int32 *)(v36 + 16));
  *(_QWORD *)(v21 + 16) = a2;
  v37 = *(_QWORD *)(a2 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v37
                                    + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v37 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 24), 2uLL);
  *(_WORD *)(v21 + 822) = *(_WORD *)(a2 + 24);
  v38 = *(_DWORD *)(v21 + 116);
  if ( *(_QWORD *)(a1 + 40) == a2 )
    v39 = v38 & 0xFFFFFFEF;
  else
    v39 = v38 | 0x10;
  *(_DWORD *)(v21 + 116) = v39;
  *(_QWORD *)(v21 + 832) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  if ( v14 )
  {
    *(_QWORD *)(v21 + 912) = v14[12];
    v226 = (*((_BYTE *)v14 + 139) & 4) != 0;
    v14[12] = 0LL;
    *(_WORD *)(v21 + 814) = *(_WORD *)(v21 + 814) & 0xFF7F | (v226 << 7);
  }
  else
  {
    *(_QWORD *)(v21 + 912) = SpinLock;
  }
  v40 = *(void **)(a1 + 48);
  *(_QWORD *)(v21 + 856) = v40;
  ObfReferenceObject(v40);
  v41 = *(_QWORD *)(v21 + 16);
  *(_QWORD *)(v21 + 904) = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 40) == v41 )
  {
    v42 = *(_QWORD *)(a1 + 272);
  }
  else if ( v41 == *(_QWORD *)(a1 + 296) )
  {
    v42 = *(_QWORD *)(a1 + 288);
  }
  else
  {
    v42 = 0LL;
  }
  v307[0] = *(_QWORD *)(v41 + 40);
  v43 = *(_QWORD *)(v41 + 48);
  v308 = 0LL;
  v307[1] = v42;
  v44 = *(__int64 (__fastcall **)(__int64 *))(v43 + 272);
  if ( v44 == IpNlpInheritSessionInfo )
    v45 = IpNlpInheritSessionInfo(v307);
  else
    v45 = v44(v307);
  if ( v45 < 0 )
  {
    *(_QWORD *)(v21 + 920) = 0LL;
    v46 = 0;
  }
  else
  {
    *(_QWORD *)(v21 + 920) = v308;
    v46 = BYTE8(v308);
  }
  v47 = *(_QWORD *)(v21 + 16);
  *(_DWORD *)(v21 + 816) ^= (*(_DWORD *)(v21 + 816) ^ (v46 << 17)) & 0x20000;
  *(_OWORD *)(v21 + 768) = *(_OWORD *)(a1 + 232);
  *(_OWORD *)(v21 + 784) = *(_OWORD *)(a1 + 248);
  *(_QWORD *)(v21 + 800) = *(_QWORD *)(a1 + 264);
  *(_WORD *)(v21 + 814) &= (*(_BYTE *)(v21 + 806) >> 7 << 11) | 0xF7FF;
  v48 = *(_BYTE *)(v21 + 803);
  if ( (v48 & 4) == 0 )
  {
    if ( *(_BYTE *)(v47 + 156) )
      v49 = 2;
    else
      v49 = 0;
    *(_BYTE *)(v21 + 803) = v49 | v48 & 0xFD;
  }
  v50 = *(_BYTE *)(v21 + 801);
  if ( (v50 & 2) == 0 )
  {
    v51 = *(unsigned __int8 *)(v47 + 185);
    if ( v51 == 2 )
    {
      v50 = v50 & 0xF3 | 8;
LABEL_42:
      *(_BYTE *)(v21 + 801) = v50;
      goto LABEL_43;
    }
    if ( !*(_BYTE *)(v47 + 185) )
    {
      v50 &= ~4u;
      goto LABEL_42;
    }
    if ( v51 == 1 )
    {
      v50 |= 4u;
      goto LABEL_42;
    }
  }
LABEL_43:
  v52 = *(_BYTE *)(v21 + 800);
  if ( (v52 & 0x40) == 0 )
  {
    *(_DWORD *)(v21 + 772) = *(_DWORD *)(v47 + 164);
    *(_DWORD *)(v21 + 776) = *(_DWORD *)(v47 + 168);
  }
  if ( (v52 & 0x20) == 0 )
  {
    if ( *(_BYTE *)(v47 + 157) )
      v53 = 0x80;
    else
      v53 = 0;
    *(_BYTE *)(v21 + 801) = v53 | v50 & 0x7F;
  }
  v54 = TcpPacingRate;
  *(_BYTE *)(v21 + 796) = *(_BYTE *)(v47 + 163);
  if ( v54 )
  {
    *(_BYTE *)(v21 + 806) = *(_BYTE *)(v21 + 806) & 0xF1 | 8;
    *(_DWORD *)(v21 + 512) = v54;
  }
  else
  {
    *(_BYTE *)(v21 + 806) ^= (*(_BYTE *)(v21 + 806) ^ (2 * *(_BYTE *)(v47 + 200))) & 0xE;
  }
  if ( *(_BYTE *)(v47 + 224) )
    *(_WORD *)(v21 + 788) = *(_WORD *)(v47 + 208);
  if ( !*(_BYTE *)(v47 + 219) )
    *(_BYTE *)(v21 + 805) &= ~0x80u;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v21 + 814) < 0) && byte_1C0222706 < 0 )
  {
    v257 = *(_BYTE *)(v21 + 764);
    v318[1] = 0LL;
    v318[0] = v21;
    McTemplateK0pqz_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v47,
      (unsigned int)v318,
      v21,
      v257,
      (__int64)L"Initializing Template Accept TCB");
  }
  v55 = *(_QWORD *)(v21 + 920);
  v56 = *(_QWORD *)(v21 + 16);
  CompartmentUnderLock = **(_QWORD **)(v270 + 8);
  v282 = v56;
  memset(v315, 0, 0x98uLL);
  v315[8] = v271;
  v315[2] = v55;
  LODWORD(v315[3]) = 0;
  v315[4] = 0LL;
  LODWORD(v315[7]) = a10;
  if ( CompartmentUnderLock )
    v315[0] = CompartmentUnderLock;
  else
    LODWORD(v315[1]) = 0;
  v58 = v270;
  v315[9] = v270;
  v59 = *(__int64 **)(v282 + 40);
  v60 = *(__int64 (__fastcall **)(_QWORD *, __int64))(*(_QWORD *)(v282 + 48) + 64LL);
  if ( v60 == IpNlpJoinPath )
  {
    v61 = v315[15];
    if ( v315[15] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v315[15] + 80LL));
      v63 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v61 + 84) = (v63 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v63) >> 1)) >> 8;
      v65 = v315[15];
      *(_QWORD *)(v21 + 24) = v315[15];
      goto LABEL_62;
    }
    v62 = IppJoinPath(*v59, (__int64)v315);
  }
  else
  {
    v62 = ((__int64 (__fastcall *)(__int64 *, _QWORD *, __int64, unsigned __int64, int))v60)(
            v59,
            v315,
            v57,
            0xFFFFF78000000008uLL,
            v256);
  }
  v64 = v62;
  v266 = v62;
  v65 = v315[15];
  *(_QWORD *)(v21 + 24) = v315[15];
  if ( v64 < 0 )
  {
    if ( (byte_1C0222701 & 2) != 0 )
    {
      v238 = *(_QWORD *)(a1 + 40);
      LOBYTE(v63) = v238 != a2;
      v239 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v238, v63, v58, (unsigned __int16)v265);
      v240 = *(_QWORD *)(a1 + 40);
      LOBYTE(v241) = v240 != a2;
      v242 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                 *(unsigned __int16 *)(v240 + 24),
                                 v241,
                                 1,
                                 v271,
                                 a10,
                                 v267);
      if ( dword_1C021B774 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(v21 + 814) < 0) && (byte_1C0222701 & 2) != 0 )
        {
          v243 = *v242;
          v319[1] = 0LL;
          v319[0] = a1;
          SOCKADDR_SIZE(v243);
          v244 = SOCKADDR_SIZE(*v239);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE_V1,
            (unsigned int)v319,
            v244,
            (__int64)v239,
            v245,
            v246,
            v266,
            v247,
            v247,
            v21,
            v247);
        }
      }
    }
    *(_DWORD *)(v21 + 116) |= 0x20000000u;
    TcpDereferenceTcb(v21);
    goto LABEL_278;
  }
LABEL_62:
  if ( !TcpipIsServerSKU && (int)InetEnablePathBandwidthAf(*(_QWORD *)(v21 + 16), v65, 1u, 1u) >= 0 )
    *(_WORD *)(v21 + 814) |= 4u;
  if ( dword_1C021B774 && (byte_1C0222701 & 0x40) != 0 )
  {
    v258 = *(_DWORD *)(v21 + 132);
    v320[1] = 0LL;
    v320[0] = a1;
    McTemplateK0qqqp_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v63,
      (unsigned int)v320,
      1,
      3,
      v258,
      v21);
  }
  *(_DWORD *)(v21 + 108) = 3;
  KeQuerySystemTimePrecise(v21 + 896);
  v66 = Src == 0LL;
  v67 = (__int16 *)(v21 + 112);
  v68 = v283;
  v69 = v267;
  *(_QWORD *)(v21 + 80) = a12;
  *(_WORD *)(v21 + 112) = v265;
  *(_QWORD *)(v21 + 56) = v68;
  *(_WORD *)(v21 + 114) = v69;
  if ( v66 )
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(v21 + 16) + 24LL) == 23 )
      RngGetBufferRngPool(
        (__int64)PartitionTable + 192 * (v68 % (unsigned __int16)PartitionCount) + 80,
        v68 % (unsigned __int16)PartitionCount,
        v21 + 452);
    v70 = (_BYTE *)(a4 + 20);
    v71 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 14), 8);
    *(_DWORD *)(v21 + 152) = v71;
    *(_DWORD *)(v21 + 160) = v71;
    v72 = a4 + 4 * (*(unsigned __int8 *)(a4 + 12) >> 4);
    v302 = 0LL;
    v300 = 0LL;
    v301 = 0LL;
    if ( a4 + 20 < v72 )
    {
      while ( *v70 == 1 )
      {
        ++v70;
LABEL_71:
        if ( (unsigned __int64)v70 >= v72 )
          goto LABEL_72;
      }
      switch ( *v70 )
      {
        case 0:
          break;
        case 2:
          if ( v72 - (unsigned __int64)v70 >= 4 && v70[1] == 4 )
          {
            *(_QWORD *)&v300 = v70;
            v70 += 4;
            goto LABEL_71;
          }
          break;
        case 3:
          if ( v72 - (unsigned __int64)v70 >= 3 && v70[1] == 3 )
          {
            *((_QWORD *)&v300 + 1) = v70;
            v70 += 3;
            goto LABEL_71;
          }
          break;
        case 4:
          if ( v72 - (unsigned __int64)v70 >= 2 && v70[1] == 2 )
          {
            *(_QWORD *)&v301 = v70;
            v70 += 2;
            goto LABEL_71;
          }
          break;
        case 8:
          if ( v72 - (unsigned __int64)v70 >= 0xA && v70[1] == 10 )
          {
            *((_QWORD *)&v301 + 1) = v70;
            v70 += 10;
            goto LABEL_71;
          }
          break;
        case 0x22:
          if ( v72 - (unsigned __int64)v70 >= 2 )
          {
            v248 = (unsigned __int8)v70[1];
            if ( v248 <= (__int64)(v72 - (_QWORD)v70) && ((_BYTE)v248 == 2 || (unsigned __int8)(v248 - 6) <= 0xCu) )
            {
              v302 = v70;
              v70 += v248;
              goto LABEL_71;
            }
          }
          break;
        default:
          if ( v72 - (unsigned __int64)v70 >= 2 )
          {
            v249 = (unsigned __int8)v70[1];
            if ( (__int64)(v72 - (_QWORD)v70) >= v249 && (unsigned __int8)v249 >= 2u )
            {
              v70 += v249;
              goto LABEL_71;
            }
          }
          break;
      }
    }
LABEL_72:
    TcpApplySynOptionsToTcb(v21, &v300, 1, *(_BYTE *)(a4 + 13), v271, *(unsigned __int16 *)(a2 + 72), v262);
    v73 = 0;
    *(_DWORD *)(v21 + 816) ^= (*(_DWORD *)(v21 + 816) ^ (*(unsigned __int8 *)(a2 + 162) << 12)) & 0x1000;
    if ( (*(_BYTE *)(a4 + 13) & 0xC0) == 0xC0 )
      v73 = 4096;
    v74 = *(_DWORD *)(v21 + 816) & (*(_DWORD *)&v73 | 0xFFFFEFFF);
    *(_DWORD *)(v21 + 816) = v74;
    if ( (v74 & 0x1000) != 0 )
      *(_DWORD *)(v21 + 816) = v74 & 0xFFFF9FFF | 0x2000;
    if ( dword_1C021B774 )
      *(_WORD *)(v21 + 814) = *(_WORD *)(v21 + 814) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                   *(_WORD *)(*(_QWORD *)(v21 + 16) + 24LL),
                                                                   ***(_DWORD ***)(**(_QWORD **)(v21 + 24) + 8LL),
                                                                   **(_QWORD **)(**(_QWORD **)(v21 + 24) + 16LL),
                                                                   *(_QWORD *)(*(_QWORD *)(v21 + 24) + 16LL),
                                                                   v21 + 112,
                                                                   v21 + 114,
                                                                   *(PEPROCESS *)(v21 + 856)) & 1) << 7);
    v75 = Src;
  }
  else
  {
    v75 = Src;
    *(_WORD *)(v21 + 166) = *((_WORD *)Src + 84);
    v227 = *((_DWORD *)v75 + 37);
    *(_DWORD *)(v21 + 152) = v227;
    *(_DWORD *)(v21 + 160) = v227;
    *(_DWORD *)(v21 + 452) = *((_DWORD *)v75 + 41);
    *(_BYTE *)(v21 + 801) ^= (*(_BYTE *)(v21 + 801) ^ (*((_BYTE *)v75 + 138) >> 2)) & 0x10;
    *(_BYTE *)(v21 + 812) = *((_BYTE *)v75 + 171);
    TcpTcbApplyRcvWndScaleFactor(v21, *((_BYTE *)v75 + 170));
    v229 = *(_BYTE *)(v21 + 801) ^ (*(_BYTE *)(v21 + 801) ^ (*((_BYTE *)v75 + 138) >> 3)) & 4;
    *(_BYTE *)(v21 + 801) = v229;
    if ( (v229 & 4) != 0 )
    {
      *(_DWORD *)(v21 + 748) = *((_DWORD *)v75 + 40);
      *(_DWORD *)(v21 + 736) = *((_DWORD *)v75 + 38);
      *(_DWORD *)(v21 + 740) = *((_DWORD *)v75 + 39);
    }
    *(_BYTE *)(v21 + 801) = v229 ^ (v229 ^ (*((_BYTE *)v75 + 138) >> 4)) & 1;
    v230 = *((_DWORD *)v75 + 44);
    *(_DWORD *)(v21 + 764) = v230;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v21 + 814) < 0) && byte_1C0222706 < 0 )
    {
      v321[1] = 0LL;
      v321[0] = v21;
      McTemplateK0pqz_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v228,
        (unsigned int)v321,
        v21,
        v230,
        (__int64)L"Initializing Template Accept from SYN_TCB");
    }
    *(_WORD *)(v21 + 788) = *((_WORD *)v75 + 86);
    TcpApplySynOptionsToTcb(v21, 0LL, (*((_BYTE *)v75 + 139) & 2) != 0, 0, 0LL, 0, v262);
    v231 = *(_DWORD *)(v21 + 816) & 0xFFFFEFFF | (32 * (*((_BYTE *)v75 + 138) & 0x80));
    *(_DWORD *)(v21 + 816) = v231;
    if ( (v231 & 0x1000) != 0 )
      *(_DWORD *)(v21 + 816) = v231 & 0xFFFF9FFF | 0x2000;
  }
  v76 = *(_QWORD *)(v21 + 912);
  *(_DWORD *)(v21 + 552) = *(_DWORD *)(v21 + 768);
  if ( *(_DWORD *)(v76 + 40) == 6 )
  {
    v77 = *(_DWORD *)(v76 + 48);
    if ( (v77 & 0x10) == 0 )
    {
      *(_QWORD *)(v76 + 352) = v21;
      if ( *(_QWORD *)(v21 + 24) )
      {
        if ( (v77 & 0x100000) == 0 && (*(_BYTE *)(v76 + 328) & 1) != 0 )
        {
          v78 = *(_QWORD *)(v76 + 472);
          if ( *(_DWORD *)(v78 + 24) == 3 )
          {
            IppDereferenceLocalMulticastAddress((_QWORD *)v78);
          }
          else
          {
            v79 = *(_QWORD *)(v78 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v79
                                              + (unsigned int)(*(_DWORD *)(v79 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v79 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v79 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              IppCleanupLocalAddress((PVOID)v78);
            }
          }
        }
        if ( (*(_DWORD *)(v76 + 52) & 0x10) == 0 )
          *(_QWORD *)(v76 + 472) = **(_QWORD **)(v21 + 24);
        *(_WORD *)(v76 + 62) = *v67;
        *(_QWORD *)(v76 + 32) = *(_QWORD *)(*(_QWORD *)(v21 + 24) + 16LL);
        *(_WORD *)(v76 + 64) = *(_WORD *)(v21 + 114);
        v80 = *(_WORD *)(*(_QWORD *)(v21 + 16) + 24LL);
        if ( *(_WORD *)(v76 + 60) != v80 )
          *(_WORD *)(v76 + 60) = v80;
      }
    }
  }
  memset(v316, 0, 0x88uLL);
  v81 = *(_QWORD *)(v21 + 16);
  v82 = *(_QWORD *)(v21 + 24);
  v305 = v316;
  v304 = *(_QWORD *)(v21 + 920);
  v83 = *(_QWORD *)(v81 + 48);
  v306 = 0LL;
  v303 = v82;
  v84 = *(__int64 (__fastcall **)(__int64))(v83 + 80);
  if ( v84 == IpNlpQueryPathInformation )
  {
    v85 = *(_QWORD *)v82;
    memset(&v314, 0, sizeof(v314));
    v86 = **(_QWORD **)(v85 + 8);
    if ( *(_DWORD *)(v86 + 20) != *(_DWORD *)(v82 + 24) )
    {
      RtlAcquireScalableWriteLock(v86 + 768, &v314);
      IppValidatePathUnderLock(v82);
      KeReleaseInStackQueuedSpinLock(&v314);
    }
    LODWORD(v270) = *(_DWORD *)(v82 + 28);
    if ( v316[14] )
    {
      if ( *(_DWORD *)v316[14] == 1634496585 )
      {
        IppDereferenceLocalAddress(v316[14]);
      }
      else if ( *(_DWORD *)v316[14] == 1701736521 )
      {
        IppDereferenceNeighbor(v316[14]);
      }
    }
    v87 = **(_QWORD **)(*(_QWORD *)v82 + 8LL) + 768LL;
    v261 = KfRaiseIrql(2u);
    LODWORD(v271) = HIDWORD(KeGetPcr()[1].LockArray);
    v88 = (volatile signed __int32 *)(v87 + (((*(_DWORD *)(v87 + 8) & (unsigned int)v271) + 1LL) << 6));
    memset(&v311, 0, sizeof(v311));
    _InterlockedIncrement(v88);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v87) )
    {
      _InterlockedDecrement(v88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v87, &v311);
      _InterlockedIncrement(v88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v311);
    }
    v89 = *(_QWORD *)(v82 + 168);
    if ( v89 )
    {
      if ( *(_DWORD *)v89 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v89 + 32), 1);
      }
      else if ( *(_DWORD *)v89 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v89 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v87 + 8) & (unsigned int)v271) + 1LL) << 6) + v87));
    KeLowerIrql(v261);
    if ( v89 && *(_DWORD *)v89 == 1701736521 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v89 + 16) + 88LL) == 1 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(**(_QWORD **)(v89 + 8) + 40LL) + 288LL))(
          v82,
          *(_QWORD *)(*(_QWORD *)v82 + 8LL));
      }
      else
      {
        IppDereferenceNeighbor(v89);
        v89 = 0LL;
      }
    }
    v316[14] = v89;
    IppFillPathInformation(v82, v304, (__int64)v316, &v306);
    v67 = (__int16 *)(v21 + 112);
    HIDWORD(v316[15]) = v270;
  }
  else if ( (int)v84((__int64)&v303) < 0 )
  {
    goto LABEL_176;
  }
  if ( *(__int64 *)((char *)&v316[3] + 4) == 1000000 )
  {
LABEL_176:
    v90 = 0;
    v91 = 24000000;
    goto LABEL_107;
  }
  v90 = 4 * LODWORD(v316[4]);
  v91 = 8 * HIDWORD(v316[3]);
LABEL_107:
  *(_DWORD *)(v21 + 720) = v91;
  *(_DWORD *)(v21 + 724) = v90;
  v92 = v316[14];
  v93 = v91 >> 3;
  *(_DWORD *)(v21 + 732) = v93;
  *(_DWORD *)(v21 + 728) = v93;
  if ( v92 )
  {
    v94 = *(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(v21 + 16) + 48LL) + 128LL);
    if ( (char *)v94 == (char *)IpNlpDereferenceNextHop )
    {
      if ( *(_DWORD *)v92 == 1634496585 )
      {
        IppDereferenceLocalAddress(v92);
      }
      else if ( *(_DWORD *)v92 == 1701736521 )
      {
        if ( *(_DWORD *)(v92 + 4) == 2 && (*(_BYTE *)(v92 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v92 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v92 + 8) + 344LL) + 56LL));
        }
        if ( *(int *)(v92 + 4) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v92 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor((_QWORD *)v92);
      }
    }
    else
    {
      v94(v92);
    }
  }
  if ( *(_DWORD *)(v21 + 108) == 2 )
  {
    v250 = *(_BYTE *)(v21 + 801) ^ (*(_BYTE *)(v21 + 801) ^ (16 * TcpTcbIsRcvBufTuningEnabled(
                                                                    *(_QWORD *)(v21 + 16),
                                                                    v21))) & 0x10;
    *(_BYTE *)(v21 + 801) = v250;
    if ( (v250 & 0x10) != 0 )
    {
      TcpTcbSelectRcvWndScaleFactor(v21);
    }
    else
    {
      v137 = *(char *)(v21 + 800) < 0;
      *(_BYTE *)(v21 + 813) = 0;
      if ( v137 && *(_DWORD *)(v21 + 768) > 0xFFFFu )
        *(_DWORD *)(v21 + 768) = 0xFFFF;
    }
  }
  v95 = *(_QWORD *)(v21 + 16);
  v96 = *(__int64 **)(v21 + 24);
  v309[5] = 0LL;
  v309[4] = 6LL;
  v97 = *(_QWORD *)(v95 + 40);
  v98 = *v96;
  v99 = v96[2];
  v309[0] = v97;
  v309[3] = v99;
  v100 = *(__int64 **)(v98 + 16);
  v101 = *(_QWORD *)(v95 + 48);
  v309[1] = 0LL;
  v102 = *v100;
  v309[2] = v102;
  v103 = *(__int64 (__fastcall **)(__int64))(v101 + 8);
  if ( v103 == IpNlpChecksumDatagram )
  {
    if ( v102 )
      v104 = NetioPhComputePseudoHeaderChecksum(
               v102,
               v99,
               *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v97 + 16LL) + 6LL),
               0LL,
               6);
    else
      v104 = 0;
    v105 = v104 + HIWORD(v104) + ((unsigned int)((unsigned __int16)v104 + HIWORD(v104)) >> 16);
  }
  else
  {
    v105 = v103((__int64)v309);
  }
  *(_WORD *)(v21 + 174) = v105;
  if ( (byte_1C0222708 & 0x10) != 0
    || !TcpipIsServerSKU
    && (unsigned int)dword_1C021B798 > 0x10
    && tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
  {
    *(_WORD *)(v21 + 784) |= 7u;
  }
  if ( (int)TcpUpdateTcbEstats(v21) >= 0 )
  {
    v106 = *(_DWORD **)(v21 + 1120);
    v107 = TcpCompartmentSet;
    v264[0] = 0;
    v280 = 0;
    LODWORD(v271) = *v106;
    if ( (_DWORD)v271 == 1 )
    {
      v108 = *((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v280, v264);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v107, (unsigned int)v271, 0LL);
      RtlReleaseScalableReadLock((__int64)v107, v280, v264[0]);
      v108 = CompartmentUnderLock;
    }
    v109 = *(__int64 **)(v108 + 32);
    v110 = __ROR2__(*v67, 8);
    v266 = (unsigned __int8)v110;
    v111 = *v109;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v112 = *(_QWORD *)(v111 + 8 * ((unsigned __int64)v110 >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v112, &LockHandle);
    while ( *(_DWORD *)(v112 + 8) )
      ;
    v113 = *(_QWORD *)(v112 + 24);
    if ( *(_WORD *)(v112 + 16) )
    {
      v114 = 32LL * v266;
      v115 = *(_DWORD *)(v114 + v113) + 32;
      *(_DWORD *)(v114 + v113) = v115;
      if ( (v115 & 0xFFFFFFE0) == 0x20 )
        _InterlockedIncrement((volatile signed __int32 *)(v112 + 20));
    }
    else
    {
      if ( !v113 || (v252 = 32LL * v266, v253 = *(_DWORD *)(v252 + v113), (v253 & 0xFFFFFFE0) == 0) )
      {
        v116 = 0;
LABEL_131:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v118 = (v116 << 30) | *(_DWORD *)(v21 + 116) & 0xBFFFFFFF;
        *(_DWORD *)(v21 + 116) = v118;
        if ( (v118 & 0x40000000) == 0 )
          MicrosoftTelemetryAssertTriggeredMsgKM("Passive TCB failed to acquire weak port reference", v117);
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v21 + 814) < 0) && (byte_1C0222706 & 8) != 0 )
        {
          v259 = (*(_DWORD *)(v21 + 116) & 0x40000000) != 0;
          v254 = __ROR2__(*v67, 8);
          v322[1] = 0LL;
          v322[0] = v21;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
            (unsigned int)v322,
            v21,
            v254,
            v259,
            a1);
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
        if ( v75 )
        {
          v232 = *((_DWORD *)v75 + 36);
          v233 = *(_QWORD *)(v21 + 24);
          v234 = *(_QWORD *)(v21 + 16);
          *(_DWORD *)(v21 + 536) = v232;
          *(_DWORD *)(v21 + 548) = v232;
          v235 = *((_DWORD *)v75 + 35) - 1;
          *(_DWORD *)(v21 + 824) = v235;
          *(_DWORD *)(v21 + 128) = v235;
          v236 = *((_DWORD *)v75 + 35);
          *(_DWORD *)(v21 + 132) = v236;
          *(_DWORD *)(v21 + 136) = v236;
          *(_DWORD *)(v21 + 148) = v236;
          *(_DWORD *)(v21 + 144) = *((_DWORD *)v75 + 36);
          *(_DWORD *)(v21 + 752) = *((_DWORD *)v75 + 36);
          TcpInvokeCcb(
            *(_WORD *)(v234 + 24),
            4,
            5,
            *(_QWORD *)v233,
            *(_QWORD *)(v233 + 16),
            *v67,
            *(_WORD *)(v21 + 114),
            *(_DWORD *)(v233 + 8));
          TcpReplaceSynTcb((__int64)v75, v21);
          *(_DWORD *)(v21 + 116) |= 4u;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v75);
          TcpDereferenceSynTcb((volatile signed __int32 *)v75);
          _InterlockedIncrement((volatile signed __int32 *)(v21 + 104));
          v218 = v262;
        }
        else
        {
          v119 = _byteswap_ulong(*(_DWORD *)(a4 + 4)) + 1;
          v263 = 0;
          v120 = v262;
          *(_DWORD *)(v21 + 536) = v119;
          *(_DWORD *)(v21 + 548) = v119;
          inserted = TcpInsertTcb(v21, &v263, v262);
          if ( inserted < 0 )
          {
            TcpShutdownTcb((unsigned int *)v21, inserted, 0, 16);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21);
            TcpCloseTcb((unsigned __int16 *)v21, 0LL);
            return 0LL;
          }
          v122 = *(__int64 **)(v21 + 24);
          v123 = *(_QWORD *)(v21 + 16);
          Argument2[1] = 0;
          v290 = 4LL;
          v124 = *v122;
          Argument2[0] = *(_WORD *)(v123 + 24);
          v289 = 1;
          v125 = *(__int64 **)(v124 + 16);
          v291 = *v125;
          v292 = v122[2];
          v293 = *v67;
          v294 = *(_WORD *)(v21 + 114);
          v295 = *((_DWORD *)v125 + 2);
          v296 = *((_DWORD *)v122 + 2);
          v297 = *(_DWORD *)(*(_QWORD *)(v124 + 8) + 8LL);
          ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v126 = MEMORY[0xFFFFF78000000008];
            v127 = v262;
            CompartmentUnderLock = v262;
            v128 = &TimerTable[51 * v262];
            if ( MEMORY[0xFFFFF78000000008] != v128[3] )
            {
              v128[2] = TcpConvertPerformanceCounterToMicroseconds(
                          (__int64)&TimerTable[51 * v262],
                          MEMORY[0xFFFFF78000000008]);
              v128[3] = v126;
            }
            v129 = v128[2];
            v120 = v262;
          }
          else
          {
            v129 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            CompartmentUnderLock = v262;
            v127 = v262;
          }
          v130 = v129 / 0x3E8;
          if ( !v263 )
          {
            v131 = *(_QWORD *)(v21 + 56);
            LOWORD(v265) = *(_WORD *)(v21 + 114);
            LOWORD(v267) = *v67;
            v132 = *(__int64 **)(v21 + 24);
            v133 = (KSPIN_LOCK *)v132[2];
            v134 = *v132;
            SpinLock = v133;
            Src = **(void ***)(v134 + 16);
            v135 = *(_QWORD *)(*(_QWORD *)(v21 + 16) + 80LL);
            v136 = &TimerTable[51 * v127];
            if ( (unsigned int)(v130 - *((_DWORD *)v136 + 87)) >= 0xA )
            {
              v137 = *((int *)v136 + 96) < 0;
              *((_DWORD *)v136 + 87) = v130;
              if ( v137 )
                ++*((_DWORD *)v136 + 97);
              *((_DWORD *)v136 + 96) = 50;
              memset(&v313, 0, sizeof(v313));
              _InterlockedIncrement(&dword_1C0221BF8);
              if ( !KeTestSpinLock(&AfIsnLock) )
              {
                _InterlockedDecrement(&dword_1C0221BF8);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v313);
                _InterlockedIncrement(&dword_1C0221BF8);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v313);
              }
              ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
              v139 = AfIsnListHead;
              for ( i = ActiveProcessorCount; (__int64 *)v139 != &AfIsnListHead; v139 = *(_QWORD *)v139 )
              {
                for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v139 + 16); j += i )
                {
                  v221 = (volatile signed __int32 *)(*(_QWORD *)(v139 + 32) + 12LL * j);
                  v222 = _InterlockedExchange(v221 + 1, v130);
                  if ( v222 - (int)v130 < 0 )
                  {
                    v223 = (unsigned int)(((_DWORD)v130 - v222) << 9) >> 1;
                    v224 = 5 * (v130 - v222);
                    v225 = 5;
                    if ( v224 > 5 )
                      v225 = v224;
                    _InterlockedExchange(v221 + 2, v225);
                    _InterlockedExchangeAdd(v221, v223);
                  }
                }
              }
              _InterlockedDecrement(&dword_1C0221BF8);
            }
            v142 = v131 & 3;
            v270 = *(_QWORD *)(*(_QWORD *)(v135 + 24) + 8 * v127);
            v143 = (volatile signed __int32 *)(*(_QWORD *)(v135 + 32) + 12LL * v142);
            if ( *((_DWORD *)v143 + 2) && _InterlockedExchangeAdd(v143 + 2, 0xFFFFFFFF) > 1 )
            {
              v273 = 0;
              SystemPrng(&v273, 4LL);
              v144 = v273 & 0x1FFF | 0x2000;
              v273 = v144;
            }
            else if ( v142 % KeQueryActiveProcessorCountEx(0xFFFFu) == v120
                   || (updated = TcpUpdateIsnPartition(v143, v130)) == 0 )
            {
              v144 = 0;
            }
            else
            {
              _InterlockedDecrement(v143 + 2);
              v274 = 0;
              SystemPrng(&v274, 4LL);
              v274 = v274 & 0x1FFF | 0x2000;
              v144 = v274 * updated;
            }
            v145 = _InterlockedExchangeAdd(v143, v144);
            v146 = (_DWORD *)v270;
            v147 = *(unsigned __int16 *)(v135 + 20);
            LODWORD(v282) = v145;
            v148 = v270 + 16;
            memmove((void *)(v270 + 16), Src, v147);
            v149 = (char *)(*(unsigned __int16 *)(v135 + 20) + v148);
            memmove(v149, SpinLock, *(unsigned __int16 *)(v135 + 22));
            v150 = *(unsigned __int16 *)(v135 + 22);
            v151 = v146;
            v152 = &v149[v150];
            *(_WORD *)v152 = v267;
            *((_WORD *)v152 + 1) = v265;
            v153 = v146[1];
            v154 = v146[2];
            v155 = v146[3];
            v156 = *v146;
            v268 = v146[4];
            LODWORD(Src) = v156;
            v275 = v146[5];
            v157 = v153 + __ROL4__(v156 + (v153 & v154 | v155 & ~v153) + v268 - 680876936, 7);
            LODWORD(v271) = v146[6];
            v158 = v157 + __ROL4__(v275 + (v157 & v153 | v154 & ~v157) + v155 - 389564586, 12);
            v265 = v146[7];
            v159 = v158 + __ROR4__(v271 + (v157 & v158 | v153 & ~v158) + v154 + 606105819, 15);
            v160 = v159 + __ROR4__(v265 + (v159 & v158 | v157 & ~v159) + v153 - 1044525330, 10);
            v266 = v146[8];
            v161 = v146[13];
            v267 = v146[9];
            v162 = v160 + __ROL4__(v266 + (v160 & v159 | v158 & ~v160) + v157 - 176418897, 7);
            v277 = v146[10];
            v163 = v162 + __ROL4__(v158 + (v162 & v160 | v159 & ~v162) + v267 + 1200080426, 12);
            v281 = v146[11];
            v164 = v163 + __ROR4__(v159 + (v162 & v163 | v160 & ~v163) + v277 - 1473231341, 15);
            v276 = v146[12];
            v165 = v164 + __ROR4__(v160 + (v164 & v163 | v162 & ~v164) + v281 - 45705983, 10);
            v166 = v165 + __ROL4__(v162 + (v165 & v164 | v163 & ~v165) + v276 + 1770035416, 7);
            LODWORD(v283) = v146[14];
            v167 = v166 + __ROL4__(v163 + (v166 & v165 | v164 & ~v166) + v161 - 1958414417, 12);
            v168 = v146[15];
            v169 = v167 + __ROR4__(v164 + (v166 & v167 | v165 & ~v167) + v283 - 42063, 15);
            LODWORD(SpinLock) = v146[16];
            LODWORD(v146) = v169 + __ROR4__(v165 + (v169 & v167 | v166 & ~v169) + v168 - 1990404162, 10);
            v170 = v151[17];
            LODWORD(v151) = v151[18];
            v278 = v170;
            v171 = (_DWORD)v146
                 + __ROL4__(
                     v166 + ((unsigned int)v146 & v169 | v167 & ~(_DWORD)v146) + (_DWORD)SpinLock + 1804603682,
                     7);
            LODWORD(v152) = v171 + __ROL4__(v167 + (v171 & (unsigned int)v146 | v169 & ~v171) + v170 - 40341101, 12);
            v172 = (_DWORD)v152
                 + __ROR4__(
                     v169 + (v171 & (unsigned int)v152 | (unsigned int)v146 & ~(_DWORD)v152) + (_DWORD)v151 - 1502002290,
                     15);
            LODWORD(v270) = *(_DWORD *)(v270 + 76);
            v173 = v172 + __ROR4__((_DWORD)v146 + (v172 & (unsigned int)v152 | v171 & ~v172) + v270 + 1236535329, 10);
            v174 = v173 + __ROL4__(v275 + (v173 & (unsigned int)v152 | v172 & ~(_DWORD)v152) - 165796510 + v171, 5);
            v175 = v174 + __ROL4__((_DWORD)v152 + v277 + (v173 & ~v172 | v174 & v172) - 1069501632, 9);
            v176 = v175 + __ROL4__(v168 + (v173 & v175 | v174 & ~v173) + v172 + 643717713, 14);
            v177 = v176 + __ROR4__(v268 + (v174 & v176 | v175 & ~v174) + v173 - 373897302, 12);
            v178 = v177 + __ROL4__(v267 + (v177 & v175 | v176 & ~v175) + v174 - 701558691, 5);
            v179 = v178 + __ROL4__(v283 + (v178 & v176 | v177 & ~v176) + v175 + 38016083, 9);
            v180 = v179 + __ROL4__(v270 + (v177 & v179 | v178 & ~v177) + v176 - 660478335, 14);
            v181 = v180 + __ROR4__(v266 + (v178 & v180 | v179 & ~v178) + v177 - 405537848, 12);
            v182 = v181 + __ROL4__(v161 + (v181 & v179 | v180 & ~v179) + v178 + 568446438, 5);
            v183 = v182 + __ROL4__((_DWORD)v151 + (v182 & v180 | v181 & ~v180) + v179 - 1019803690, 9);
            v184 = v183 + __ROL4__(v180 + v265 + (v181 & v183 | v182 & ~v181) - 187363961, 14);
            LODWORD(v152) = v184 + __ROR4__(v276 + (v182 & v184 | v183 & ~v182) + v181 + 1163531501, 12);
            v185 = (_DWORD)v152 + __ROL4__(v182 + v278 + ((unsigned int)v152 & v183 | v184 & ~v183) - 1444681467, 5);
            v186 = v185 + __ROL4__(v271 + (v185 & v184 | (unsigned int)v152 & ~v184) + v183 - 51403784, 9);
            v187 = v186 + __ROL4__(v281 + ((unsigned int)v152 & v186 | v185 & ~(_DWORD)v152) + v184 + 1735328473, 14);
            v188 = v187 + __ROR4__((_DWORD)v152 + (_DWORD)SpinLock + (v185 & v187 | v186 & ~v185) - 1926607734, 12);
            v189 = v188 + __ROL4__(v267 + (v188 ^ v187 ^ v186) - 378558 + v185, 4);
            v190 = v189 + __ROL4__(v276 + (v189 ^ v188 ^ v187) - 2022574463 + v186, 11);
            v191 = v190 + __ROL4__(v168 + (v189 ^ v188 ^ v190) + 1839030562 + v187, 16);
            v192 = v191 + __ROR4__((_DWORD)v151 + (v189 ^ v191 ^ v190) - 35309556 + v188, 9);
            v193 = v192 + __ROL4__(v275 + (v192 ^ v191 ^ v190) + v189 - 1530992060, 4);
            v194 = v193 + __ROL4__(v266 + (v193 ^ v192 ^ v191) + v190 + 1272893353, 11);
            v195 = v194 + __ROL4__(v281 + (v193 ^ v192 ^ v194) + v191 - 155497632, 16);
            v196 = v195 + __ROR4__(v283 + (v193 ^ v195 ^ v194) + v192 - 1094730640, 9);
            v197 = v196 + __ROL4__(v278 + (v196 ^ v195 ^ v194) + v193 + 681279174, 4);
            v198 = v197 + __ROL4__(v268 + (v197 ^ v196 ^ v195) + v194 - 358537222, 11);
            v199 = v198 + __ROL4__(v265 + (v197 ^ v196 ^ v198) - 722521979 + v195, 16);
            v200 = v199 + __ROR4__(v277 + (v197 ^ v199 ^ v198) + v196 + 76029189, 9);
            v201 = v200 + __ROL4__(v161 + (v200 ^ v199 ^ v198) + v197 - 640364487, 4);
            v202 = v201 + __ROL4__(v198 + (_DWORD)SpinLock + (v201 ^ v200 ^ v199) - 421815835, 11);
            v203 = v202 + __ROL4__(v270 + (v201 ^ v200 ^ v202) + v199 + 530742520, 16);
            v204 = v203 + __ROR4__(v271 + (v201 ^ v203 ^ v202) + v200 - 995338651, 9);
            v205 = v204 + __ROL4__(v268 + (v203 ^ (v204 | ~v202)) + v201 - 198630844, 6);
            v206 = v205 + __ROL4__(v281 + (v204 ^ (v205 | ~v203)) + v202 + 1126891415, 10);
            v207 = v206 + __ROL4__((_DWORD)v151 + (v205 ^ (v206 | ~v204)) + v203 - 1416354905, 15);
            v208 = v207 + __ROR4__(v267 + (v206 ^ (v207 | ~v205)) + v204 - 57434055, 11);
            v209 = v208 + __ROL4__((_DWORD)SpinLock + (v207 ^ (v208 | ~v206)) + v205 + 1700485571, 6);
            v210 = v209 + __ROL4__(v265 + (v208 ^ (v209 | ~v207)) + v206 - 1894986606, 10);
            v211 = v210 + __ROL4__(v283 + (v209 ^ (v210 | ~v208)) + v207 - 1051523, 15);
            v212 = v211 + __ROR4__(v275 + (v210 ^ (v211 | ~v209)) + v208 - 2054922799, 11);
            v213 = v212 + __ROL4__(v276 + (v211 ^ (v212 | ~v210)) + v209 + 1873313359, 6);
            v214 = v213 + __ROL4__(v270 + (v212 ^ (v213 | ~v211)) + v210 - 30611744, 10);
            v215 = v214 + __ROL4__(v211 + v277 + (v213 ^ (v214 | ~v212)) - 1560198380, 15);
            v216 = v215 + __ROR4__(v278 + (v214 ^ (v215 | ~v213)) + 1309151649 + v212, 11);
            *(_DWORD *)(v21 + 128) = v282
                                   + v216
                                   + (_DWORD)Src
                                   + __ROL4__(v266 + (v215 ^ (v216 | ~v214)) + v213 - 145523070, 6);
          }
          v217 = *(_DWORD *)(v21 + 128);
          *(_DWORD *)(v21 + 824) = v217;
          *(_DWORD *)(v21 + 132) = v217;
          *(_DWORD *)(v21 + 136) = v217;
          *(_DWORD *)(v21 + 148) = v217;
          *(_QWORD *)(v21 + 672) = 0LL;
          *(_DWORD *)(v21 + 680) = 0;
          _InterlockedIncrement((volatile signed __int32 *)(v21 + 104));
          if ( (*(_BYTE *)(v21 + 124) & 0x1F) == 1 )
          {
            TcpSynchronizeTcbDelivery(v21, v299, v298);
            if ( (*(_DWORD *)(v21 + 120) & 2) != 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21);
              TcpDereferenceTcb(v21);
              return 0LL;
            }
          }
          if ( !*(_DWORD *)(v21 + 152) )
            *(_DWORD *)(v21 + 116) |= 0x80000u;
          TcpTcbSend((PKSPIN_LOCK)v21, 2u, v262, v130);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
          v218 = CompartmentUnderLock;
        }
        v219 = 192 * v218;
        result = v21;
        ++*(_DWORD *)(v219 + *(_QWORD *)(*(_QWORD *)(v21 + 16) + 128LL) + 4);
        return result;
      }
      *(_DWORD *)(v252 + v113) = v253 + 32;
    }
    v116 = 1;
    goto LABEL_131;
  }
  *(_DWORD *)(v21 + 116) |= 0x20000000u;
  TcpDereferenceTcb(v21);
  v14 = Src;
LABEL_278:
  LockArray_high = v262;
LABEL_279:
  if ( v14 )
  {
    TcpCloseSynTcb(v14);
    v251 = 192LL * LockArray_high;
    --*(_DWORD *)(*(_QWORD *)(v14[9] + 128LL) + v251 + 68);
    ++*(_DWORD *)(*(_QWORD *)(v14[9] + 128LL) + v251 + 8);
  }
  return 0LL;
}
