/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1C00A5EE0
 * Callers:
 *     TcpSynTcbReceive @ 0x1C008D464 (TcpSynTcbReceive.c)
 *     TcpListenerReceive @ 0x1C00A46C0 (TcpListenerReceive.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     TcpDereferenceTcb @ 0x1C002B684 (TcpDereferenceTcb.c)
 *     RngGetBufferRngPool @ 0x1C002BE48 (RngGetBufferRngPool.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpInsertTcb @ 0x1C002EA00 (TcpInsertTcb.c)
 *     MD5ComputeTransform @ 0x1C002F1B8 (MD5ComputeTransform.c)
 *     TcpApplySynOptionsToTcb @ 0x1C003099C (TcpApplySynOptionsToTcb.c)
 *     IppFillPathInformation @ 0x1C0031AC0 (IppFillPathInformation.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004CD94 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     _tlgKeywordOn @ 0x1C0056BEC (_tlgKeywordOn.c)
 *     RtlReleaseScalableReadLock @ 0x1C00599A4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00599D8 (RtlAcquireScalableReadLock.c)
 *     TcpUpdateTcbEstats @ 0x1C006B000 (TcpUpdateTcbEstats.c)
 *     IpNlpInheritSessionInfo @ 0x1C006C560 (IpNlpInheritSessionInfo.c)
 *     IppJoinPath @ 0x1C0072360 (IppJoinPath.c)
 *     IppValidatePathUnderLock @ 0x1C0078EA0 (IppValidatePathUnderLock.c)
 *     TcpipEvaluateTlFilter @ 0x1C0085C14 (TcpipEvaluateTlFilter.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     TcpReplaceSynTcb @ 0x1C008CB3C (TcpReplaceSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1C008D678 (TcpDereferenceSynTcb.c)
 *     TcpInvokeCcb @ 0x1C008E310 (TcpInvokeCcb.c)
 *     TcpUpdateIsnPartition @ 0x1C008E434 (TcpUpdateIsnPartition.c)
 *     TcpTcbIsRcvBufTuningEnabled @ 0x1C0098F34 (TcpTcbIsRcvBufTuningEnabled.c)
 *     IppCleanupLocalAddress @ 0x1C009FA0C (IppCleanupLocalAddress.c)
 *     InetEnablePathBandwidthAf @ 0x1C009FB74 (InetEnablePathBandwidthAf.c)
 *     TcpTcbApplyRcvWndScaleFactor @ 0x1C00A06F4 (TcpTcbApplyRcvWndScaleFactor.c)
 *     InetInspectCleanupEndpoint @ 0x1C00AC3E0 (InetInspectCleanupEndpoint.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CD408 (InetGetCompartmentUnderLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage @ 0x1C00D2704 (Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C013F570 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C0146A90 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C0147084 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014783C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0147924 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpTcbSelectRcvWndScaleFactor @ 0x1C014B178 (TcpTcbSelectRcvWndScaleFactor.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C014BD50 (TcpSynchronizeTcbDelivery.c)
 *     TcpCloseSynTcb @ 0x1C014E9A0 (TcpCloseSynTcb.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01CB694 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

ULONG_PTR __fastcall TcpCreateAndAcceptTcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5,
        __int64 a6,
        KSPIN_LOCK *SpinLock,
        _QWORD *a8,
        __int64 a9,
        int a10,
        void *a11,
        __int64 a12)
{
  _QWORD *v13; // r13
  _WORD *v16; // rax
  char *v17; // rdi
  _OWORD *v18; // rax
  __int64 v19; // r8
  ULONG_PTR v20; // rdi
  _QWORD *v21; // rdx
  int *v22; // rax
  int ThreadObjectCompartmentId; // r14d
  __int64 v24; // rax
  __int64 (__fastcall *v25)(__int64); // rax
  __int64 v26; // r13
  _QWORD **v27; // rcx
  _QWORD *v28; // rax
  volatile signed __int32 *v29; // rsi
  volatile signed __int32 *v30; // rax
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v32; // rdx
  signed __int32 v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // r14
  __int64 v37; // r8
  __int64 v38; // rsi
  int v39; // eax
  unsigned int v40; // eax
  bool v41; // al
  void *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 (__fastcall *v47)(__int64 *); // rax
  int v48; // eax
  __int64 v49; // rcx
  unsigned __int8 v50; // al
  char v51; // dl
  __int64 v52; // r8
  unsigned __int8 v53; // r9
  int v54; // edx
  char v55; // cl
  int v56; // ecx
  __int64 *v57; // rax
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rdx
  __int64 v61; // rax
  __int64 *v62; // rcx
  __int64 (__fastcall *v63)(__int64 *, __int128 *, __int64, unsigned __int64, int); // rax
  __int64 v64; // r8
  __int64 v65; // rdx
  __int64 v66; // rax
  int v67; // eax
  int v68; // r14d
  __int64 v69; // rcx
  ADDRESS_FAMILY *v70; // rsi
  __int64 v71; // rax
  int v72; // edx
  ADDRESS_FAMILY *v73; // r8
  ADDRESS_FAMILY v74; // cx
  UCHAR v75; // al
  int v76; // edx
  __int64 v77; // r8
  char v78; // r10
  __int16 *v79; // r15
  unsigned __int64 v80; // r8
  __int16 *v81; // r13
  __int16 v82; // cx
  _WORD *v83; // rbx
  _BYTE *v84; // rdx
  int v85; // ecx
  unsigned __int64 v86; // r8
  signed __int64 v87; // rcx
  __int16 v88; // dx
  unsigned int v89; // edx
  int v90; // eax
  int v91; // edx
  char v92; // cl
  int v93; // ecx
  unsigned int v94; // ecx
  __int64 v95; // rbx
  int v96; // eax
  __int64 v97; // rcx
  __int64 v98; // r9
  __int16 v99; // cx
  __int64 v100; // rcx
  __int64 v101; // rsi
  __int64 (__fastcall *v102)(__int64); // rax
  __int64 v103; // rax
  __int64 v104; // rcx
  __int64 v105; // r14
  KIRQL v106; // al
  unsigned int v107; // r15d
  KIRQL v108; // r13
  volatile signed __int32 *v109; // rbx
  __int64 v110; // rbx
  int v111; // r8d
  unsigned int v112; // eax
  __int64 v113; // rdx
  unsigned int v114; // eax
  void (__fastcall *v115)(__int64); // rax
  char v116; // al
  char v117; // al
  bool v118; // sf
  __int64 v119; // r8
  __int64 *v120; // rdx
  __int64 v121; // r9
  __int64 v122; // rax
  __int64 v123; // rdx
  __int64 *v124; // rcx
  __int64 v125; // rax
  __int64 v126; // rcx
  __int64 (__fastcall *v127)(__int64); // rax
  unsigned int v128; // eax
  __int16 v129; // ax
  __int64 v130; // rdx
  unsigned int *v132; // rax
  PVOID v133; // rbx
  unsigned int v134; // esi
  __int64 CompartmentUnderLock; // rsi
  unsigned __int16 v136; // dx
  __int64 v137; // r14
  _QWORD *v138; // rax
  __int64 v139; // rbx
  __int64 v140; // rcx
  int v141; // eax
  int v142; // ebx
  int v143; // r8d
  __int64 v144; // rdx
  unsigned int v145; // ebx
  char v146; // al
  __int64 v147; // rsi
  unsigned int v148; // r8d
  unsigned __int32 v149; // eax
  int inserted; // eax
  __int64 *v151; // rdx
  __int64 v152; // rax
  __int64 v153; // r8
  __int64 *v154; // rcx
  unsigned __int64 v155; // rbx
  __int64 v156; // r12
  KSPIN_LOCK v157; // rbx
  KSPIN_LOCK *v158; // rsi
  unsigned __int64 v159; // rbx
  __int64 v160; // r14
  __int64 *v161; // rax
  void *v162; // rcx
  __int64 v163; // rax
  _WORD *v164; // r15
  KSPIN_LOCK *v165; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v167; // r10
  ULONG i; // r11d
  unsigned int j; // r9d
  volatile signed __int32 *v170; // r8
  __int32 v171; // ecx
  int v172; // eax
  __int32 v173; // ecx
  unsigned int v174; // edx
  unsigned int v175; // eax
  unsigned __int8 v176; // r14
  int *v177; // r13
  volatile signed __int32 *v178; // rsi
  unsigned int v179; // r14d
  int updated; // r15d
  signed __int32 v181; // r14d
  char *v182; // rsi
  char *v183; // rsi
  int v184; // eax
  int v185; // eax
  __int64 v186; // r9
  __int64 v187; // rcx
  int v188; // eax
  int v189; // eax
  int v190; // [rsp+20h] [rbp-E0h]
  char v191; // [rsp+20h] [rbp-E0h]
  char v192; // [rsp+28h] [rbp-D8h]
  char v193; // [rsp+28h] [rbp-D8h]
  unsigned int Process; // [rsp+30h] [rbp-D0h]
  KIRQL v195; // [rsp+60h] [rbp-A0h] BYREF
  char v196; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned __int16 v197; // [rsp+62h] [rbp-9Eh]
  KIRQL v198; // [rsp+64h] [rbp-9Ch]
  unsigned int LockArray_high; // [rsp+68h] [rbp-98h]
  int v200; // [rsp+6Ch] [rbp-94h]
  unsigned int v201; // [rsp+70h] [rbp-90h] BYREF
  int v202; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v203; // [rsp+78h] [rbp-88h] BYREF
  _WORD *v204; // [rsp+80h] [rbp-80h]
  __int64 v205; // [rsp+88h] [rbp-78h]
  void *v206; // [rsp+90h] [rbp-70h]
  _QWORD *v207; // [rsp+98h] [rbp-68h]
  __int64 v208; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v209; // [rsp+A8h] [rbp-58h]
  void *Src; // [rsp+B0h] [rbp-50h]
  _QWORD *v211; // [rsp+B8h] [rbp-48h] BYREF
  volatile signed __int32 *v212; // [rsp+C0h] [rbp-40h]
  int v213; // [rsp+C8h] [rbp-38h]
  int v214; // [rsp+CCh] [rbp-34h]
  _WORD Argument2[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v216; // [rsp+D4h] [rbp-2Ch]
  __int64 v217; // [rsp+D8h] [rbp-28h]
  __int64 v218; // [rsp+E0h] [rbp-20h]
  __int64 v219; // [rsp+E8h] [rbp-18h]
  __int16 v220; // [rsp+F0h] [rbp-10h]
  __int16 v221; // [rsp+F2h] [rbp-Eh]
  int v222; // [rsp+F4h] [rbp-Ch]
  int v223; // [rsp+F8h] [rbp-8h]
  int v224; // [rsp+FCh] [rbp-4h]
  __int64 v225; // [rsp+100h] [rbp+0h]
  __int64 v226; // [rsp+108h] [rbp+8h]
  __int128 v227; // [rsp+110h] [rbp+10h] BYREF
  __int128 v228; // [rsp+120h] [rbp+20h]
  _BYTE *v229; // [rsp+130h] [rbp+30h]
  __int64 v230[2]; // [rsp+138h] [rbp+38h] BYREF
  __int128 v231; // [rsp+148h] [rbp+48h]
  __int64 v232; // [rsp+158h] [rbp+58h] BYREF
  __int64 v233; // [rsp+160h] [rbp+60h]
  __int128 *v234; // [rsp+168h] [rbp+68h]
  __int64 v235; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v236[6]; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v238; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v239; // [rsp+1D8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v240; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v241; // [rsp+208h] [rbp+108h] BYREF
  __int128 v242; // [rsp+220h] [rbp+120h] BYREF
  __int128 v243; // [rsp+230h] [rbp+130h]
  __int128 v244; // [rsp+240h] [rbp+140h]
  __int128 v245; // [rsp+250h] [rbp+150h]
  __int128 v246; // [rsp+260h] [rbp+160h]
  __int128 v247; // [rsp+270h] [rbp+170h]
  __int128 v248; // [rsp+280h] [rbp+180h]
  __int128 v249; // [rsp+290h] [rbp+190h]
  __int128 v250; // [rsp+2A0h] [rbp+1A0h]
  __int64 v251; // [rsp+2B0h] [rbp+1B0h]
  __int128 v252; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int128 v253; // [rsp+2D0h] [rbp+1D0h]
  __int128 v254; // [rsp+2E0h] [rbp+1E0h]
  __int128 v255; // [rsp+2F0h] [rbp+1F0h]
  __int128 v256; // [rsp+300h] [rbp+200h]
  __int128 v257; // [rsp+310h] [rbp+210h]
  __int128 v258; // [rsp+320h] [rbp+220h]
  __int128 v259; // [rsp+330h] [rbp+230h]
  __int64 v260; // [rsp+340h] [rbp+240h]
  _QWORD v261[2]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v262[2]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v263[2]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v264[2]; // [rsp+380h] [rbp+280h] BYREF
  _QWORD v265[2]; // [rsp+390h] [rbp+290h] BYREF
  _QWORD v266[2]; // [rsp+3A0h] [rbp+2A0h] BYREF

  v13 = a8;
  v225 = a5;
  v226 = a6;
  v209 = a9;
  Src = a11;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v204 = a4;
  v208 = a2;
  v205 = a1;
  v206 = a8;
  if ( a3 )
  {
    v16 = (_WORD *)(a3 + 134);
    v197 = *(_WORD *)(a3 + 132);
  }
  else
  {
    v197 = a4[1];
    v16 = a4;
  }
  LOWORD(v200) = *v16;
  v17 = (char *)TcpTcbPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v17[176] )
    PplpLazyInitializeLookasideList((__int64)TcpTcbPool, (__int64)(v17 + 64));
  v18 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v17 + 64));
  v20 = (ULONG_PTR)v18;
  if ( !v18 )
  {
    if ( SpinLock )
      InetInspectCleanupEndpoint(SpinLock);
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v19,
        L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
    goto LABEL_220;
  }
  *v18 = 0LL;
  v18[1] = 0LL;
  v18[2] = 0LL;
  v18[3] = 0LL;
  v18[4] = 0LL;
  v18[5] = 0LL;
  *((_QWORD *)v18 + 12) = 0LL;
  memset((char *)v18 + 108, 0, 0x190uLL);
  memset((void *)(v20 + 512), 0, 0x2C0uLL);
  *(_DWORD *)(v20 + 508) = 3;
  *(_DWORD *)(v20 + 104) = 1;
  KeInitializeSpinLock((PKSPIN_LOCK)v20);
  *(_DWORD *)(v20 + 120) |= 1u;
  *(_QWORD *)(v20 + 624) = v20 + 600;
  *(_DWORD *)(v20 + 764) ^= (TcpGlobalDefaultTemplate ^ *(_DWORD *)(v20 + 764)) & 0xFFFFFF;
  KeQuerySystemTimePrecise(v20 + 880);
  KeQuerySystemTimePrecise(v20 + 896);
  *(_WORD *)(v20 + 814) |= 1u;
  *(_DWORD *)(v20 + 120) &= 0xFFF3FFFF;
  *(_QWORD *)(v20 + 1032) = 0LL;
  *(_QWORD *)(v20 + 1040) = 0LL;
  *(_DWORD *)(v20 + 1160) = -1;
  *(_QWORD *)(v20 + 1056) = v20 + 1048;
  *(_QWORD *)(v20 + 1048) = v20 + 1048;
  *(_WORD *)(v20 + 1004) = 1;
  *(_WORD *)(v20 + 814) ^= (*(_WORD *)(v20 + 814) ^ ((_WORD)TcpBatchOptimizationEnabled << 11)) & 0x800;
  KeQuerySystemTimePrecise(v20 + 872);
  v21 = *(_QWORD **)(a2 + 40);
  v22 = *(int **)(a1 + 88);
  v212 = 0LL;
  v214 = 0;
  v211 = v21;
  ThreadObjectCompartmentId = *v22;
  v24 = *(_QWORD *)(a2 + 48);
  v213 = ThreadObjectCompartmentId;
  v207 = v21;
  v25 = *(__int64 (__fastcall **)(__int64))(v24 + 216);
  if ( v25 == IpNlpReferenceCompartment )
  {
    v26 = *v21;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v198 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v26 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v26 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v26 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v26 + 19848), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v26 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v27 = (_QWORD **)(*(_QWORD *)(v26 + 19840)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v26 + 19836) - 1)));
    v28 = *v27;
    if ( *v27 == v27 )
    {
LABEL_19:
      v29 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v29 = (volatile signed __int32 *)(v28 - 6);
        if ( *((_DWORD *)v28 - 12) == ThreadObjectCompartmentId )
          break;
        v28 = (_QWORD *)*v28;
        if ( v28 == v27 )
          goto LABEL_19;
      }
      _InterlockedIncrement(v29 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v26 + 19856));
    KeLowerIrql(v198);
    if ( v29 )
    {
      v32 = *v207 + 72 * (*(unsigned __int16 *)(v207[5] + 4LL) + 7LL);
      while ( 1 )
      {
        v33 = *(_DWORD *)(v32 + 52);
        if ( (v33 & 1) != 0 )
          break;
        v34 = (unsigned int)(v33 + 2);
        if ( v33 == _InterlockedCompareExchange((volatile signed __int32 *)(v32 + 52), v34, v33) )
        {
          v212 = v29;
          v13 = v206;
          goto LABEL_22;
        }
      }
      IppDereferenceCompartment((PVOID)v29);
      *(_QWORD *)(v20 + 1120) = 0LL;
      goto LABEL_23;
    }
    goto LABEL_32;
  }
  if ( (int)v25((__int64)&v211) < 0 )
  {
LABEL_32:
    *(_QWORD *)(v20 + 1120) = 0LL;
    goto LABEL_23;
  }
LABEL_22:
  v30 = v212;
  *(_QWORD *)(v20 + 1120) = v212;
  if ( !v30 )
  {
LABEL_23:
    if ( SpinLock )
      InetInspectCleanupEndpoint(SpinLock);
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               (__int64)TcpTcbPool,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, (PVOID)v20);
    goto LABEL_220;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v266[1] = 0LL;
    v266[0] = v20;
    v190 = 6;
    EtwEx_tidActivityInfo(v34, &ActivityStart, v266);
  }
  v35 = *(_QWORD *)(v205 + 32);
  *(_QWORD *)(v20 + 8) = v35;
  _InterlockedIncrement((volatile signed __int32 *)(v35 + 16));
  v36 = v208;
  *(_QWORD *)(v20 + 16) = v208;
  v37 = *(_QWORD *)(v36 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v37
                                    + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v37 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 24), 2uLL);
  v38 = v205;
  *(_WORD *)(v20 + 822) = *(_WORD *)(v36 + 24);
  v39 = *(_DWORD *)(v20 + 116);
  if ( *(_QWORD *)(v38 + 40) == v36 )
    v40 = v39 & 0xFFFFFFEF;
  else
    v40 = v39 | 0x10;
  *(_DWORD *)(v20 + 116) = v40;
  *(_QWORD *)(v20 + 832) = v38;
  _InterlockedIncrement((volatile signed __int32 *)(v38 + 24));
  if ( a3 )
  {
    *(_QWORD *)(v20 + 912) = *(_QWORD *)(a3 + 96);
    v41 = (*(_BYTE *)(a3 + 139) & 4) != 0;
    *(_QWORD *)(a3 + 96) = 0LL;
    *(_WORD *)(v20 + 814) = *(_WORD *)(v20 + 814) & 0xFF7F | (v41 << 7);
  }
  else
  {
    *(_QWORD *)(v20 + 912) = SpinLock;
  }
  v42 = *(void **)(v38 + 48);
  *(_QWORD *)(v20 + 856) = v42;
  ObfReferenceObject(v42);
  v43 = *(_QWORD *)(v20 + 16);
  *(_QWORD *)(v20 + 904) = *(_QWORD *)(v38 + 72);
  if ( *(_QWORD *)(v38 + 40) == v43 )
  {
    v44 = *(_QWORD *)(v38 + 272);
  }
  else if ( v43 == *(_QWORD *)(v38 + 296) )
  {
    v44 = *(_QWORD *)(v38 + 288);
  }
  else
  {
    v44 = 0LL;
  }
  v45 = *(_QWORD *)(v43 + 40);
  v230[1] = v44;
  v230[0] = v45;
  v46 = *(_QWORD *)(v43 + 48);
  v231 = 0LL;
  v47 = *(__int64 (__fastcall **)(__int64 *))(v46 + 272);
  if ( v47 == IpNlpInheritSessionInfo )
    v48 = IpNlpInheritSessionInfo(v230);
  else
    v48 = v47(v230);
  if ( v48 < 0 )
  {
    *(_QWORD *)(v20 + 920) = 0LL;
    v50 = 0;
  }
  else
  {
    *(_QWORD *)(v20 + 920) = v231;
    v50 = BYTE8(v231);
  }
  *(_DWORD *)(v20 + 816) ^= (*(_DWORD *)(v20 + 816) ^ (v50 << 17)) & 0x20000;
  *(_OWORD *)(v20 + 768) = *(_OWORD *)(v38 + 232);
  *(_OWORD *)(v20 + 784) = *(_OWORD *)(v38 + 248);
  *(_QWORD *)(v20 + 800) = *(_QWORD *)(v38 + 264);
  if ( (unsigned int)Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage(v49) )
    *(_WORD *)(v20 + 814) &= (*(_BYTE *)(v20 + 806) >> 7 << 11) | 0xF7FF;
  v51 = *(_BYTE *)(v20 + 803);
  v52 = *(_QWORD *)(v20 + 16);
  if ( (v51 & 4) == 0 )
    *(_BYTE *)(v20 + 803) = v51 & 0xFD | (*(_BYTE *)(v52 + 156) != 0 ? 2 : 0);
  v53 = *(_BYTE *)(v20 + 801);
  v54 = v53;
  if ( (v53 & 2) == 0 )
  {
    if ( *(_BYTE *)(v52 + 185) )
    {
      if ( *(_BYTE *)(v52 + 185) == 1 )
      {
        LOBYTE(v54) = v53 | 4;
      }
      else
      {
        if ( *(_BYTE *)(v52 + 185) != 2 )
          goto LABEL_66;
        LOBYTE(v54) = v53 & 0xF3 | 8;
      }
    }
    else
    {
      LOBYTE(v54) = v53 & 0xFB;
    }
    *(_BYTE *)(v20 + 801) = v54;
  }
LABEL_66:
  v55 = *(_BYTE *)(v20 + 800);
  if ( (v55 & 0x40) == 0 )
  {
    *(_DWORD *)(v20 + 772) = *(_DWORD *)(v52 + 164);
    *(_DWORD *)(v20 + 776) = *(_DWORD *)(v52 + 168);
  }
  if ( (v55 & 0x20) == 0 )
  {
    LOBYTE(v54) = v54 & 0x7F;
    *(_BYTE *)(v20 + 801) = v54 | (*(_BYTE *)(v52 + 157) != 0 ? 0x80 : 0);
  }
  v56 = TcpPacingRate;
  *(_BYTE *)(v20 + 796) = *(_BYTE *)(v52 + 163);
  if ( v56 )
  {
    *(_BYTE *)(v20 + 806) = *(_BYTE *)(v20 + 806) & 0xF1 | 8;
    *(_DWORD *)(v20 + 512) = v56;
  }
  else
  {
    *(_BYTE *)(v20 + 806) ^= (*(_BYTE *)(v20 + 806) ^ (2 * *(_BYTE *)(v52 + 200))) & 0xE;
  }
  if ( *(_BYTE *)(v52 + 224) )
    *(_WORD *)(v20 + 788) = *(_WORD *)(v52 + 208);
  if ( !*(_BYTE *)(v52 + 219) )
    *(_BYTE *)(v20 + 805) &= ~0x80u;
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v20 + 814) < 0) && byte_1C0221746 < 0 )
  {
    v191 = *(_BYTE *)(v20 + 764);
    v265[1] = 0LL;
    v265[0] = v20;
    McTemplateK0pqz_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v54,
      (unsigned int)v265,
      v20,
      v191,
      (__int64)L"Initializing Template Accept TCB");
  }
  v57 = (__int64 *)v13[1];
  v58 = *(_QWORD *)(v20 + 920);
  v59 = *(_QWORD *)(v20 + 16);
  v243 = 0LL;
  v60 = *v57;
  v251 = 0LL;
  *(_QWORD *)&v243 = v58;
  DWORD2(v243) = 0;
  v244 = 0uLL;
  v245 = 0LL;
  DWORD2(v245) = a10;
  v246 = v209;
  v242 = 0LL;
  v247 = 0LL;
  v248 = 0LL;
  v249 = 0LL;
  v250 = 0LL;
  if ( v60 )
    *(_QWORD *)&v242 = v60;
  else
    DWORD2(v242) = 0;
  v61 = *(_QWORD *)(v59 + 48);
  v62 = *(__int64 **)(v59 + 40);
  *((_QWORD *)&v246 + 1) = v13;
  v63 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int64, unsigned __int64, int))(v61 + 64);
  if ( (char *)v63 == (char *)IpNlpJoinPath )
  {
    v64 = *((_QWORD *)&v249 + 1);
    if ( *((_QWORD *)&v249 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v249 + 1) + 80LL));
      v65 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v64 + 84) = (v65 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v65) >> 1)) >> 8;
      v66 = *((_QWORD *)&v249 + 1);
      *(_QWORD *)(v20 + 24) = *((_QWORD *)&v249 + 1);
      goto LABEL_98;
    }
    v67 = IppJoinPath(*v62, (__int64)&v242);
  }
  else
  {
    v67 = v63(v62, &v242, v59, 0xFFFFF78000000008uLL, v190);
  }
  v68 = v67;
  v66 = *((_QWORD *)&v249 + 1);
  *(_QWORD *)(v20 + 24) = *((_QWORD *)&v249 + 1);
  if ( v68 < 0 )
  {
    if ( (byte_1C0221741 & 2) != 0 )
    {
      v69 = *(_QWORD *)(v38 + 40);
      LOBYTE(v65) = v69 != v208;
      v70 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v69, v65, v13, v197);
      v71 = *(_QWORD *)(v205 + 40);
      LOBYTE(v72) = v71 != v208;
      v73 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                *(unsigned __int16 *)(v71 + 24),
                                v72,
                                1,
                                v209,
                                a10,
                                v200);
      if ( dword_1C021A774 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(v20 + 814) < 0) && (byte_1C0221741 & 2) != 0 )
        {
          v74 = *v73;
          v261[1] = 0LL;
          v261[0] = v205;
          SOCKADDR_SIZE(v74);
          v75 = SOCKADDR_SIZE(*v70);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE_V1,
            (unsigned int)v261,
            v75,
            (__int64)v70,
            v76,
            v77,
            v68,
            v78,
            v78,
            v20,
            v78);
        }
      }
    }
    goto LABEL_219;
  }
  v36 = v208;
LABEL_98:
  if ( !TcpipIsServerSKU && (int)InetEnablePathBandwidthAf(*(_QWORD *)(v20 + 16), v66, 1u, 1u) >= 0 )
    *(_WORD *)(v20 + 814) |= 4u;
  if ( dword_1C021A774 && (byte_1C0221741 & 0x40) != 0 )
  {
    v192 = *(_DWORD *)(v20 + 132);
    v262[1] = 0LL;
    v262[0] = v38;
    McTemplateK0qqqp_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v65,
      (unsigned int)v262,
      1,
      3,
      v192,
      v20);
  }
  *(_DWORD *)(v20 + 108) = 3;
  KeQuerySystemTimePrecise(v20 + 896);
  v79 = (__int16 *)(v20 + 112);
  v80 = (unsigned __int64)Src;
  v81 = (__int16 *)(v20 + 114);
  v82 = v200;
  *(_QWORD *)(v20 + 80) = a12;
  *(_WORD *)(v20 + 112) = v197;
  *(_QWORD *)(v20 + 56) = v80;
  *(_WORD *)(v20 + 114) = v82;
  if ( a3 )
  {
    *(_WORD *)(v20 + 166) = *(_WORD *)(a3 + 168);
    v90 = *(_DWORD *)(a3 + 148);
    *(_DWORD *)(v20 + 152) = v90;
    *(_DWORD *)(v20 + 160) = v90;
    *(_DWORD *)(v20 + 452) = *(_DWORD *)(a3 + 164);
    *(_BYTE *)(v20 + 801) ^= (*(_BYTE *)(v20 + 801) ^ (*(_BYTE *)(a3 + 138) >> 2)) & 0x10;
    *(_BYTE *)(v20 + 812) = *(_BYTE *)(a3 + 171);
    TcpTcbApplyRcvWndScaleFactor(v20, *(_BYTE *)(a3 + 170));
    v92 = *(_BYTE *)(v20 + 801) ^ (*(_BYTE *)(v20 + 801) ^ (*(_BYTE *)(a3 + 138) >> 3)) & 4;
    *(_BYTE *)(v20 + 801) = v92;
    if ( (v92 & 4) != 0 )
    {
      *(_DWORD *)(v20 + 748) = *(_DWORD *)(a3 + 160);
      *(_DWORD *)(v20 + 736) = *(_DWORD *)(a3 + 152);
      *(_DWORD *)(v20 + 740) = *(_DWORD *)(a3 + 156);
    }
    *(_BYTE *)(v20 + 801) = v92 ^ (v92 ^ (*(_BYTE *)(a3 + 138) >> 4)) & 1;
    v93 = *(_DWORD *)(a3 + 176);
    *(_DWORD *)(v20 + 764) = v93;
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v20 + 814) < 0) && byte_1C0221746 < 0 )
    {
      v263[1] = 0LL;
      v263[0] = v20;
      McTemplateK0pqz_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v91,
        (unsigned int)v263,
        v20,
        v93,
        (__int64)L"Initializing Template Accept from SYN_TCB");
    }
    Process = LockArray_high;
    *(_WORD *)(v20 + 788) = *(_WORD *)(a3 + 172);
    TcpApplySynOptionsToTcb(v20, 0LL, (*(_BYTE *)(a3 + 139) & 2) != 0, 0, 0LL, 0, Process);
    v94 = *(_DWORD *)(v20 + 816) & 0xFFFFEFFF | (32 * (*(_BYTE *)(a3 + 138) & 0x80));
    *(_DWORD *)(v20 + 816) = v94;
    if ( (v94 & 0x1000) != 0 )
      *(_DWORD *)(v20 + 816) = v94 & 0xFFFF9FFF | 0x2000;
  }
  else
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(v20 + 16) + 24LL) == 23 )
      RngGetBufferRngPool(
        (__int64)PartitionTable + 192 * (v80 % (unsigned __int16)PartitionCount) + 80,
        v80 % (unsigned __int16)PartitionCount,
        v20 + 452);
    v83 = v204;
    v229 = 0LL;
    v227 = 0LL;
    v84 = v204 + 10;
    v85 = (unsigned __int16)__ROR2__(v204[7], 8);
    *(_DWORD *)(v20 + 152) = v85;
    *(_DWORD *)(v20 + 160) = v85;
    v86 = (unsigned __int64)&v83[2 * (*((unsigned __int8 *)v83 + 12) >> 4)];
    v228 = 0LL;
    while ( (unsigned __int64)v84 < v86 )
    {
      switch ( *v84 )
      {
        case 0:
          goto LABEL_133;
        case 1:
          ++v84;
          break;
        case 2:
          if ( v86 - (unsigned __int64)v84 < 4 || v84[1] != 4 )
            goto LABEL_133;
          *(_QWORD *)&v227 = v84;
          v84 += 4;
          break;
        case 3:
          if ( v86 - (unsigned __int64)v84 < 3 || v84[1] != 3 )
            goto LABEL_133;
          *((_QWORD *)&v227 + 1) = v84;
          v84 += 3;
          break;
        case 4:
          if ( v86 - (unsigned __int64)v84 < 2 || v84[1] != 2 )
            goto LABEL_133;
          *(_QWORD *)&v228 = v84;
          v84 += 2;
          break;
        case 8:
          if ( v86 - (unsigned __int64)v84 < 0xA || v84[1] != 10 )
            goto LABEL_133;
          *((_QWORD *)&v228 + 1) = v84;
          v84 += 10;
          break;
        case 0x22:
          if ( v86 - (unsigned __int64)v84 < 2 )
            goto LABEL_133;
          v87 = (unsigned __int8)v84[1];
          if ( v87 > (__int64)(v86 - (_QWORD)v84) || (_BYTE)v87 != 2 && (unsigned __int8)(v87 - 6) > 0xCu )
            goto LABEL_133;
          v229 = v84;
LABEL_131:
          v84 += v87;
          break;
        default:
          if ( v86 - (unsigned __int64)v84 >= 2 )
          {
            v87 = (unsigned __int8)v84[1];
            if ( (__int64)(v86 - (_QWORD)v84) >= v87 && (unsigned __int8)v87 >= 2u )
              goto LABEL_131;
          }
          goto LABEL_133;
      }
    }
LABEL_133:
    TcpApplySynOptionsToTcb(v20, &v227, 1, *((_BYTE *)v83 + 13), v209, *(unsigned __int16 *)(v36 + 72), LockArray_high);
    v88 = 0;
    *(_DWORD *)(v20 + 816) ^= (*(_DWORD *)(v20 + 816) ^ (*(unsigned __int8 *)(v36 + 162) << 12)) & 0x1000;
    if ( (*((_BYTE *)v83 + 13) & 0xC0) == 0xC0 )
      v88 = 4096;
    v89 = *(_DWORD *)(v20 + 816) & (*(_DWORD *)&v88 | 0xFFFFEFFF);
    *(_DWORD *)(v20 + 816) = v89;
    if ( (v89 & 0x1000) != 0 )
      *(_DWORD *)(v20 + 816) = v89 & 0xFFFF9FFF | 0x2000;
    if ( dword_1C021A774 )
      *(_WORD *)(v20 + 814) = *(_WORD *)(v20 + 814) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                   *(_WORD *)(*(_QWORD *)(v20 + 16) + 24LL),
                                                                   ***(_DWORD ***)(**(_QWORD **)(v20 + 24) + 8LL),
                                                                   **(_QWORD **)(**(_QWORD **)(v20 + 24) + 16LL),
                                                                   *(_QWORD *)(*(_QWORD *)(v20 + 24) + 16LL),
                                                                   v20 + 112,
                                                                   v20 + 114,
                                                                   *(PEPROCESS *)(v20 + 856)) & 1) << 7);
  }
  v95 = *(_QWORD *)(v20 + 912);
  *(_DWORD *)(v20 + 552) = *(_DWORD *)(v20 + 768);
  if ( *(_DWORD *)(v95 + 40) == 6 )
  {
    v96 = *(_DWORD *)(v95 + 48);
    if ( (v96 & 0x10) == 0 )
    {
      *(_QWORD *)(v95 + 352) = v20;
      if ( *(_QWORD *)(v20 + 24) )
      {
        if ( (v96 & 0x100000) == 0 && (*(_BYTE *)(v95 + 328) & 1) != 0 )
        {
          v97 = *(_QWORD *)(v95 + 472);
          if ( *(_DWORD *)(v97 + 24) == 3 )
          {
            IppDereferenceLocalMulticastAddress((_QWORD *)v97);
          }
          else
          {
            v98 = *(_QWORD *)(v97 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v98
                                              + (unsigned int)(*(_DWORD *)(v98 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v98 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v98 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              IppCleanupLocalAddress((PVOID)v97);
            }
          }
        }
        if ( (*(_DWORD *)(v95 + 52) & 0x10) == 0 )
          *(_QWORD *)(v95 + 472) = **(_QWORD **)(v20 + 24);
        *(_WORD *)(v95 + 62) = *v79;
        *(_QWORD *)(v95 + 32) = *(_QWORD *)(*(_QWORD *)(v20 + 24) + 16LL);
        *(_WORD *)(v95 + 64) = *v81;
        v99 = *(_WORD *)(*(_QWORD *)(v20 + 16) + 24LL);
        if ( *(_WORD *)(v95 + 60) != v99 )
          *(_WORD *)(v95 + 60) = v99;
      }
    }
  }
  v100 = *(_QWORD *)(v20 + 16);
  v101 = *(_QWORD *)(v20 + 24);
  v260 = 0LL;
  v234 = &v252;
  v233 = *(_QWORD *)(v20 + 920);
  v252 = 0LL;
  v235 = 0LL;
  v253 = 0LL;
  v232 = v101;
  v254 = 0LL;
  v255 = 0LL;
  v256 = 0LL;
  v257 = 0LL;
  v258 = 0LL;
  v259 = 0LL;
  v102 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v100 + 48) + 80LL);
  if ( v102 == IpNlpQueryPathInformation )
  {
    v103 = *(_QWORD *)v101;
    memset(&v238, 0, sizeof(v238));
    v104 = **(_QWORD **)(v103 + 8);
    if ( *(_DWORD *)(v104 + 20) != *(_DWORD *)(v101 + 24) )
    {
      RtlAcquireScalableWriteLock(v104 + 768, &v238);
      IppValidatePathUnderLock(v101);
      KeReleaseInStackQueuedSpinLock(&v238);
    }
    v200 = *(_DWORD *)(v101 + 28);
    if ( (_QWORD)v259 )
    {
      if ( *(_DWORD *)v259 == 1634496585 )
      {
        IppDereferenceLocalAddress(v259);
      }
      else if ( *(_DWORD *)v259 == 1701736521 )
      {
        IppDereferenceNeighbor(v259);
      }
    }
    v105 = **(_QWORD **)(*(_QWORD *)v101 + 8LL) + 768LL;
    v106 = KfRaiseIrql(2u);
    v107 = HIDWORD(KeGetPcr()[1].LockArray);
    v108 = v106;
    v109 = (volatile signed __int32 *)(v105 + (((*(_DWORD *)(v105 + 8) & v107) + 1LL) << 6));
    memset(&v239, 0, sizeof(v239));
    _InterlockedIncrement(v109);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v105) )
    {
      _InterlockedDecrement(v109);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v105, &v239);
      _InterlockedIncrement(v109);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v239);
    }
    v110 = *(_QWORD *)(v101 + 168);
    if ( v110 )
    {
      if ( *(_DWORD *)v110 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v110 + 32), 1);
      }
      else if ( *(_DWORD *)v110 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v110 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v105 + 8) & v107) + 1LL) << 6) + v105));
    KeLowerIrql(v108);
    if ( v110 && *(_DWORD *)v110 == 1701736521 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v110 + 16) + 88LL) == 1 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(**(_QWORD **)(v110 + 8) + 40LL) + 288LL))(
          v101,
          *(_QWORD *)(*(_QWORD *)v101 + 8LL));
      }
      else
      {
        IppDereferenceNeighbor(v110);
        v110 = 0LL;
      }
    }
    *(_QWORD *)&v259 = v110;
    IppFillPathInformation(v101, v233, (__int64)&v252, &v235);
    v79 = (__int16 *)(v20 + 112);
    HIDWORD(v259) = v200;
    v81 = (__int16 *)(v20 + 114);
  }
  else if ( (int)v102((__int64)&v232) < 0 )
  {
    goto LABEL_186;
  }
  if ( __PAIR64__(v254, HIDWORD(v253)) != 1000000 )
  {
    v111 = 4 * v254;
    v112 = 8 * HIDWORD(v253);
    goto LABEL_187;
  }
LABEL_186:
  v111 = 0;
  v112 = 24000000;
LABEL_187:
  *(_DWORD *)(v20 + 720) = v112;
  *(_DWORD *)(v20 + 724) = v111;
  v113 = v259;
  v114 = v112 >> 3;
  *(_DWORD *)(v20 + 732) = v114;
  *(_DWORD *)(v20 + 728) = v114;
  if ( v113 )
  {
    v115 = *(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 48LL) + 128LL);
    if ( (char *)v115 == (char *)IpNlpDereferenceNextHop )
    {
      if ( *(_DWORD *)v113 == 1634496585 )
      {
        IppDereferenceLocalAddress(v113);
      }
      else if ( *(_DWORD *)v113 == 1701736521 )
      {
        if ( *(_DWORD *)(v113 + 4) == 2 )
        {
          v116 = *(_BYTE *)(v113 + 69);
          if ( (v116 & 1) == 0 && (v116 & 8) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v113 + 8) + 316LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v113 + 8) + 344LL) + 56LL));
          }
        }
        if ( *(int *)(v113 + 4) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v113 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor((_QWORD *)v113);
      }
    }
    else
    {
      v115(v113);
    }
  }
  if ( *(_DWORD *)(v20 + 108) == 2 )
  {
    v117 = *(_BYTE *)(v20 + 801) ^ (*(_BYTE *)(v20 + 801) ^ (16 * TcpTcbIsRcvBufTuningEnabled(
                                                                    *(_QWORD *)(v20 + 16),
                                                                    v20))) & 0x10;
    *(_BYTE *)(v20 + 801) = v117;
    if ( (v117 & 0x10) != 0 )
    {
      TcpTcbSelectRcvWndScaleFactor(v20);
    }
    else
    {
      v118 = *(char *)(v20 + 800) < 0;
      *(_BYTE *)(v20 + 813) = 0;
      if ( v118 && *(_DWORD *)(v20 + 768) > 0xFFFFu )
        *(_DWORD *)(v20 + 768) = 0xFFFF;
    }
  }
  v119 = *(_QWORD *)(v20 + 16);
  v120 = *(__int64 **)(v20 + 24);
  v236[5] = 0LL;
  v236[4] = 6LL;
  v121 = *(_QWORD *)(v119 + 40);
  v122 = *v120;
  v123 = v120[2];
  v236[0] = v121;
  v236[3] = v123;
  v124 = *(__int64 **)(v122 + 16);
  v125 = *(_QWORD *)(v119 + 48);
  v236[1] = 0LL;
  v126 = *v124;
  v236[2] = v126;
  v127 = *(__int64 (__fastcall **)(__int64))(v125 + 8);
  if ( v127 == IpNlpChecksumDatagram )
  {
    if ( v126 )
      v128 = NetioPhComputePseudoHeaderChecksum(
               v126,
               v123,
               *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v121 + 16LL) + 6LL),
               0LL,
               6);
    else
      v128 = 0;
    v129 = v128 + HIWORD(v128) + ((unsigned int)((unsigned __int16)v128 + HIWORD(v128)) >> 16);
  }
  else
  {
    v129 = v127((__int64)v236);
  }
  *(_WORD *)(v20 + 174) = v129;
  if ( (byte_1C0221748 & 0x10) != 0
    || !TcpipIsServerSKU
    && (unsigned int)dword_1C021A798 > 0x10
    && tlgKeywordOn((__int64)&dword_1C021A798, 0x200000000000LL) )
  {
    *(_WORD *)(v20 + 784) |= 7u;
  }
  if ( (int)TcpUpdateTcbEstats(v20) >= 0 )
  {
    v132 = *(unsigned int **)(v20 + 1120);
    v133 = TcpCompartmentSet;
    v195 = 0;
    v203 = 0;
    v134 = *v132;
    if ( *v132 == 1 )
    {
      CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v203, &v195);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v133, v134, 0LL);
      RtlReleaseScalableReadLock((__int64)v133, v203, v195);
    }
    v136 = __ROR2__(*v79, 8);
    v137 = (unsigned __int8)v136;
    v138 = *(_QWORD **)(CompartmentUnderLock + 32);
    memset(&v240, 0, sizeof(v240));
    v139 = *(_QWORD *)(*v138 + 8 * ((unsigned __int64)v136 >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v139, &v240);
    while ( *(_DWORD *)(v139 + 8) )
      ;
    v140 = *(_QWORD *)(v139 + 24);
    if ( *(_WORD *)(v139 + 16) )
    {
      v143 = *(_DWORD *)(32 * v137 + v140) + 32;
      *(_DWORD *)(32 * v137 + v140) = v143;
      if ( (v143 & 0xFFFFFFE0) == 0x20 )
        _InterlockedIncrement((volatile signed __int32 *)(v139 + 20));
    }
    else
    {
      if ( !v140 || (v141 = *(_DWORD *)(32 * v137 + v140), (v141 & 0xFFFFFFE0) == 0) )
      {
        v142 = 0;
        goto LABEL_236;
      }
      *(_DWORD *)(32 * v137 + v140) = v141 + 32;
    }
    v142 = 1;
LABEL_236:
    KeReleaseInStackQueuedSpinLock(&v240);
    v145 = *(_DWORD *)(v20 + 116) & 0xBFFFFFFF | (v142 << 30);
    *(_DWORD *)(v20 + 116) = v145;
    if ( (v145 & 0x40000000) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("Passive TCB failed to acquire weak port reference", v144);
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v20 + 814) < 0) && (byte_1C0221746 & 8) != 0 )
    {
      v146 = __ROR2__(*v79, 8);
      v193 = (*(_DWORD *)(v20 + 116) & 0x40000000) != 0;
      v264[1] = 0LL;
      v264[0] = v20;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)v264,
        v20,
        v146,
        v193,
        v205);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
    if ( a3 )
    {
      v185 = *(_DWORD *)(a3 + 144);
      v186 = *(_QWORD *)(v20 + 24);
      v187 = *(_QWORD *)(v20 + 16);
      *(_DWORD *)(v20 + 536) = v185;
      *(_DWORD *)(v20 + 548) = v185;
      v188 = *(_DWORD *)(a3 + 140) - 1;
      *(_DWORD *)(v20 + 824) = v188;
      *(_DWORD *)(v20 + 128) = v188;
      v189 = *(_DWORD *)(a3 + 140);
      *(_DWORD *)(v20 + 132) = v189;
      *(_DWORD *)(v20 + 136) = v189;
      *(_DWORD *)(v20 + 148) = v189;
      *(_DWORD *)(v20 + 144) = *(_DWORD *)(a3 + 144);
      *(_DWORD *)(v20 + 752) = *(_DWORD *)(a3 + 144);
      TcpInvokeCcb(
        *(_WORD *)(v187 + 24),
        4,
        5,
        *(_QWORD *)v186,
        *(_QWORD *)(v186 + 16),
        *v79,
        *v81,
        *(_DWORD *)(v186 + 8));
      TcpReplaceSynTcb(a3, v20);
      *(_DWORD *)(v20 + 116) |= 4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a3);
      TcpDereferenceSynTcb((volatile signed __int32 *)a3);
      _InterlockedIncrement((volatile signed __int32 *)(v20 + 104));
      v156 = LockArray_high;
LABEL_282:
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 128LL) + 192 * v156 + 4);
      return v20;
    }
    v147 = LockArray_high;
    v148 = LockArray_high;
    v196 = 0;
    v149 = _byteswap_ulong(*((_DWORD *)v204 + 1)) + 1;
    *(_DWORD *)(v20 + 536) = v149;
    *(_DWORD *)(v20 + 548) = v149;
    inserted = TcpInsertTcb(v20, &v196, v148);
    if ( inserted < 0 )
    {
      TcpShutdownTcb((unsigned int *)v20, inserted, 0, 16);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
      TcpCloseTcb((unsigned __int16 *)v20, 0LL);
      return 0LL;
    }
    v151 = *(__int64 **)(v20 + 24);
    v152 = *(_QWORD *)(v20 + 16);
    Argument2[1] = 0;
    v217 = 4LL;
    v153 = *v151;
    Argument2[0] = *(_WORD *)(v152 + 24);
    v216 = 1;
    v154 = *(__int64 **)(v153 + 16);
    v218 = *v154;
    v219 = v151[2];
    v220 = *v79;
    v221 = *v81;
    v222 = *((_DWORD *)v154 + 2);
    v223 = *((_DWORD *)v151 + 2);
    v224 = *(_DWORD *)(*(_QWORD *)(v153 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v157 = MEMORY[0xFFFFF78000000008];
      v156 = v147;
      v158 = &TimerTable[51 * v147];
      if ( MEMORY[0xFFFFF78000000008] != v158[3] )
      {
        v158[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)v158, MEMORY[0xFFFFF78000000008]);
        v158[3] = v157;
      }
      v155 = v158[2];
    }
    else
    {
      v155 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      v156 = v147;
    }
    v159 = v155 / 0x3E8;
    if ( v196 )
    {
LABEL_275:
      v184 = *(_DWORD *)(v20 + 128);
      *(_DWORD *)(v20 + 824) = v184;
      *(_DWORD *)(v20 + 132) = v184;
      *(_DWORD *)(v20 + 136) = v184;
      *(_DWORD *)(v20 + 148) = v184;
      *(_QWORD *)(v20 + 672) = 0LL;
      *(_DWORD *)(v20 + 680) = 0;
      _InterlockedIncrement((volatile signed __int32 *)(v20 + 104));
      if ( (*(_BYTE *)(v20 + 124) & 0x1F) == 1 )
      {
        TcpSynchronizeTcbDelivery(v20, v226, v225);
        if ( (*(_DWORD *)(v20 + 120) & 2) != 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
          TcpDereferenceTcb(v20);
          return 0LL;
        }
      }
      if ( !*(_DWORD *)(v20 + 152) )
        *(_DWORD *)(v20 + 116) |= 0x80000u;
      TcpTcbSend((PKSPIN_LOCK)v20, 2u, LockArray_high, v159);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
      goto LABEL_282;
    }
    v160 = *(_QWORD *)(v20 + 56);
    v197 = *v81;
    LOWORD(v200) = *v79;
    v161 = *(__int64 **)(v20 + 24);
    v162 = (void *)v161[2];
    v163 = *v161;
    v206 = v162;
    Src = **(void ***)(v163 + 16);
    v164 = *(_WORD **)(*(_QWORD *)(v20 + 16) + 80LL);
    v165 = &TimerTable[51 * v156];
    v204 = v164;
    if ( (unsigned int)(v159 - *((_DWORD *)v165 + 87)) >= 0xA )
    {
      v118 = *((int *)v165 + 96) < 0;
      *((_DWORD *)v165 + 87) = v159;
      if ( v118 )
        ++*((_DWORD *)v165 + 97);
      *((_DWORD *)v165 + 96) = 50;
      memset(&v241, 0, sizeof(v241));
      _InterlockedIncrement(&dword_1C0220C38);
      if ( !KeTestSpinLock(&AfIsnLock) )
      {
        _InterlockedDecrement(&dword_1C0220C38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v241);
        _InterlockedIncrement(&dword_1C0220C38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v241);
      }
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v167 = AfIsnListHead;
      for ( i = ActiveProcessorCount; (__int64 *)v167 != &AfIsnListHead; v167 = *(_QWORD *)v167 )
      {
        for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v167 + 16); j += i )
        {
          v170 = (volatile signed __int32 *)(*(_QWORD *)(v167 + 32) + 12LL * j);
          v171 = _InterlockedExchange(v170 + 1, v159);
          if ( v171 - (int)v159 < 0 )
          {
            v172 = v159 - v171;
            v173 = 5;
            v174 = (unsigned int)(v172 << 9) >> 1;
            v175 = 5 * v172;
            if ( v175 > 5 )
              v173 = v175;
            _InterlockedExchange(v170 + 2, v173);
            _InterlockedExchangeAdd(v170, v174);
          }
        }
      }
      _InterlockedDecrement(&dword_1C0220C38);
    }
    v176 = v160 & 3;
    v177 = *(int **)(*((_QWORD *)v164 + 3) + 8 * v156);
    v178 = (volatile signed __int32 *)(*((_QWORD *)v164 + 4) + 12LL * v176);
    if ( *((_DWORD *)v178 + 2) && _InterlockedExchangeAdd(v178 + 2, 0xFFFFFFFF) > 1 )
    {
      v201 = 0;
      SystemPrng(&v201, 4LL);
      v179 = v201 & 0x1FFF | 0x2000;
      v201 = v179;
LABEL_274:
      v181 = _InterlockedExchangeAdd(v178, v179);
      memmove(v177 + 4, Src, (unsigned __int16)v164[10]);
      v182 = (char *)v177 + (unsigned __int16)v164[10] + 16;
      memmove(v182, v206, (unsigned __int16)v164[11]);
      v183 = &v182[(unsigned __int16)v164[11]];
      *(_WORD *)v183 = v200;
      *((_WORD *)v183 + 1) = v197;
      *(_DWORD *)(v20 + 128) = v181 + MD5ComputeTransform(v177);
      goto LABEL_275;
    }
    if ( v176 % KeQueryActiveProcessorCountEx(0xFFFFu) != LockArray_high )
    {
      updated = TcpUpdateIsnPartition(v178, v159);
      if ( updated )
      {
        _InterlockedDecrement(v178 + 2);
        v202 = 0;
        SystemPrng(&v202, 4LL);
        v202 = v202 & 0x1FFF | 0x2000;
        v179 = updated * v202;
        v164 = v204;
        goto LABEL_274;
      }
      v164 = v204;
    }
    v179 = 0;
    goto LABEL_274;
  }
LABEL_219:
  *(_DWORD *)(v20 + 116) |= 0x20000000u;
  TcpDereferenceTcb(v20);
LABEL_220:
  if ( a3 )
  {
    TcpCloseSynTcb((PKSPIN_LOCK)a3);
    v130 = 192LL * LockArray_high;
    --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v130 + 68);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v130 + 8);
  }
  return 0LL;
}
