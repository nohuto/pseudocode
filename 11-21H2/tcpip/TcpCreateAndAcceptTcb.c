/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1C004CF20
 * Callers:
 *     TcpListenerReceive @ 0x1C0010164 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0096598 (TcpSynTcbReceive.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     IppValidatePathUnderLock @ 0x1C003D200 (IppValidatePathUnderLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpipEvaluateTlFilter @ 0x1C004BE60 (TcpipEvaluateTlFilter.c)
 *     TcpInsertTcb @ 0x1C004BF60 (TcpInsertTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C004C6F4 (TcpUpdateTcbEstats.c)
 *     IpNlpInheritSessionInfo @ 0x1C004CD40 (IpNlpInheritSessionInfo.c)
 *     TcpApplySynOptionsToTcb @ 0x1C004EE30 (TcpApplySynOptionsToTcb.c)
 *     IppFillPathInformation @ 0x1C004FC30 (IppFillPathInformation.c)
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     RngGetBufferRngPool @ 0x1C008B9F8 (RngGetBufferRngPool.c)
 *     InetEnablePathBandwidthAf @ 0x1C008BF78 (InetEnablePathBandwidthAf.c)
 *     InetInspectCleanupEndpoint @ 0x1C008C9D0 (InetInspectCleanupEndpoint.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     TcpReplaceSynTcb @ 0x1C0096CE0 (TcpReplaceSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1C0097098 (TcpDereferenceSynTcb.c)
 *     TcpInvokeCcb @ 0x1C0097820 (TcpInvokeCcb.c)
 *     TcpUpdateIsnPartition @ 0x1C0097D14 (TcpUpdateIsnPartition.c)
 *     TcpTcbIsRcvBufTuningEnabled @ 0x1C00A0E54 (TcpTcbIsRcvBufTuningEnabled.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     TcpTcbApplyRcvWndScaleFactor @ 0x1C00A7FF0 (TcpTcbApplyRcvWndScaleFactor.c)
 *     InetGetCompartmentUnderLock @ 0x1C00C15E8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C012E4E8 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C012E5A4 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C0134794 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C0134868 (McTemplateK0p_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpTcbSelectRcvWndScaleFactor @ 0x1C013950C (TcpTcbSelectRcvWndScaleFactor.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C013B2F0 (TcpSynchronizeTcbDelivery.c)
 *     TcpCloseSynTcb @ 0x1C013EFC0 (TcpCloseSynTcb.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01C2E70 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

PSLIST_ENTRY __fastcall TcpCreateAndAcceptTcb(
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
        _SLIST_ENTRY *a12)
{
  unsigned int LockArray_high; // r12d
  _WORD *v16; // rax
  unsigned __int64 v17; // rdx
  char *v18; // rsi
  PSLIST_ENTRY v19; // rdi
  __int64 v20; // rdx
  __int64 (__fastcall *v21)(__int64, __int64, __int64, char *); // rax
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  int *v25; // rax
  _QWORD *v26; // rdx
  int v27; // ecx
  __int64 v28; // rax
  __int64 (__fastcall *v29)(_QWORD **); // rax
  __int64 v30; // r12
  int ThreadObjectCompartmentId; // esi
  _QWORD **v32; // rcx
  _QWORD *v33; // rdx
  volatile signed __int32 *v34; // rsi
  __int64 v35; // rdx
  signed __int32 v36; // eax
  __int64 v37; // rcx
  _SLIST_ENTRY *v38; // rax
  __int64 v39; // rax
  __int64 v40; // r8
  int Next_high; // edx
  int v42; // eax
  unsigned int v43; // edx
  _BYTE *v44; // rcx
  _SLIST_ENTRY *v45; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v47; // rdx
  _SLIST_ENTRY *v48; // rax
  __int64 (__fastcall *v49)(__int64 *); // rax
  int v50; // eax
  unsigned __int8 v51; // al
  _SLIST_ENTRY *v52; // rdx
  char v53; // al
  char v54; // cl
  char v55; // cl
  int v56; // r9d
  char v57; // r8
  char v58; // al
  int v59; // ecx
  int v60; // edx
  _SLIST_ENTRY *v61; // rsi
  KSPIN_LOCK *v62; // rax
  __int64 v63; // r8
  __int64 v64; // rsi
  _QWORD *v65; // rcx
  __int64 (__fastcall *v66)(); // rax
  __int64 v67; // r8
  int v68; // eax
  __int64 v69; // rdx
  __int16 *v70; // r12
  _WORD *v71; // rbx
  unsigned __int64 v72; // r8
  __int16 v73; // r9
  _BYTE *v74; // rdx
  int v75; // ecx
  unsigned __int64 v76; // r8
  __int16 v77; // dx
  unsigned int v78; // edx
  __int64 v79; // rbx
  int v80; // eax
  __int64 v81; // rcx
  __int64 v82; // r9
  __int16 v83; // cx
  _SLIST_ENTRY *v84; // rcx
  __int64 v85; // rsi
  _SLIST_ENTRY *v86; // rax
  __int64 (__fastcall *v87)(__int64); // rax
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // r15
  volatile signed __int32 *v91; // rbx
  __int64 v92; // rbx
  int v93; // ecx
  int v94; // edx
  __int64 v95; // rdx
  int v96; // eax
  _SLIST_ENTRY *v97; // rax
  int v98; // eax
  _SLIST_ENTRY *v99; // r8
  __int64 *v100; // rdx
  __int64 v101; // r9
  __int64 v102; // rax
  __int64 v103; // rdx
  __int64 *v104; // rcx
  _SLIST_ENTRY *v105; // rax
  __int64 v106; // rcx
  __int64 (__fastcall *v107)(__int64); // rax
  unsigned int v108; // eax
  __int16 v109; // ax
  _SLIST_ENTRY *v110; // rax
  PVOID v111; // rbx
  unsigned int v112; // r15d
  __int64 CompartmentUnderLock; // r15
  unsigned __int16 v114; // dx
  _QWORD *v115; // rax
  __int64 v116; // rbx
  int *v117; // rdx
  int v118; // eax
  int v119; // ebx
  unsigned int v120; // eax
  KSPIN_LOCK *v121; // rbx
  __int64 v122; // r15
  unsigned __int32 v123; // eax
  unsigned int v124; // r8d
  __int64 *v125; // rdx
  _SLIST_ENTRY *v126; // rax
  __int64 v127; // r8
  __int64 *v128; // rcx
  KSPIN_LOCK v129; // rbx
  KSPIN_LOCK *v130; // r14
  unsigned __int64 v131; // rbx
  unsigned __int64 v132; // rbx
  __int64 v133; // r13
  __int64 *v134; // rax
  KSPIN_LOCK *v135; // rcx
  __int64 v136; // rax
  _SLIST_ENTRY *v137; // r12
  KSPIN_LOCK *v138; // rcx
  bool v139; // sf
  ULONG ActiveProcessorCount; // eax
  __int64 v141; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  unsigned __int8 v144; // r13
  volatile signed __int32 *v145; // r14
  unsigned int v146; // esi
  signed __int32 v147; // esi
  __int64 v148; // r14
  size_t v149; // r8
  __int64 v150; // rsi
  char *v151; // rsi
  __int64 v152; // rax
  __int64 v153; // r12
  char *v154; // rsi
  int v155; // r9d
  int v156; // r8d
  int v157; // edx
  int v158; // r10d
  int v159; // r10d
  int v160; // r11d
  int v161; // edx
  int v162; // r8d
  int v163; // r13d
  int v164; // r9d
  int v165; // r10d
  int v166; // r11d
  int v167; // edx
  int v168; // r8d
  int v169; // r9d
  int v170; // r15d
  int v171; // r10d
  int v172; // edx
  int v173; // r11d
  int v174; // r10d
  int v175; // r9d
  int v176; // r8d
  int v177; // edx
  int v178; // r11d
  int v179; // r10d
  int v180; // r9d
  int v181; // r8d
  int v182; // edx
  int v183; // r11d
  int v184; // r10d
  int v185; // r9d
  int v186; // r11d
  int v187; // edx
  int v188; // r8d
  int v189; // r9d
  int v190; // r10d
  int v191; // edx
  int v192; // r8d
  int v193; // r9d
  int v194; // r10d
  int v195; // r11d
  int v196; // edx
  int v197; // r8d
  int v198; // r9d
  int v199; // r10d
  int v200; // r11d
  int v201; // r8d
  int v202; // edx
  int v203; // r9d
  int v204; // ecx
  int v205; // r10d
  int v206; // r8d
  int v207; // edx
  int v208; // r9d
  int v209; // ecx
  int v210; // r10d
  int v211; // r8d
  int v212; // edx
  int v213; // r9d
  int v214; // ecx
  int v215; // r10d
  int v216; // r8d
  int v217; // edx
  int v218; // ecx
  int v219; // edx
  PSLIST_ENTRY result; // rax
  volatile signed __int32 *v221; // r10
  __int32 v222; // ecx
  unsigned int v223; // edx
  unsigned int v224; // ecx
  __int32 v225; // eax
  LARGE_INTEGER v226; // rax
  LARGE_INTEGER v227; // r9
  LARGE_INTEGER v228; // r8
  __int64 v229; // rdx
  unsigned __int64 v230; // rcx
  unsigned __int16 v231; // ax
  unsigned __int16 v232; // ax
  char v233; // al
  int v234; // eax
  int v235; // edx
  int v236; // r8d
  char v237; // cl
  int v238; // ecx
  unsigned int v239; // ecx
  int v240; // eax
  __int64 v241; // r9
  _SLIST_ENTRY *v242; // rcx
  int v243; // eax
  int v244; // eax
  __int64 ListIndex; // rbx
  int v246; // eax
  __int64 v247; // rcx
  ADDRESS_FAMILY *v248; // rsi
  char *v249; // rax
  ADDRESS_FAMILY v250; // cx
  UCHAR v251; // al
  int v252; // edx
  __int64 v253; // r8
  char v254; // r10
  signed __int64 v255; // rcx
  signed __int64 v256; // rcx
  char v257; // al
  _QWORD *v258; // rbx
  __int64 v259; // rdx
  __int64 v260; // rcx
  _DWORD *v261; // rdx
  char v262; // al
  int updated; // esi
  int v264; // [rsp+20h] [rbp-E0h]
  __int64 v265; // [rsp+20h] [rbp-E0h]
  char v266; // [rsp+28h] [rbp-D8h]
  char v267; // [rsp+28h] [rbp-D8h]
  KIRQL v268; // [rsp+60h] [rbp-A0h]
  KIRQL v269; // [rsp+60h] [rbp-A0h]
  KIRQL v270; // [rsp+61h] [rbp-9Fh] BYREF
  char v271[2]; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned int v272; // [rsp+64h] [rbp-9Ch]
  int v273; // [rsp+68h] [rbp-98h]
  unsigned int v274; // [rsp+6Ch] [rbp-94h]
  int v275; // [rsp+70h] [rbp-90h]
  int v276; // [rsp+74h] [rbp-8Ch]
  __int64 v277; // [rsp+78h] [rbp-88h]
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-80h]
  void *Src; // [rsp+88h] [rbp-78h]
  unsigned int v280; // [rsp+90h] [rbp-70h] BYREF
  int v281; // [rsp+94h] [rbp-6Ch] BYREF
  int v282; // [rsp+98h] [rbp-68h]
  int v283; // [rsp+9Ch] [rbp-64h]
  int v284; // [rsp+A0h] [rbp-60h]
  int v285; // [rsp+A4h] [rbp-5Ch]
  int v286; // [rsp+A8h] [rbp-58h]
  __int64 v287; // [rsp+B0h] [rbp-50h]
  _QWORD *v288; // [rsp+B8h] [rbp-48h]
  __int64 v289; // [rsp+C0h] [rbp-40h]
  unsigned int v290; // [rsp+C8h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v292; // [rsp+D8h] [rbp-28h] BYREF
  _SLIST_ENTRY *v293; // [rsp+E0h] [rbp-20h]
  int v294; // [rsp+E8h] [rbp-18h]
  int v295; // [rsp+ECh] [rbp-14h]
  _WORD Argument2[2]; // [rsp+F0h] [rbp-10h] BYREF
  int v297; // [rsp+F4h] [rbp-Ch]
  __int64 v298; // [rsp+F8h] [rbp-8h]
  __int64 v299; // [rsp+100h] [rbp+0h]
  __int64 v300; // [rsp+108h] [rbp+8h]
  __int16 v301; // [rsp+110h] [rbp+10h]
  __int16 v302; // [rsp+112h] [rbp+12h]
  int v303; // [rsp+114h] [rbp+14h]
  int v304; // [rsp+118h] [rbp+18h]
  int v305; // [rsp+11Ch] [rbp+1Ch]
  __int64 v306; // [rsp+120h] [rbp+20h]
  __int64 v307; // [rsp+128h] [rbp+28h]
  __int128 v308; // [rsp+130h] [rbp+30h] BYREF
  __int128 v309; // [rsp+140h] [rbp+40h]
  _BYTE *v310; // [rsp+150h] [rbp+50h]
  __int64 v311; // [rsp+158h] [rbp+58h] BYREF
  _SLIST_ENTRY *v312; // [rsp+160h] [rbp+60h]
  _QWORD *v313; // [rsp+168h] [rbp+68h]
  __int64 v314; // [rsp+170h] [rbp+70h] BYREF
  __int64 v315[2]; // [rsp+178h] [rbp+78h] BYREF
  __int128 v316; // [rsp+188h] [rbp+88h]
  _QWORD v317[6]; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v318; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v319; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v321; // [rsp+210h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v322; // [rsp+228h] [rbp+128h] BYREF
  _QWORD v323[20]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v324[18]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _QWORD v325[2]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v326[2]; // [rsp+380h] [rbp+280h] BYREF
  _QWORD v327[2]; // [rsp+390h] [rbp+290h] BYREF
  _QWORD v328[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _QWORD v329[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _QWORD v330[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _QWORD v331[2]; // [rsp+3D0h] [rbp+2D0h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v306 = a5;
  v307 = a6;
  SpinLock = a7;
  v287 = a8;
  v277 = a9;
  v289 = a11;
  Src = a3;
  v272 = LockArray_high;
  if ( a3 )
  {
    v16 = a3 + 67;
    LOWORD(v273) = a3[66];
  }
  else
  {
    v16 = (_WORD *)a4;
    LOWORD(v273) = *(_WORD *)(a4 + 2);
  }
  LOWORD(v275) = *v16;
  v17 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v18 = (char *)TcpTcbPool + v17 + 64;
  if ( !v18[112] )
    PplpLazyInitializeLookasideList((__int64)TcpTcbPool, (__int64)TcpTcbPool + v17 + 64);
  ++*((_DWORD *)v18 + 5);
  v19 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v18);
  if ( !v19 )
  {
    v20 = *((unsigned int *)v18 + 11);
    v21 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *))*((_QWORD *)v18 + 6);
    v22 = *((unsigned int *)v18 + 10);
    v23 = *((unsigned int *)v18 + 9);
    ++*((_DWORD *)v18 + 6);
    v19 = (PSLIST_ENTRY)v21(v23, v20, v22, v18);
    if ( !v19 )
    {
      if ( SpinLock )
        InetInspectCleanupEndpoint(SpinLock);
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v24,
          L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
      goto LABEL_290;
    }
  }
  memset(v19, 0, 0x68uLL);
  memset((char *)&v19[6].Next + 12, 0, 0x120uLL);
  memset(&v19[25], 0, 0x318uLL);
  *((_DWORD *)&v19[24].Next + 3) = 3;
  *((_DWORD *)&v19[6].Next + 2) = 1;
  KeInitializeSpinLock((PKSPIN_LOCK)v19);
  *((_WORD *)&v19[7].Next + 4) |= 1u;
  *((_QWORD *)&v19[32].Next + 1) = v19 + 31;
  HIDWORD(v19[41].Next) ^= (TcpGlobalDefaultTemplate ^ HIDWORD(v19[41].Next)) & 0xFFFFFF;
  KeQuerySystemTimePrecise(&v19[48].Next + 1);
  KeQuerySystemTimePrecise(&v19[49].Next + 1);
  LODWORD(v19[71].Next) = -1;
  *((_WORD *)&v19[7].Next + 4) &= 0x3FFFu;
  HIWORD(v19[44].Next) = HIWORD(v19[44].Next) ^ (HIWORD(v19[44].Next) ^ ((_WORD)TcpBatchOptimizationEnabled << 11)) & 0x800 | 1;
  KeQuerySystemTimePrecise(&v19[48]);
  v25 = *(int **)(a1 + 88);
  v26 = *(_QWORD **)(a2 + 40);
  v293 = 0LL;
  v295 = 0;
  v27 = *v25;
  v28 = *(_QWORD *)(a2 + 48);
  v292 = v26;
  v294 = v27;
  v276 = v27;
  v29 = *(__int64 (__fastcall **)(_QWORD **))(v28 + 216);
  v288 = v26;
  if ( (char *)v29 == (char *)IpNlpReferenceCompartment )
  {
    v30 = *v26;
    if ( v27 )
    {
      ThreadObjectCompartmentId = v27;
    }
    else
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v276 = ThreadObjectCompartmentId;
    }
    v268 = KfRaiseIrql(2u);
    memset(&v318, 0, sizeof(v318));
    _InterlockedIncrement((volatile signed __int32 *)(v30 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v30 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v30 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v30 + 19848), &v318);
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v318);
    }
    v32 = (_QWORD **)(*(_QWORD *)(v30 + 19840)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v30 + 19836) - 1)));
    v33 = *v32;
    if ( *v32 == v32 )
    {
LABEL_220:
      v34 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v34 = (volatile signed __int32 *)(v33 - 6);
        if ( *((_DWORD *)v33 - 12) == v276 )
          break;
        v33 = (_QWORD *)*v33;
        if ( v33 == v32 )
          goto LABEL_220;
      }
      _InterlockedIncrement(v34 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v30 + 19856));
    KeLowerIrql(v268);
    if ( v34 )
    {
      v35 = *v288 + 72 * (*(unsigned __int16 *)(v288[5] + 4LL) + 7LL);
      while ( 1 )
      {
        v36 = *(_DWORD *)(v35 + 52);
        if ( (v36 & 1) != 0 )
          break;
        v37 = (unsigned int)(v36 + 2);
        if ( v36 == _InterlockedCompareExchange((volatile signed __int32 *)(v35 + 52), v37, v36) )
        {
          LockArray_high = v272;
          v293 = (_SLIST_ENTRY *)v34;
          goto LABEL_20;
        }
      }
      IppDereferenceCompartment((PVOID)v34);
    }
    LockArray_high = v272;
    goto LABEL_223;
  }
  if ( (int)v29(&v292) < 0 )
  {
LABEL_223:
    v19[68].Next = 0LL;
    goto LABEL_224;
  }
LABEL_20:
  v38 = v293;
  v19[68].Next = v293;
  if ( !v38 )
  {
LABEL_224:
    if ( SpinLock )
      InetInspectCleanupEndpoint(SpinLock);
    LODWORD(v35) = HIDWORD(KeGetPcr()[1].LockArray);
    ListIndex = PplpRetrieveListIndex(TcpTcbPool, v35);
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v19);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(ListIndex + 56))(v19, ListIndex);
    }
    goto LABEL_290;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v325[1] = 0LL;
    v325[0] = v19;
    v264 = 6;
    EtwEx_tidActivityInfo(v37, &ActivityStart, v325);
  }
  v39 = *(_QWORD *)(a1 + 32);
  *((_QWORD *)&v19->Next + 1) = v39;
  _InterlockedIncrement((volatile signed __int32 *)(v39 + 16));
  v19[1].Next = (_SLIST_ENTRY *)a2;
  v40 = *(_QWORD *)(a2 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v40
                                    + (unsigned int)(*(_DWORD *)(v40 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v40 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v40 + 24), 2uLL);
  Next_high = HIDWORD(v19[7].Next);
  *((_WORD *)&v19[44].Next + 7) = *(_WORD *)(a2 + 24);
  v42 = Next_high | 0x10;
  v43 = Next_high & 0xFFFFFFEF;
  if ( *(_QWORD *)(a1 + 40) != a2 )
    v43 = v42;
  HIDWORD(v19[7].Next) = v43;
  *((_QWORD *)&v19[45].Next + 1) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  v44 = Src;
  if ( Src )
  {
    *((_QWORD *)&v19[50].Next + 1) = *((_QWORD *)Src + 12);
    v233 = v44[139];
    *((_QWORD *)v44 + 12) = 0LL;
    HIWORD(v19[44].Next) = HIWORD(v19[44].Next) & 0xFF7F | (((v233 & 4) != 0) << 7);
  }
  else
  {
    *((_QWORD *)&v19[50].Next + 1) = SpinLock;
  }
  v45 = *(_SLIST_ENTRY **)(a1 + 48);
  v19[47].Next = v45;
  ObfReferenceObject(v45);
  Next = v19[1].Next;
  v19[50].Next = *(_SLIST_ENTRY **)(a1 + 72);
  if ( *(_SLIST_ENTRY **)(a1 + 40) == Next )
  {
    v47 = *(_QWORD *)(a1 + 272);
  }
  else if ( Next == *(_SLIST_ENTRY **)(a1 + 296) )
  {
    v47 = *(_QWORD *)(a1 + 288);
  }
  else
  {
    v47 = 0LL;
  }
  v315[0] = *((_QWORD *)&Next[2].Next + 1);
  v48 = Next[3].Next;
  v316 = 0LL;
  v315[1] = v47;
  v49 = (__int64 (__fastcall *)(__int64 *))v48[17].Next;
  if ( v49 == IpNlpInheritSessionInfo )
    v50 = IpNlpInheritSessionInfo(v315);
  else
    v50 = v49(v315);
  if ( v50 < 0 )
  {
    v19[51].Next = 0LL;
    v51 = 0;
  }
  else
  {
    v19[51].Next = (_SLIST_ENTRY *)v316;
    v51 = BYTE8(v316);
  }
  v52 = v19[1].Next;
  *((_DWORD *)&v19[44].Next + 2) ^= (*((_DWORD *)&v19[44].Next + 2) ^ (v51 << 17)) & 0x20000;
  *(PSLIST_ENTRY)((char *)v19 + 664) = *(PSLIST_ENTRY)(a1 + 232);
  *(PSLIST_ENTRY)((char *)v19 + 680) = *(PSLIST_ENTRY)(a1 + 248);
  *((_QWORD *)&v19[43].Next + 1) = *(_QWORD *)(a1 + 264);
  v53 = *((_BYTE *)&v19[43].Next + 11);
  if ( (v53 & 4) == 0 )
  {
    if ( *((_BYTE *)&v52[9].Next + 12) )
      v54 = 2;
    else
      v54 = 0;
    *((_BYTE *)&v19[43].Next + 11) = v54 | v53 & 0xFD;
  }
  v55 = *((_BYTE *)&v19[43].Next + 9);
  if ( (v55 & 2) == 0 )
  {
    v56 = *((unsigned __int8 *)&v52[11].Next + 9);
    if ( v56 == 2 )
    {
      v55 = v55 & 0xF3 | 8;
LABEL_43:
      *((_BYTE *)&v19[43].Next + 9) = v55;
      goto LABEL_44;
    }
    if ( !*((_BYTE *)&v52[11].Next + 9) )
    {
      v55 &= ~4u;
      goto LABEL_43;
    }
    if ( v56 == 1 )
    {
      v55 |= 4u;
      goto LABEL_43;
    }
  }
LABEL_44:
  v57 = *((_BYTE *)&v19[43].Next + 8);
  if ( (v57 & 0x40) == 0 )
  {
    *((_DWORD *)&v19[41].Next + 3) = HIDWORD(v52[10].Next);
    LODWORD(v19[42].Next) = *((_DWORD *)&v52[10].Next + 2);
  }
  if ( (v57 & 0x20) == 0 )
  {
    if ( *((_BYTE *)&v52[9].Next + 13) )
      v58 = 0x80;
    else
      v58 = 0;
    *((_BYTE *)&v19[43].Next + 9) = v58 | v55 & 0x7F;
  }
  v59 = TcpPacingRate;
  BYTE4(v19[43].Next) = BYTE3(v52[10].Next);
  if ( v59 )
  {
    *((_BYTE *)&v19[43].Next + 14) = *((_BYTE *)&v19[43].Next + 14) & 0xE3 | 0x10;
    LODWORD(v19[25].Next) = v59;
    HIDWORD(v19[25].Next) = 16 * v59;
  }
  else
  {
    *((_BYTE *)&v19[43].Next + 14) ^= (*((_BYTE *)&v19[43].Next + 14) ^ (4 * *((_BYTE *)&v52[12].Next + 8))) & 0x1C;
  }
  if ( LOBYTE(v52[14].Next) )
    *((_WORD *)&v19[42].Next + 6) = v52[13].Next;
  if ( !*((_BYTE *)&v52[13].Next + 11) )
    *((_BYTE *)&v19[43].Next + 14) &= ~1u;
  if ( (*((_BYTE *)&v19[43].Next + 14) & 0x40) != 0 )
  {
    memset(&v19[57].Next + 1, 0, 0x68uLL);
    *((_QWORD *)&v19[60].Next + 1) = 0LL;
    v19[61].Next = 0LL;
    v19[62].Next = (PSLIST_ENTRY)((char *)v19 + 984);
    *((_QWORD *)&v19[61].Next + 1) = (char *)v19 + 984;
    *((_WORD *)&v19[58].Next + 6) = 1;
    if ( !dword_1C02117B4 )
      goto LABEL_64;
    if ( byte_1C0219082 < 0 )
    {
      v326[1] = 0LL;
      v326[0] = v19;
      McTemplateK0p_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SEND_TRACKER_ENABLED, v326, v19);
    }
  }
  else
  {
    RtlInitializeBitMap((PRTL_BITMAP)&v19[58], (PULONG)&v19[59], 0x10u);
  }
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || SBYTE6(v19[44].Next) < 0) && byte_1C0219086 < 0 )
  {
    v246 = HIDWORD(v19[41].Next);
    v327[1] = 0LL;
    v327[0] = v19;
    McTemplateK0pqz_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v60,
      (unsigned int)v327,
      (_DWORD)v19,
      v246,
      (__int64)L"Initializing Template Accept TCB");
  }
LABEL_64:
  v61 = v19[51].Next;
  v62 = (KSPIN_LOCK *)v19[1].Next;
  v288 = **(_QWORD ***)(v287 + 8);
  SpinLock = v62;
  memset(v323, 0, 0x98uLL);
  v323[8] = v277;
  v323[2] = v61;
  LODWORD(v323[3]) = 0;
  v323[4] = 0LL;
  LODWORD(v323[7]) = a10;
  if ( v288 )
    v323[0] = v288;
  else
    LODWORD(v323[1]) = 0;
  v64 = v287;
  v323[9] = v287;
  v65 = (_QWORD *)SpinLock[5];
  v66 = *(__int64 (__fastcall **)())(SpinLock[6] + 64);
  if ( v66 == IpNlpJoinPath )
  {
    v67 = v323[15];
    if ( v323[15] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v323[15] + 80LL));
      v69 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v67 + 84) = (v69 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v69) >> 1)) >> 8;
      *((_QWORD *)&v19[1].Next + 1) = v323[15];
      goto LABEL_70;
    }
    v68 = IppJoinPath(*v65, v323);
  }
  else
  {
    v68 = ((__int64 (__fastcall *)(_QWORD *, _QWORD *, __int64, unsigned __int64, int))v66)(
            v65,
            v323,
            v63,
            0xFFFFF78000000008uLL,
            v264);
  }
  v274 = v68;
  *((_QWORD *)&v19[1].Next + 1) = v323[15];
  if ( v68 < 0 )
  {
    if ( (byte_1C0219081 & 2) != 0 )
    {
      v247 = *(_QWORD *)(a1 + 40);
      LOBYTE(v69) = v247 != a2;
      v248 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v247, v69, v64, v273);
      v249 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL),
               *(_QWORD *)(a1 + 40) != a2,
               1,
               v277,
               a10,
               v275);
      if ( dword_1C02117B4 )
      {
        if ( (!TcpipTraceFiltersExist || SBYTE6(v19[44].Next) < 0) && (byte_1C0219081 & 2) != 0 )
        {
          v250 = *(_WORD *)v249;
          v328[1] = 0LL;
          v328[0] = a1;
          SOCKADDR_SIZE(v250);
          v251 = SOCKADDR_SIZE(*v248);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE,
            (unsigned int)v328,
            v251,
            (__int64)v248,
            v252,
            v253,
            v274,
            v254,
            v254,
            (char)v19,
            v254);
        }
      }
    }
    HIDWORD(v19[7].Next) |= 0x20000000u;
    TcpDereferenceTcb((__int64)v19);
    goto LABEL_290;
  }
LABEL_70:
  if ( !TcpipIsServerSKU && (int)InetEnablePathBandwidthAf(v19[1].Next, *((_QWORD *)&v19[1].Next + 1), 1LL, 1LL) >= 0 )
    HIWORD(v19[44].Next) |= 4u;
  if ( dword_1C02117B4 && (byte_1C0219081 & 0x40) != 0 )
  {
    v266 = (char)v19[8].Next;
    v329[1] = 0LL;
    v329[0] = a1;
    McTemplateK0qqqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v69,
      (unsigned int)v329,
      1,
      3,
      v266,
      (char)v19);
  }
  *((_DWORD *)&v19[6].Next + 3) = 3;
  KeQuerySystemTimePrecise(&v19[49].Next + 1);
  v70 = (__int16 *)&v19[7];
  v71 = Src;
  v72 = v289;
  v73 = v275;
  v19[5].Next = a12;
  LOWORD(v19[7].Next) = v273;
  *((_QWORD *)&v19[3].Next + 1) = v72;
  WORD1(v19[7].Next) = v73;
  if ( v71 )
  {
    WORD1(v19[10].Next) = v71[84];
    v234 = *((_DWORD *)v71 + 37);
    HIDWORD(v19[9].Next) = v234;
    *((_DWORD *)&v19[9].Next + 3) = v234;
    HIDWORD(v19[21].Next) = *((_DWORD *)v71 + 41);
    *((_BYTE *)&v19[43].Next + 9) ^= (*((_BYTE *)&v19[43].Next + 9) ^ (*((_BYTE *)v71 + 138) >> 2)) & 0x10;
    BYTE4(v19[44].Next) = *((_BYTE *)v71 + 171);
    TcpTcbApplyRcvWndScaleFactor(v19, *((unsigned __int8 *)v71 + 170));
    v237 = *((_BYTE *)&v19[43].Next + 9) ^ (*((_BYTE *)&v19[43].Next + 9) ^ (*((_BYTE *)v71 + 138) >> 3)) & 4;
    *((_BYTE *)&v19[43].Next + 9) = v237;
    if ( (v237 & 4) != 0 )
    {
      HIDWORD(v19[40].Next) = *((_DWORD *)v71 + 40);
      *((_DWORD *)&v19[39].Next + 2) = *((_DWORD *)v71 + 38);
      *((_DWORD *)&v19[39].Next + 3) = *((_DWORD *)v71 + 39);
    }
    *((_BYTE *)&v19[43].Next + 9) = v237 ^ (v237 ^ (*((_BYTE *)v71 + 138) >> 4)) & 1;
    v238 = *((_DWORD *)v71 + 44);
    HIDWORD(v19[41].Next) = v238;
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || SBYTE6(v19[44].Next) < 0) && byte_1C0219086 < 0 )
    {
      v330[1] = 0LL;
      v330[0] = v19;
      McTemplateK0pqz_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v235,
        (unsigned int)v330,
        (_DWORD)v19,
        v238,
        (__int64)L"Initializing Template Accept from SYN_TCB");
    }
    *((_WORD *)&v19[42].Next + 6) = v71[86];
    LOBYTE(v236) = (*((_BYTE *)v71 + 139) & 2) != 0;
    TcpApplySynOptionsToTcb((_DWORD)v19, 0, v236, 0, 0LL, 0, v272);
    v239 = *(_DWORD *)(&v19[44].Next + 1) & 0xFFFFEFFF | (32 * (v71[69] & 0x80));
    *((_DWORD *)&v19[44].Next + 2) = v239;
    if ( (v239 & 0x1000) != 0 )
      *((_DWORD *)&v19[44].Next + 2) = v239 & 0xFFFF9FFF | 0x2000;
  }
  else
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *((_WORD *)&v19[1].Next[1].Next + 4) == 23 )
      RngGetBufferRngPool(
        (char *)PartitionTable + 192 * (v72 % (unsigned __int16)PartitionCount) + 80,
        v72 % (unsigned __int16)PartitionCount,
        (char *)&v19[21].Next + 4);
    v74 = (_BYTE *)(a4 + 20);
    v75 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 14), 8);
    HIDWORD(v19[9].Next) = v75;
    *((_DWORD *)&v19[9].Next + 3) = v75;
    v76 = a4 + 4 * (*(unsigned __int8 *)(a4 + 12) >> 4);
    v310 = 0LL;
    v308 = 0LL;
    v309 = 0LL;
    if ( a4 + 20 < v76 )
    {
      while ( *v74 == 1 )
      {
        ++v74;
LABEL_81:
        if ( (unsigned __int64)v74 >= v76 )
          goto LABEL_82;
      }
      switch ( *v74 )
      {
        case 0:
          break;
        case 2:
          if ( v76 - (unsigned __int64)v74 >= 4 && v74[1] == 4 )
          {
            *(_QWORD *)&v308 = v74;
            v74 += 4;
            goto LABEL_81;
          }
          break;
        case 3:
          if ( v76 - (unsigned __int64)v74 >= 3 && v74[1] == 3 )
          {
            *((_QWORD *)&v308 + 1) = v74;
            v74 += 3;
            goto LABEL_81;
          }
          break;
        case 4:
          if ( v76 - (unsigned __int64)v74 >= 2 && v74[1] == 2 )
          {
            *(_QWORD *)&v309 = v74;
            v74 += 2;
            goto LABEL_81;
          }
          break;
        case 8:
          if ( v76 - (unsigned __int64)v74 >= 0xA && v74[1] == 10 )
          {
            *((_QWORD *)&v309 + 1) = v74;
            v74 += 10;
            goto LABEL_81;
          }
          break;
        case 0x22:
          if ( v76 - (unsigned __int64)v74 >= 2 )
          {
            v255 = (unsigned __int8)v74[1];
            if ( v255 <= (__int64)(v76 - (_QWORD)v74) && ((_BYTE)v255 == 2 || (unsigned __int8)(v255 - 6) <= 0xCu) )
            {
              v310 = v74;
              v74 += v255;
              goto LABEL_81;
            }
          }
          break;
        default:
          if ( v76 - (unsigned __int64)v74 >= 2 )
          {
            v256 = (unsigned __int8)v74[1];
            if ( (__int64)(v76 - (_QWORD)v74) >= v256 && (unsigned __int8)v256 >= 2u )
            {
              v74 += v256;
              goto LABEL_81;
            }
          }
          break;
      }
    }
LABEL_82:
    LOBYTE(v76) = 1;
    TcpApplySynOptionsToTcb(
      (_DWORD)v19,
      (unsigned int)&v308,
      v76,
      *(unsigned __int8 *)(a4 + 13),
      v277,
      *(unsigned __int16 *)(a2 + 72),
      v272);
    v77 = 0;
    *((_DWORD *)&v19[44].Next + 2) ^= (*((_DWORD *)&v19[44].Next + 2) ^ (*(unsigned __int8 *)(a2 + 162) << 12)) & 0x1000;
    if ( (*(_BYTE *)(a4 + 13) & 0xC0) == 0xC0 )
      v77 = 4096;
    v78 = *(_DWORD *)(&v19[44].Next + 1) & (*(_DWORD *)&v77 | 0xFFFFEFFF);
    *((_DWORD *)&v19[44].Next + 2) = v78;
    if ( (v78 & 0x1000) != 0 )
      *((_DWORD *)&v19[44].Next + 2) = v78 & 0xFFFF9FFF | 0x2000;
    if ( dword_1C02117B4 )
      HIWORD(v19[44].Next) = HIWORD(v19[44].Next) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                 *((_WORD *)&v19[1].Next[1].Next + 4),
                                                                 ***(_DWORD ***)(**((_QWORD **)&v19[1].Next + 1) + 8LL),
                                                                 **(_QWORD **)(**((_QWORD **)&v19[1].Next + 1) + 16LL),
                                                                 *(_QWORD *)(*((_QWORD *)&v19[1].Next + 1) + 16LL),
                                                                 (__int64)&v19[7],
                                                                 (__int64)&v19[7].Next + 2,
                                                                 (PEPROCESS)v19[47].Next) & 1) << 7);
  }
  v79 = *((_QWORD *)&v19[50].Next + 1);
  LODWORD(v19[28].Next) = *((_DWORD *)&v19[41].Next + 2);
  if ( *(_DWORD *)(v79 + 40) == 6 )
  {
    v80 = *(_DWORD *)(v79 + 48);
    if ( (v80 & 0x10) == 0 )
    {
      *(_QWORD *)(v79 + 352) = v19;
      if ( *((_QWORD *)&v19[1].Next + 1) )
      {
        if ( (v80 & 0x100000) == 0 && (*(_BYTE *)(v79 + 328) & 1) != 0 )
        {
          v81 = *(_QWORD *)(v79 + 472);
          if ( *(_DWORD *)(v81 + 24) == 3 )
          {
            IppDereferenceLocalMulticastAddress((PVOID)v81);
          }
          else
          {
            v82 = *(_QWORD *)(v81 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v82
                                              + (unsigned int)(*(_DWORD *)(v82 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v82 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v82 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              IppCleanupLocalAddress((PVOID)v81);
            }
          }
        }
        if ( (*(_DWORD *)(v79 + 52) & 0x10) == 0 )
          *(_QWORD *)(v79 + 472) = **((_QWORD **)&v19[1].Next + 1);
        *(_WORD *)(v79 + 62) = *v70;
        *(_QWORD *)(v79 + 32) = *(_QWORD *)(*((_QWORD *)&v19[1].Next + 1) + 16LL);
        *(_WORD *)(v79 + 64) = WORD1(v19[7].Next);
        v83 = *((_WORD *)&v19[1].Next[1].Next + 4);
        if ( *(_WORD *)(v79 + 60) != v83 )
          *(_WORD *)(v79 + 60) = v83;
      }
    }
  }
  memset(v324, 0, 0x88uLL);
  v84 = v19[1].Next;
  v85 = *((_QWORD *)&v19[1].Next + 1);
  v313 = v324;
  v312 = v19[51].Next;
  v86 = v84[3].Next;
  v314 = 0LL;
  v311 = v85;
  v87 = (__int64 (__fastcall *)(__int64))v86[5].Next;
  if ( v87 == IpNlpQueryPathInformation )
  {
    v88 = *(_QWORD *)v85;
    memset(&v322, 0, sizeof(v322));
    v89 = **(_QWORD **)(v88 + 8);
    if ( *(_DWORD *)(v89 + 20) != *(_DWORD *)(v85 + 24) )
    {
      RtlAcquireScalableWriteLock(v89 + 768, &v322);
      IppValidatePathUnderLock(v85);
      KeReleaseInStackQueuedSpinLock(&v322);
    }
    LODWORD(v289) = *(_DWORD *)(v85 + 28);
    if ( v324[14] )
    {
      if ( *(_DWORD *)v324[14] == 1634496585 )
      {
        IppDereferenceLocalAddress(v324[14]);
      }
      else if ( *(_DWORD *)v324[14] == 1701736521 )
      {
        IppDereferenceNeighbor(v324[14]);
      }
    }
    v90 = **(_QWORD **)(*(_QWORD *)v85 + 8LL) + 768LL;
    v269 = KfRaiseIrql(2u);
    LODWORD(v287) = HIDWORD(KeGetPcr()[1].LockArray);
    v91 = (volatile signed __int32 *)(v90 + (((*(_DWORD *)(v90 + 8) & (unsigned int)v287) + 1LL) << 6));
    memset(&v319, 0, sizeof(v319));
    _InterlockedIncrement(v91);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v90) )
    {
      _InterlockedDecrement(v91);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v90, &v319);
      _InterlockedIncrement(v91);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v319);
    }
    v92 = *(_QWORD *)(v85 + 168);
    if ( v92 )
    {
      if ( *(_DWORD *)v92 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v92 + 32), 1LL);
      }
      else if ( *(_DWORD *)v92 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v92 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v90 + 8) & (unsigned int)v287) + 1LL) << 6) + v90));
    KeLowerIrql(v269);
    if ( v92 && *(_DWORD *)v92 == 1701736521 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v92 + 16) + 88LL) == 1 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(**(_QWORD **)(v92 + 8) + 40LL) + 288LL))(
          v85,
          *(_QWORD *)(*(_QWORD *)v85 + 8LL));
      }
      else
      {
        IppDereferenceNeighbor(v92);
        v92 = 0LL;
      }
    }
    v324[14] = v92;
    IppFillPathInformation(v85, v312, v324, &v314);
    HIDWORD(v324[15]) = v289;
  }
  else if ( (int)v87((__int64)&v311) < 0 )
  {
    goto LABEL_194;
  }
  if ( *(_QWORD *)((char *)&v324[3] + 4) != 1024000LL )
  {
    v93 = 4 * LODWORD(v324[4]);
    v94 = 8 * HIDWORD(v324[3]);
    goto LABEL_116;
  }
LABEL_194:
  v93 = 0;
  v94 = 24576000;
LABEL_116:
  *((_DWORD *)&v19[38].Next + 2) = v94;
  *((_DWORD *)&v19[38].Next + 3) = v93;
  v95 = v324[14];
  v96 = *((_DWORD *)&v19[38].Next + 2) >> 3;
  HIDWORD(v19[39].Next) = v96;
  LODWORD(v19[39].Next) = v96;
  if ( v95 )
  {
    v97 = v19[1].Next[3].Next[8].Next;
    if ( v97 == (_SLIST_ENTRY *)IpNlpDereferenceNextHop )
    {
      if ( *(_DWORD *)v95 == 1634496585 )
      {
        IppDereferenceLocalAddress(v95);
      }
      else if ( *(_DWORD *)v95 == 1701736521 )
      {
        v98 = *(_DWORD *)(v95 + 4);
        if ( v98 == 2 )
        {
          if ( (*(_BYTE *)(v95 + 69) & 9) != 8 )
          {
LABEL_122:
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v95 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v95);
            goto LABEL_124;
          }
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v95 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v95 + 8) + 344LL) + 56LL));
          v98 = *(_DWORD *)(v95 + 4);
        }
        if ( v98 <= 0 )
          KeBugCheck(0x1Cu);
        goto LABEL_122;
      }
    }
    else
    {
      ((void (__fastcall *)(__int64))v97)(v95);
    }
  }
LABEL_124:
  if ( *((_DWORD *)&v19[6].Next + 3) == 2 )
  {
    v257 = *((_BYTE *)&v19[43].Next + 9) ^ (*((_BYTE *)&v19[43].Next + 9) ^ (16
                                                                           * TcpTcbIsRcvBufTuningEnabled(
                                                                               v19[1].Next,
                                                                               v19))) & 0x10;
    *((_BYTE *)&v19[43].Next + 9) = v257;
    if ( (v257 & 0x10) != 0 )
    {
      TcpTcbSelectRcvWndScaleFactor(v19);
    }
    else
    {
      v139 = *((char *)&v19[43].Next + 8) < 0;
      BYTE5(v19[44].Next) = 0;
      if ( v139 && *((_DWORD *)&v19[41].Next + 2) > 0xFFFFu )
        *((_DWORD *)&v19[41].Next + 2) = 0xFFFF;
    }
  }
  v99 = v19[1].Next;
  v100 = (__int64 *)*((_QWORD *)&v19[1].Next + 1);
  v317[5] = 0LL;
  v317[4] = 6LL;
  v101 = *((_QWORD *)&v99[2].Next + 1);
  v102 = *v100;
  v103 = v100[2];
  v317[0] = v101;
  v317[3] = v103;
  v104 = *(__int64 **)(v102 + 16);
  v105 = v99[3].Next;
  v317[1] = 0LL;
  v106 = *v104;
  v317[2] = v106;
  v107 = (__int64 (__fastcall *)(__int64))*((_QWORD *)&v105->Next + 1);
  if ( v107 == IpNlpChecksumDatagram )
  {
    if ( v106 )
    {
      LODWORD(v265) = 6;
      v108 = NetioPhComputePseudoHeaderChecksum(
               v106,
               v103,
               *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v101 + 16LL) + 6LL),
               0LL,
               v265);
    }
    else
    {
      v108 = 0;
    }
    v109 = v108 + HIWORD(v108) + ((unsigned int)((unsigned __int16)v108 + HIWORD(v108)) >> 16);
  }
  else
  {
    v109 = v107((__int64)v317);
  }
  *((_WORD *)&v19[10].Next + 5) = v109;
  if ( (byte_1C0219088 & 0x10) != 0
    || !TcpipIsServerSKU
    && (unsigned int)dword_1C02117D8 > 0x10
    && (unsigned __int8)tlgKeywordOn(&dword_1C02117D8, 0x200000000000LL) )
  {
    *((_WORD *)&v19[42].Next + 4) |= 7u;
  }
  if ( (int)TcpUpdateTcbEstats((__int64)v19) >= 0 )
  {
    v110 = v19[68].Next;
    v111 = TcpCompartmentSet;
    v270 = 0;
    v290 = 0;
    v112 = (unsigned int)v110->Next;
    if ( LODWORD(v110->Next) == 1 )
    {
      CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v290, &v270);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v111, v112, 0LL);
      RtlReleaseScalableReadLock((__int64)v111, v290, v270);
    }
    v114 = __ROR2__(*v70, 8);
    v274 = (unsigned __int8)v114;
    v115 = *(_QWORD **)(CompartmentUnderLock + 32);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v116 = *(_QWORD *)(*v115 + 8 * ((unsigned __int64)v114 >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v116, &LockHandle);
    while ( *(_DWORD *)(v116 + 8) )
      ;
    if ( *(_WORD *)(v116 + 16) )
    {
      v117 = (int *)(*(_QWORD *)(v116 + 24) + 32LL * v274);
      v118 = *v117 + 32;
      *v117 = v118;
      if ( (v118 & 0xFFFFFFE0) == 0x20 )
        _InterlockedIncrement((volatile signed __int32 *)(v116 + 20));
    }
    else
    {
      v260 = *(_QWORD *)(v116 + 24);
      if ( !v260 || (v261 = (_DWORD *)(v260 + 32LL * v274), (*v261 & 0xFFFFFFE0) == 0) )
      {
        v119 = 0;
LABEL_140:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v120 = (v119 << 30) | HIDWORD(v19[7].Next) & 0xBFFFFFFF;
        HIDWORD(v19[7].Next) = v120;
        if ( (v120 & 0x40000000) == 0 )
          MicrosoftTelemetryAssertTriggeredMsgKM("Passive TCB failed to acquire weak port reference");
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || SBYTE6(v19[44].Next) < 0) && (byte_1C0219086 & 8) != 0 )
        {
          v267 = (HIDWORD(v19[7].Next) & 0x40000000) != 0;
          v262 = __ROR2__(*v70, 8);
          v331[1] = 0LL;
          v331[0] = v19;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
            (unsigned int)v331,
            (_DWORD)v19,
            v262,
            v267,
            a1);
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v19);
        v121 = (KSPIN_LOCK *)Src;
        if ( Src )
        {
          v240 = *((_DWORD *)Src + 36);
          v241 = *((_QWORD *)&v19[1].Next + 1);
          v242 = v19[1].Next;
          LODWORD(v19[27].Next) = v240;
          *((_DWORD *)&v19[27].Next + 3) = v240;
          v243 = *((_DWORD *)v121 + 35) - 1;
          LODWORD(v19[45].Next) = v243;
          *((_DWORD *)&v19[7].Next + 3) = v243;
          v244 = *((_DWORD *)v121 + 35);
          LODWORD(v19[8].Next) = v244;
          HIDWORD(v19[8].Next) = v244;
          LODWORD(v19[9].Next) = v244;
          *((_DWORD *)&v19[8].Next + 3) = *((_DWORD *)v121 + 36);
          *((_DWORD *)&v19[40].Next + 2) = *((_DWORD *)v121 + 36);
          TcpInvokeCcb(
            *((unsigned __int16 *)&v242[1].Next + 4),
            4,
            5,
            *(_QWORD *)v241,
            *(_QWORD *)(v241 + 16),
            *v70,
            WORD1(v19[7].Next),
            *(_DWORD *)(v241 + 8));
          TcpReplaceSynTcb(v121, v19);
          HIDWORD(v19[7].Next) |= 4u;
          KeReleaseSpinLockFromDpcLevel(v121);
          TcpDereferenceSynTcb(v121);
          _InterlockedIncrement((volatile signed __int32 *)&v19[6].Next + 2);
          LODWORD(v122) = v272;
        }
        else
        {
          v122 = v272;
          v123 = _byteswap_ulong(*(_DWORD *)(a4 + 4)) + 1;
          v271[0] = 0;
          v124 = v272;
          LODWORD(v19[27].Next) = v123;
          *((_DWORD *)&v19[27].Next + 3) = v123;
          if ( (int)TcpInsertTcb((ULONG_PTR)v19, v271, v124) < 0 )
          {
            TcpShutdownTcb((PKSPIN_LOCK)v19);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v19);
            TcpCloseTcb((PKSPIN_LOCK)v19);
            return 0LL;
          }
          v125 = (__int64 *)*((_QWORD *)&v19[1].Next + 1);
          v126 = v19[1].Next;
          Argument2[1] = 0;
          v298 = 4LL;
          v127 = *v125;
          Argument2[0] = *((_WORD *)&v126[1].Next + 4);
          v297 = 1;
          v128 = *(__int64 **)(v127 + 16);
          v299 = *v128;
          v300 = v125[2];
          v301 = *v70;
          v302 = WORD1(v19[7].Next);
          v303 = *((_DWORD *)v128 + 2);
          v304 = *((_DWORD *)v125 + 2);
          v305 = *(_DWORD *)(*(_QWORD *)(v127 + 8) + 8LL);
          ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v129 = MEMORY[0xFFFFF78000000008];
            v130 = &TimerTable[51 * v122];
            if ( MEMORY[0xFFFFF78000000008] != v130[3] )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v226 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v227 = PerformanceFrequency;
              v228 = v226;
              v229 = *((unsigned __int16 *)v130 + 16);
              v230 = ((1000000 * HIDWORD(v226.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                   + (((1000000 * HIDWORD(v226.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                    + 1000000LL * v226.LowPart)
                   / PerformanceFrequency.QuadPart;
              v231 = v229 - 1;
              if ( !(_WORD)v229 )
                v231 = 2;
              if ( (__int64)(v130[v231 + 5] - v228.QuadPart) > 0 )
                v130[v229 + 5] = v130[v231 + 5];
              else
                v130[v229 + 5] = v228.QuadPart;
              if ( (__int64)(v130[v231 + 11] - v230) > 0 )
              {
                v130[v229 + 11] = v130[v231 + 11];
                v230 = v130[v231 + 11];
              }
              else
              {
                v130[v229 + 11] = v230;
              }
              v130[v229 + 8] = v227.QuadPart;
              v130[v229 + 14] = v129;
              v232 = *((_WORD *)v130 + 16) + 1;
              v130[2] = v230;
              v130[3] = v129;
              *((_WORD *)v130 + 16) = v232 % 3u;
            }
            v131 = v130[2];
          }
          else
          {
            v131 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v132 = v131 / 0x3E8;
          if ( v271[0] )
          {
            v219 = *((_DWORD *)&v19[7].Next + 3);
          }
          else
          {
            v133 = *((_QWORD *)&v19[3].Next + 1);
            LOWORD(v273) = WORD1(v19[7].Next);
            LOWORD(v275) = *v70;
            v134 = (__int64 *)*((_QWORD *)&v19[1].Next + 1);
            v135 = (KSPIN_LOCK *)v134[2];
            v136 = *v134;
            SpinLock = v135;
            Src = **(void ***)(v136 + 16);
            v137 = v19[1].Next[5].Next;
            v138 = &TimerTable[51 * v122];
            if ( (unsigned int)(v132 - *((_DWORD *)v138 + 87)) >= 0xA )
            {
              v139 = *((int *)v138 + 96) < 0;
              *((_DWORD *)v138 + 87) = v132;
              if ( v139 )
                ++*((_DWORD *)v138 + 97);
              *((_DWORD *)v138 + 96) = 50;
              memset(&v321, 0, sizeof(v321));
              _InterlockedIncrement(&dword_1C02183D8);
              if ( !KeTestSpinLock(&AfIsnLock) )
              {
                _InterlockedDecrement(&dword_1C02183D8);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v321);
                _InterlockedIncrement(&dword_1C02183D8);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v321);
              }
              ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
              v141 = AfIsnListHead;
              for ( i = ActiveProcessorCount; (__int64 *)v141 != &AfIsnListHead; v141 = *(_QWORD *)v141 )
              {
                for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v141 + 16); j += i )
                {
                  v221 = (volatile signed __int32 *)(*(_QWORD *)(v141 + 32) + 12LL * j);
                  v222 = _InterlockedExchange(v221 + 1, v132);
                  if ( v222 - (int)v132 < 0 )
                  {
                    v223 = (unsigned int)(((_DWORD)v132 - v222) << 9) >> 1;
                    v224 = 5 * (v132 - v222);
                    v225 = 5;
                    if ( v224 > 5 )
                      v225 = v224;
                    _InterlockedExchange(v221 + 2, v225);
                    _InterlockedExchangeAdd(v221, v223);
                  }
                }
              }
              _InterlockedDecrement(&dword_1C02183D8);
            }
            v144 = v133 & 3;
            v277 = *(_QWORD *)(*((_QWORD *)&v137[1].Next + 1) + 8 * v122);
            v145 = (volatile signed __int32 *)v137[2].Next + 3 * v144;
            if ( *((_DWORD *)v145 + 2) && _InterlockedExchangeAdd(v145 + 2, 0xFFFFFFFF) > 1 )
            {
              v280 = 0;
              SystemPrng(&v280, 4LL);
              v146 = v280 & 0x1FFF | 0x2000;
              v280 = v146;
            }
            else if ( v144 % KeQueryActiveProcessorCountEx(0xFFFFu) == (_DWORD)v122
                   || (updated = TcpUpdateIsnPartition(v145, (unsigned int)v132)) == 0 )
            {
              v146 = 0;
            }
            else
            {
              _InterlockedDecrement(v145 + 2);
              v281 = 0;
              SystemPrng(&v281, 4LL);
              v281 = v281 & 0x1FFF | 0x2000;
              v146 = v281 * updated;
            }
            v147 = _InterlockedExchangeAdd(v145, v146);
            v148 = v277;
            v149 = WORD2(v137[1].Next);
            LODWORD(v288) = v147;
            v150 = v277 + 16;
            memmove((void *)(v277 + 16), Src, v149);
            v151 = (char *)(WORD2(v137[1].Next) + v150);
            memmove(v151, SpinLock, HIWORD(v137[1].Next));
            v152 = HIWORD(v137[1].Next);
            v153 = v148;
            v154 = &v151[v152];
            *(_WORD *)v154 = v275;
            *((_WORD *)v154 + 1) = v273;
            v155 = *(_DWORD *)(v148 + 4);
            v156 = *(_DWORD *)(v148 + 8);
            v157 = *(_DWORD *)(v148 + 12);
            v158 = *(_DWORD *)(v148 + 16);
            LODWORD(Src) = *(_DWORD *)v148;
            v276 = v158;
            v283 = *(_DWORD *)(v148 + 20);
            v159 = v155 + __ROL4__((_DWORD)Src + (v155 & v156 | v157 & ~v155) + v158 - 680876936, 7);
            LODWORD(v287) = *(_DWORD *)(v148 + 24);
            v160 = v159 + __ROL4__(v283 + (v159 & v155 | v156 & ~v159) + v157 - 389564586, 12);
            v273 = *(_DWORD *)(v148 + 28);
            v161 = v160 + __ROR4__(v287 + (v159 & v160 | v155 & ~v160) + v156 + 606105819, 15);
            v162 = v161 + __ROR4__(v273 + (v161 & v160 | v159 & ~v161) + v155 - 1044525330, 10);
            v274 = *(_DWORD *)(v148 + 32);
            v163 = *(_DWORD *)(v148 + 52);
            v164 = v162 + __ROL4__(v274 + (v162 & v161 | v160 & ~v162) + v159 - 176418897, 7);
            v275 = *(_DWORD *)(v148 + 36);
            v285 = *(_DWORD *)(v148 + 40);
            v165 = v164 + __ROL4__(v275 + (v164 & v162 | v161 & ~v164) + v160 + 1200080426, 12);
            LODWORD(v289) = *(_DWORD *)(v148 + 44);
            v166 = v165 + __ROR4__(v285 + (v164 & v165 | v162 & ~v165) + v161 - 1473231341, 15);
            v284 = *(_DWORD *)(v148 + 48);
            v167 = v166 + __ROR4__(v289 + (v166 & v165 | v164 & ~v166) + v162 - 45705983, 10);
            v168 = v167 + __ROL4__(v284 + (v167 & v166 | v165 & ~v167) + v164 + 1770035416, 7);
            v282 = *(_DWORD *)(v148 + 56);
            v169 = v168 + __ROL4__(v163 + (v168 & v167 | v166 & ~v168) + v165 - 1958414417, 12);
            v170 = *(_DWORD *)(v148 + 60);
            LODWORD(SpinLock) = *(_DWORD *)(v148 + 64);
            v171 = v169 + __ROR4__(v166 + (v168 & v169 | v167 & ~v169) + v282 - 42063, 15);
            LODWORD(v148) = v171 + __ROR4__(v170 + (v171 & v169 | v168 & ~v171) + v167 - 1990404162, 10);
            v172 = *(_DWORD *)(v153 + 68);
            LODWORD(v153) = *(_DWORD *)(v153 + 72);
            LODWORD(v154) = v148
                          + __ROL4__((_DWORD)SpinLock + (v148 & v171 | v169 & ~(_DWORD)v148) + v168 + 1804603682, 7);
            v286 = v172;
            v173 = (_DWORD)v154
                 + __ROL4__(v172 + ((unsigned int)v154 & v148 | v171 & ~(_DWORD)v154) + v169 - 40341101, 12);
            LODWORD(v277) = *(_DWORD *)(v277 + 76);
            v174 = v173 + __ROR4__(v153 + (v148 & ~v173 | (unsigned int)v154 & v173) - 1502002290 + v171, 15);
            v175 = v174 + __ROR4__(v148 + ((unsigned int)v154 & ~v174 | v174 & v173) + v277 + 1236535329, 10);
            v176 = v175 + __ROL4__((_DWORD)v154 + v283 + (v175 & v173 | v174 & ~v173) - 165796510, 5);
            v177 = v176 + __ROL4__(v285 + (v175 & ~v174 | v176 & v174) + v173 - 1069501632, 9);
            v178 = v177 + __ROL4__(v170 + (v175 & v177 | v176 & ~v175) + v174 + 643717713, 14);
            v179 = v178 + __ROR4__(v276 + (v176 & v178 | v177 & ~v176) + v175 - 373897302, 12);
            v180 = v179 + __ROL4__(v275 + (v179 & v177 | v178 & ~v177) + v176 - 701558691, 5);
            v181 = v180 + __ROL4__(v282 + (v180 & v178 | v179 & ~v178) + v177 + 38016083, 9);
            v182 = v181 + __ROL4__(v277 + (v179 & v181 | v180 & ~v179) + v178 - 660478335, 14);
            v183 = v182 + __ROR4__(v274 + (v180 & v182 | v181 & ~v180) + v179 - 405537848, 12);
            v184 = v183 + __ROL4__(v163 + (v183 & v181 | v182 & ~v181) + v180 + 568446438, 5);
            v185 = v184 + __ROL4__(v181 + v153 + (v184 & v182 | v183 & ~v182) - 1019803690, 9);
            LODWORD(v154) = v185 + __ROL4__(v273 + (v183 & v185 | v184 & ~v183) + v182 - 187363961, 14);
            v186 = (_DWORD)v154 + __ROR4__(v284 + (v184 & (unsigned int)v154 | v185 & ~v184) + 1163531501 + v183, 12);
            v187 = v186 + __ROL4__(v286 + (v186 & v185 | (unsigned int)v154 & ~v185) + v184 - 1444681467, 5);
            v188 = v187 + __ROL4__(v287 + (v187 & (unsigned int)v154 | v186 & ~(_DWORD)v154) + v185 - 51403784, 9);
            v189 = v188 + __ROL4__(v289 + (v186 & v188 | v187 & ~v186) + (_DWORD)v154 + 1735328473, 14);
            v190 = v189 + __ROR4__(v186 + (_DWORD)SpinLock + (v187 & v189 | v188 & ~v187) - 1926607734, 12);
            v191 = v190 + __ROL4__(v275 + (v190 ^ v189 ^ v188) - 378558 + v187, 4);
            v192 = v191 + __ROL4__(v284 + (v191 ^ v190 ^ v189) - 2022574463 + v188, 11);
            v193 = v192 + __ROL4__(v170 + (v191 ^ v190 ^ v192) + 1839030562 + v189, 16);
            v194 = v193 + __ROR4__(v153 + (v191 ^ v193 ^ v192) - 35309556 + v190, 9);
            v195 = v194 + __ROL4__(v283 + (v194 ^ v193 ^ v192) + v191 - 1530992060, 4);
            v196 = v195 + __ROL4__(v274 + (v195 ^ v194 ^ v193) + v192 + 1272893353, 11);
            v197 = v196 + __ROL4__(v289 + (v195 ^ v194 ^ v196) + v193 - 155497632, 16);
            v198 = v197 + __ROR4__(v282 + (v195 ^ v197 ^ v196) + v194 - 1094730640, 9);
            v199 = v198 + __ROL4__(v286 + (v198 ^ v197 ^ v196) + v195 + 681279174, 4);
            v200 = v199 + __ROL4__(v276 + (v199 ^ v198 ^ v197) + v196 - 358537222, 11);
            v201 = v200 + __ROL4__(v273 + (v199 ^ v198 ^ v200) - 722521979 + v197, 16);
            v202 = v201 + __ROR4__(v285 + (v199 ^ v201 ^ v200) + v198 + 76029189, 9);
            v203 = v202 + __ROL4__(v163 + (v202 ^ v201 ^ v200) + v199 - 640364487, 4);
            v204 = v203 + __ROL4__(v200 + (_DWORD)SpinLock + (v203 ^ v202 ^ v201) - 421815835, 11);
            v205 = v204 + __ROL4__(v277 + (v203 ^ v202 ^ v204) + v201 + 530742520, 16);
            v206 = v205 + __ROR4__(v287 + (v203 ^ v205 ^ v204) + v202 - 995338651, 9);
            v207 = v206 + __ROL4__(v276 + (v205 ^ (v206 | ~v204)) + v203 - 198630844, 6);
            v208 = v207 + __ROL4__(v289 + (v206 ^ (v207 | ~v205)) + v204 + 1126891415, 10);
            v209 = v208 + __ROL4__(v153 + (v207 ^ (v208 | ~v206)) + v205 - 1416354905, 15);
            v210 = v209 + __ROR4__(v275 + (v208 ^ (v209 | ~v207)) + v206 - 57434055, 11);
            v211 = v210 + __ROL4__((_DWORD)SpinLock + (v209 ^ (v210 | ~v208)) + v207 + 1700485571, 6);
            v212 = v211 + __ROL4__(v273 + (v210 ^ (v211 | ~v209)) + v208 - 1894986606, 10);
            v213 = v212 + __ROL4__(v282 + (v211 ^ (v212 | ~v210)) + v209 - 1051523, 15);
            v214 = v213 + __ROR4__(v283 + (v212 ^ (v213 | ~v211)) + v210 - 2054922799, 11);
            v215 = v214 + __ROL4__(v284 + (v213 ^ (v214 | ~v212)) + v211 + 1873313359, 6);
            v216 = v215 + __ROL4__(v277 + (v214 ^ (v215 | ~v213)) + v212 - 30611744, 10);
            v217 = v216 + __ROL4__(v213 + v285 + (v215 ^ (v216 | ~v214)) - 1560198380, 15);
            v218 = v217 + __ROR4__(v286 + (v216 ^ (v217 | ~v215)) + v214 + 1309151649, 11);
            LODWORD(v122) = v272;
            v219 = (_DWORD)v288 + v218 + (_DWORD)Src + __ROL4__(v274 + (v217 ^ (v218 | ~v216)) + v215 - 145523070, 6);
            *((_DWORD *)&v19[7].Next + 3) = v219;
          }
          *((_DWORD *)&v19[55].Next + 3) = v219;
          LODWORD(v19[45].Next) = v219;
          LODWORD(v19[8].Next) = v219;
          HIDWORD(v19[8].Next) = v219;
          LODWORD(v19[9].Next) = v219;
          *((_QWORD *)&v19[35].Next + 1) = 0LL;
          LODWORD(v19[36].Next) = 0;
          _InterlockedIncrement((volatile signed __int32 *)&v19[6].Next + 2);
          if ( (*((_BYTE *)&v19[7].Next + 10) & 0x1F) == 1 )
          {
            TcpSynchronizeTcbDelivery(v19, v307, v306);
            if ( (*(_BYTE *)(&v19[7].Next + 1) & 2) != 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v19);
              TcpDereferenceTcb((__int64)v19);
              return 0LL;
            }
          }
          if ( !HIDWORD(v19[9].Next) )
            HIDWORD(v19[7].Next) |= 0x80000u;
          TcpTcbSend((PKSPIN_LOCK)v19, 2u, v122, v132);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v19);
        }
        result = v19;
        ++HIDWORD(v19[1].Next[8].Next[12 * (unsigned int)v122].Next);
        return result;
      }
      *v261 += 32;
    }
    v119 = 1;
    goto LABEL_140;
  }
  HIDWORD(v19[7].Next) |= 0x20000000u;
  TcpDereferenceTcb((__int64)v19);
  LockArray_high = v272;
LABEL_290:
  v258 = Src;
  if ( Src )
  {
    TcpCloseSynTcb((PKSPIN_LOCK)Src);
    v259 = 192LL * LockArray_high;
    --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Src + 9) + 128LL) + v259 + 68);
    ++*(_DWORD *)(*(_QWORD *)(v258[9] + 128LL) + v259 + 8);
  }
  return 0LL;
}
