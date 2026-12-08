/*
 * XREFs of TcpCreateAndAcceptTcb
 * Callers:
 *     TcpListenerReceive
 *     TcpSynTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     CarAcquireCacheAwareReference
 *     EtwEx_tidActivityInfo
 *     InetEnablePathBandwidthAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetGetCompartmentUnderLock
 *     InetInspectCleanupEndpoint
 *     IpNlpInheritSessionInfo
 *     IppCleanupLocalAddress
 *     IppCleanupNeighbor
 *     IppDereferenceCompartment
 *     IppDereferenceLocalAddress
 *     IppDereferenceLocalMulticastAddress
 *     IppDereferenceNeighbor
 *     IppFillPathInformation
 *     IppJoinPath
 *     IppValidatePathUnderLock
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     PplpLazyInitializeLookasideList
 *     PplpRetrieveListIndex
 *     RngGetBufferRngPool
 *     RtlAcquireScalableReadLock
 *     RtlAcquireScalableWriteLock
 *     RtlReleaseScalableReadLock
 *     SOCKADDR_SIZE
 *     TcpApplySynOptionsToTcb
 *     TcpCloseSynTcb
 *     TcpCloseTcb
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpInsertTcb
 *     TcpInvokeCcb
 *     TcpipEvaluateTlFilter
 *     TcpReplaceSynTcb
 *     TcpShutdownTcb
 *     TcpSynchronizeTcbDelivery
 *     TcpTcbApplyRcvWndScaleFactor
 *     TcpTcbIsRcvBufTuningEnabled
 *     TcpTcbSelectRcvWndScaleFactor
 *     TcpTcbSend
 *     TcpUpdateIsnPartition
 *     TcpUpdateTcbEstats
 */

__int64 __fastcall TcpCreateAndAcceptTcb(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6,
        KSPIN_LOCK *a7,
        __int64 a8,
        UCHAR *a9,
        SCOPE_ID a10,
        __int64 a11,
        __int64 a12)
{
  unsigned int LockArray_high; // esi
  _QWORD *v14; // r12
  _WORD *v17; // rax
  char *v18; // rdi
  PVOID v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdi
  int *v22; // rax
  volatile signed __int32 *v23; // rdx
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
  __int64 (__fastcall *v60)(); // rax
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
  void (__fastcall *v94)(_DWORD *); // rax
  __int64 v95; // r8
  __int64 *v96; // rdx
  __int64 v97; // r9
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 *v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 (__fastcall *v103)(); // rax
  unsigned int v104; // eax
  __int16 v105; // ax
  _DWORD *v106; // rax
  PVOID v107; // rbx
  volatile signed __int32 *v108; // rax
  __int64 *v109; // rax
  unsigned __int16 v110; // dx
  __int64 v111; // rcx
  __int64 v112; // rbx
  __int64 v113; // rcx
  __int64 v114; // rdx
  int v115; // r8d
  int v116; // ebx
  unsigned int v117; // eax
  unsigned __int32 v118; // eax
  unsigned int v119; // r13d
  signed int inserted; // eax
  __int64 *v121; // rdx
  __int64 v122; // rax
  __int64 v123; // r8
  __int64 *v124; // rcx
  __int64 v125; // r14
  KSPIN_LOCK *v126; // r15
  unsigned __int64 v127; // rbx
  unsigned __int64 v128; // rbx
  __int64 v129; // r15
  __int64 *v130; // rax
  KSPIN_LOCK *v131; // rcx
  __int64 v132; // rax
  __int64 v133; // r12
  KSPIN_LOCK *v134; // rcx
  bool v135; // sf
  ULONG ActiveProcessorCount; // eax
  __int64 v137; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  unsigned __int8 v140; // r15
  volatile signed __int32 *v141; // r14
  unsigned int v142; // esi
  signed __int32 v143; // esi
  _DWORD *v144; // r14
  size_t v145; // r8
  __int64 v146; // rsi
  char *v147; // rsi
  __int64 v148; // rax
  _DWORD *v149; // r12
  char *v150; // rsi
  int v151; // r9d
  int v152; // r8d
  int v153; // edx
  int v154; // r11d
  int v155; // r11d
  int v156; // r10d
  int v157; // edx
  int v158; // r8d
  int v159; // r13d
  int v160; // r9d
  int v161; // r10d
  int v162; // edx
  int v163; // r8d
  int v164; // r9d
  int v165; // r11d
  int v166; // r15d
  int v167; // edx
  int v168; // r8d
  int v169; // r10d
  int v170; // r11d
  int v171; // r9d
  int v172; // r10d
  int v173; // r8d
  int v174; // edx
  int v175; // r11d
  int v176; // r9d
  int v177; // r10d
  int v178; // r8d
  int v179; // edx
  int v180; // r11d
  int v181; // r9d
  int v182; // r10d
  int v183; // edx
  int v184; // r8d
  int v185; // r9d
  int v186; // r10d
  int v187; // edx
  int v188; // r8d
  int v189; // r9d
  int v190; // r10d
  int v191; // r11d
  int v192; // edx
  int v193; // r8d
  int v194; // r9d
  int v195; // r10d
  int v196; // r11d
  int v197; // r8d
  int v198; // edx
  int v199; // r9d
  int v200; // ecx
  int v201; // r10d
  int v202; // r8d
  int v203; // edx
  int v204; // r9d
  int v205; // ecx
  int v206; // r10d
  int v207; // r8d
  int v208; // edx
  int v209; // r9d
  int v210; // ecx
  int v211; // r10d
  int v212; // r8d
  int v213; // edx
  int v214; // ecx
  int v215; // eax
  unsigned __int64 v216; // rax
  __int64 v217; // rdx
  __int64 result; // rax
  volatile signed __int32 *v219; // r10
  __int32 v220; // ecx
  unsigned int v221; // edx
  unsigned int v222; // ecx
  __int32 v223; // eax
  bool v224; // al
  int v225; // eax
  __int64 v226; // rdx
  char v227; // cl
  int v228; // ecx
  unsigned int v229; // ecx
  int v230; // eax
  __int64 v231; // r9
  __int64 v232; // rcx
  int v233; // eax
  int v234; // eax
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  char *v236; // rsi
  char *v237; // r8
  ADDRESS_FAMILY v238; // cx
  UCHAR v239; // al
  int v240; // edx
  __int64 v241; // r8
  char v242; // r10
  signed __int64 v243; // rcx
  signed __int64 v244; // rcx
  char v245; // al
  __int64 v246; // rdx
  __int64 v247; // rdx
  int v248; // eax
  __int16 v249; // ax
  int updated; // esi
  __int64 v251; // [rsp+20h] [rbp-E0h]
  __int64 v252; // [rsp+20h] [rbp-E0h]
  __int64 v253; // [rsp+28h] [rbp-D8h]
  char v254; // [rsp+28h] [rbp-D8h]
  KIRQL v255; // [rsp+60h] [rbp-A0h]
  KIRQL v256; // [rsp+60h] [rbp-A0h]
  unsigned int v257; // [rsp+64h] [rbp-9Ch]
  char v258; // [rsp+68h] [rbp-98h] BYREF
  KIRQL v259[3]; // [rsp+69h] [rbp-97h] BYREF
  int v260; // [rsp+6Ch] [rbp-94h]
  unsigned int v261; // [rsp+70h] [rbp-90h]
  int v262; // [rsp+74h] [rbp-8Ch]
  int v263; // [rsp+78h] [rbp-88h]
  void *Src; // [rsp+80h] [rbp-80h]
  __int64 v265; // [rsp+88h] [rbp-78h]
  IN_ADDR *v266; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *CompartmentUnderLock; // [rsp+98h] [rbp-68h]
  unsigned int v268; // [rsp+A0h] [rbp-60h] BYREF
  int v269; // [rsp+A4h] [rbp-5Ch] BYREF
  int v270; // [rsp+A8h] [rbp-58h]
  int v271; // [rsp+ACh] [rbp-54h]
  int v272; // [rsp+B0h] [rbp-50h]
  int v273; // [rsp+B4h] [rbp-4Ch]
  PKSPIN_LOCK SpinLock; // [rsp+B8h] [rbp-48h]
  unsigned int v275; // [rsp+C0h] [rbp-40h] BYREF
  int v276; // [rsp+C4h] [rbp-3Ch]
  __int64 v277; // [rsp+C8h] [rbp-38h]
  __int64 v278; // [rsp+D0h] [rbp-30h]
  volatile signed __int32 *v279; // [rsp+D8h] [rbp-28h] BYREF
  volatile signed __int32 *v280; // [rsp+E0h] [rbp-20h]
  int v281; // [rsp+E8h] [rbp-18h]
  int v282; // [rsp+ECh] [rbp-14h]
  _WORD Argument2[2]; // [rsp+F0h] [rbp-10h] BYREF
  int v284; // [rsp+F4h] [rbp-Ch]
  __int64 v285; // [rsp+F8h] [rbp-8h]
  __int64 v286; // [rsp+100h] [rbp+0h]
  __int64 v287; // [rsp+108h] [rbp+8h]
  __int16 v288; // [rsp+110h] [rbp+10h]
  __int16 v289; // [rsp+112h] [rbp+12h]
  int v290; // [rsp+114h] [rbp+14h]
  int v291; // [rsp+118h] [rbp+18h]
  int v292; // [rsp+11Ch] [rbp+1Ch]
  __int64 v293; // [rsp+120h] [rbp+20h]
  unsigned int *v294; // [rsp+128h] [rbp+28h]
  __int128 v295; // [rsp+130h] [rbp+30h] BYREF
  __int128 v296; // [rsp+140h] [rbp+40h]
  _BYTE *v297; // [rsp+150h] [rbp+50h]
  __int64 v298; // [rsp+158h] [rbp+58h] BYREF
  __int64 v299; // [rsp+160h] [rbp+60h]
  __int64 *v300; // [rsp+168h] [rbp+68h]
  __int64 v301; // [rsp+170h] [rbp+70h] BYREF
  __int64 v302[2]; // [rsp+178h] [rbp+78h] BYREF
  __int128 v303; // [rsp+188h] [rbp+88h]
  _QWORD v304[6]; // [rsp+198h] [rbp+98h] BYREF
  _KLOCK_QUEUE_HANDLE v305; // [rsp+1C8h] [rbp+C8h] BYREF
  _KLOCK_QUEUE_HANDLE v306; // [rsp+1E0h] [rbp+E0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1F8h] [rbp+F8h] BYREF
  _KLOCK_QUEUE_HANDLE v308; // [rsp+210h] [rbp+110h] BYREF
  _KLOCK_QUEUE_HANDLE v309; // [rsp+228h] [rbp+128h] BYREF
  _QWORD v310[20]; // [rsp+240h] [rbp+140h] BYREF
  __int64 v311[18]; // [rsp+2E0h] [rbp+1E0h] BYREF
  GUID v312; // [rsp+370h] [rbp+270h] BYREF
  unsigned __int128 v313; // [rsp+380h] [rbp+280h] BYREF
  GUID v314; // [rsp+390h] [rbp+290h] BYREF
  GUID v315; // [rsp+3A0h] [rbp+2A0h] BYREF
  unsigned __int128 v316; // [rsp+3B0h] [rbp+2B0h] BYREF
  GUID v317; // [rsp+3C0h] [rbp+2C0h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v14 = a3;
  v293 = a5;
  v294 = a6;
  SpinLock = a7;
  v265 = a8;
  v266 = (IN_ADDR *)a9;
  v278 = a11;
  Src = a3;
  v257 = LockArray_high;
  if ( a3 )
  {
    LOWORD(v260) = a3[66];
    v17 = a3 + 67;
  }
  else
  {
    v17 = (_WORD *)a4;
    LOWORD(v260) = *(_WORD *)(a4 + 2);
  }
  LOWORD(v262) = *v17;
  v18 = (char *)TcpTcbPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v18[176] )
  {
    PplpLazyInitializeLookasideList((__int64)TcpTcbPool, (__int64)(v18 + 64));
  }
  v19 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v18 + 64));
  v21 = (__int64)v19;
  if ( !v19 )
  {
    if ( SpinLock )
    {
      InetInspectCleanupEndpoint(SpinLock);
    }
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v20,
        L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
    }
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
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v21 + 880));
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v21 + 896));
  *(_WORD *)(v21 + 814) |= 1u;
  *(_DWORD *)(v21 + 120) &= 0xFFF3FFFF;
  *(_DWORD *)(v21 + 1160) = -1;
  *(_QWORD *)(v21 + 1032) = 0LL;
  *(_QWORD *)(v21 + 1040) = 0LL;
  *(_QWORD *)(v21 + 1056) = v21 + 1048;
  *(_QWORD *)(v21 + 1048) = v21 + 1048;
  *(_WORD *)(v21 + 1004) = 1;
  *(_WORD *)(v21 + 814) ^= (*(_WORD *)(v21 + 814) ^ ((_WORD)TcpBatchOptimizationEnabled << 11)) & 0x800;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v21 + 872));
  v22 = *(int **)(a1 + 88);
  v23 = *(volatile signed __int32 **)(a2 + 40);
  v280 = 0LL;
  v282 = 0;
  v24 = *v22;
  v25 = *(_QWORD *)(a2 + 48);
  v279 = v23;
  v281 = v24;
  v263 = v24;
  v26 = *(__int64 (__fastcall **)(__int64))(v25 + 216);
  CompartmentUnderLock = v23;
  if ( v26 == IpNlpReferenceCompartment )
  {
    v27 = *(_QWORD *)v23;
    if ( v24 )
    {
      ThreadObjectCompartmentId = v24;
    }
    else
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
      v263 = ThreadObjectCompartmentId;
    }
    v255 = KfRaiseIrql(2u);
    memset(&v305, 0, sizeof(v305));
    _InterlockedIncrement((volatile signed __int32 *)(v27 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v27 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v27 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v27 + 19848), &v305);
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v305);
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
        if ( *((_DWORD *)v30 - 12) == v263 )
        {
          break;
        }
        v30 = (_QWORD *)*v30;
        if ( v30 == v29 )
        {
          goto LABEL_211;
        }
      }
      _InterlockedIncrement(v31 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v27 + 19856));
    KeLowerIrql(v255);
    if ( v31 )
    {
      v32 = *(_QWORD *)CompartmentUnderLock
          + 72 * (*(unsigned __int16 *)(*((_QWORD *)CompartmentUnderLock + 5) + 4LL) + 7LL);
      while ( 1 )
      {
        v33 = *(_DWORD *)(v32 + 52);
        if ( (v33 & 1) != 0 )
        {
          break;
        }
        v34 = (unsigned int)(v33 + 2);
        if ( v33 == _InterlockedCompareExchange((volatile signed __int32 *)(v32 + 52), v34, v33) )
        {
          v14 = Src;
          v280 = v31;
          LockArray_high = v257;
          goto LABEL_19;
        }
      }
      IppDereferenceCompartment((PVOID)v31);
    }
    LockArray_high = v257;
    v14 = Src;
    goto LABEL_214;
  }
  if ( (int)v26((__int64)&v279) < 0 )
  {
LABEL_214:
    *(_QWORD *)(v21 + 1120) = 0LL;
    goto LABEL_215;
  }
LABEL_19:
  v35 = v280;
  *(_QWORD *)(v21 + 1120) = v280;
  if ( !v35 )
  {
LABEL_215:
    if ( SpinLock )
    {
      InetInspectCleanupEndpoint(SpinLock);
    }
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)TcpTcbPool, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, (PVOID)v21);
    goto LABEL_279;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    *(_QWORD *)v312.Data4 = 0LL;
    *(_QWORD *)&v312.Data1 = v21;
    LODWORD(v251) = 6;
    EtwEx_tidActivityInfo(v34, &ActivityStart, &v312, 2LL, v251);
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
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 24), 2uLL);
  }
  *(_WORD *)(v21 + 822) = *(_WORD *)(a2 + 24);
  v38 = *(_DWORD *)(v21 + 116);
  if ( *(_QWORD *)(a1 + 40) == a2 )
  {
    v39 = v38 & 0xFFFFFFEF;
  }
  else
  {
    v39 = v38 | 0x10;
  }
  *(_DWORD *)(v21 + 116) = v39;
  *(_QWORD *)(v21 + 832) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  if ( v14 )
  {
    *(_QWORD *)(v21 + 912) = v14[12];
    v224 = (*((_BYTE *)v14 + 139) & 4) != 0;
    v14[12] = 0LL;
    *(_WORD *)(v21 + 814) = *(_WORD *)(v21 + 814) & 0xFF7F | (v224 << 7);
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
  v302[0] = *(_QWORD *)(v41 + 40);
  v43 = *(_QWORD *)(v41 + 48);
  v303 = 0LL;
  v302[1] = v42;
  v44 = *(__int64 (__fastcall **)(__int64 *))(v43 + 272);
  if ( v44 == IpNlpInheritSessionInfo )
  {
    v45 = IpNlpInheritSessionInfo(v302);
  }
  else
  {
    v45 = v44(v302);
  }
  if ( v45 < 0 )
  {
    *(_QWORD *)(v21 + 920) = 0LL;
    v46 = 0;
  }
  else
  {
    *(_QWORD *)(v21 + 920) = v303;
    v46 = BYTE8(v303);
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
    {
      v49 = 2;
    }
    else
    {
      v49 = 0;
    }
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
    {
      v53 = 0x80;
    }
    else
    {
      v53 = 0;
    }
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
  {
    *(_WORD *)(v21 + 788) = *(_WORD *)(v47 + 208);
  }
  if ( !*(_BYTE *)(v47 + 219) )
  {
    *(_BYTE *)(v21 + 805) &= ~0x80u;
  }
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v21 + 814) < 0) && unk_1C0222706 < 0 )
  {
    LODWORD(v251) = (int)(*(_DWORD *)(v21 + 764) << 8) >> 8;
    v313 = (unsigned __int64)v21;
    McTemplateK0pqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v47,
      (const GUID *)&v313,
      v21,
      v251,
      L"Initializing Template Accept TCB");
  }
  v55 = *(_QWORD *)(v21 + 920);
  v56 = *(_QWORD *)(v21 + 16);
  CompartmentUnderLock = **(volatile signed __int32 ***)(v265 + 8);
  v277 = v56;
  memset(v310, 0, 0x98uLL);
  v310[8] = v266;
  v310[2] = v55;
  LODWORD(v310[3]) = 0;
  v310[4] = 0LL;
  LODWORD(v310[7]) = a10;
  if ( CompartmentUnderLock )
  {
    v310[0] = CompartmentUnderLock;
  }
  else
  {
    LODWORD(v310[1]) = 0;
  }
  v58 = v265;
  v310[9] = v265;
  v59 = *(__int64 **)(v277 + 40);
  v60 = *(__int64 (__fastcall **)())(*(_QWORD *)(v277 + 48) + 64LL);
  if ( v60 == IpNlpJoinPath )
  {
    v61 = v310[15];
    if ( v310[15] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v310[15] + 80LL));
      v63 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v61 + 84) = (v63 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v63) >> 1)) >> 8;
      v65 = v310[15];
      *(_QWORD *)(v21 + 24) = v310[15];
      goto LABEL_62;
    }
    v62 = IppJoinPath(*v59, (__int64)v310);
  }
  else
  {
    v62 = ((__int64 (__fastcall *)(__int64 *, _QWORD *, __int64, unsigned __int64))v60)(
            v59,
            v310,
            v57,
            0xFFFFF78000000008uLL);
  }
  v64 = v62;
  v261 = v62;
  v65 = v310[15];
  *(_QWORD *)(v21 + 24) = v310[15];
  if ( v64 < 0 )
  {
    if ( (unk_1C0222701 & 2) != 0 )
    {
      v236 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 40) != a2, v58, v260);
      v237 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL),
               *(_QWORD *)(a1 + 40) != a2,
               1,
               v266,
               a10,
               v262);
      if ( dword_1C021B774 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(v21 + 814) < 0) && (unk_1C0222701 & 2) != 0 )
        {
          v238 = *(_WORD *)v237;
          *(_QWORD *)v314.Data4 = 0LL;
          *(_QWORD *)&v314.Data1 = a1;
          SOCKADDR_SIZE(v238);
          v239 = SOCKADDR_SIZE(*(_WORD *)v236);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE_V1,
            &v314,
            v239,
            (__int64)v236,
            v240,
            v241,
            v261,
            v242,
            v242,
            v21,
            v242);
        }
      }
    }
    *(_DWORD *)(v21 + 116) |= 0x20000000u;
    TcpDereferenceTcb(v21);
    goto LABEL_278;
  }
LABEL_62:
  if ( !TcpipIsServerSKU && (int)InetEnablePathBandwidthAf(*(_QWORD *)(v21 + 16), v65, 1u, 1u) >= 0 )
  {
    *(_WORD *)(v21 + 814) |= 4u;
  }
  if ( dword_1C021B774 && (unk_1C0222701 & 0x40) != 0 )
  {
    v254 = *(_DWORD *)(v21 + 132);
    *(_QWORD *)v315.Data4 = 0LL;
    *(_QWORD *)&v315.Data1 = a1;
    McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v63, &v315, 1, 3, v254, v21);
  }
  *(_DWORD *)(v21 + 108) = 3;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v21 + 896));
  v66 = Src == 0LL;
  v67 = (__int16 *)(v21 + 112);
  v68 = v278;
  v69 = v262;
  *(_QWORD *)(v21 + 80) = a12;
  *(_WORD *)(v21 + 112) = v260;
  *(_QWORD *)(v21 + 56) = v68;
  *(_WORD *)(v21 + 114) = v69;
  if ( v66 )
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(v21 + 16) + 24LL) == 23 )
    {
      RngGetBufferRngPool(
        (__int64)PartitionTable + 192 * (v68 % (unsigned __int16)PartitionCount) + 80,
        v68 % (unsigned __int16)PartitionCount,
        (char *)(v21 + 452));
    }
    v70 = (_BYTE *)(a4 + 20);
    v71 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 14), 8);
    *(_DWORD *)(v21 + 152) = v71;
    *(_DWORD *)(v21 + 160) = v71;
    v72 = a4 + 4 * (*(unsigned __int8 *)(a4 + 12) >> 4);
    v297 = 0LL;
    v295 = 0LL;
    v296 = 0LL;
    if ( a4 + 20 < v72 )
    {
      while ( *v70 == 1 )
      {
        ++v70;
LABEL_71:
        if ( (unsigned __int64)v70 >= v72 )
        {
          goto LABEL_72;
        }
      }
      switch ( *v70 )
      {
        case 0:
          break;
        case 2:
          if ( v72 - (unsigned __int64)v70 >= 4 && v70[1] == 4 )
          {
            *(_QWORD *)&v295 = v70;
            v70 += 4;
            goto LABEL_71;
          }
          break;
        case 3:
          if ( v72 - (unsigned __int64)v70 >= 3 && v70[1] == 3 )
          {
            *((_QWORD *)&v295 + 1) = v70;
            v70 += 3;
            goto LABEL_71;
          }
          break;
        case 4:
          if ( v72 - (unsigned __int64)v70 >= 2 && v70[1] == 2 )
          {
            *(_QWORD *)&v296 = v70;
            v70 += 2;
            goto LABEL_71;
          }
          break;
        case 8:
          if ( v72 - (unsigned __int64)v70 >= 0xA && v70[1] == 10 )
          {
            *((_QWORD *)&v296 + 1) = v70;
            v70 += 10;
            goto LABEL_71;
          }
          break;
        case 0x22:
          if ( v72 - (unsigned __int64)v70 >= 2 )
          {
            v243 = (unsigned __int8)v70[1];
            if ( v243 <= (__int64)(v72 - (_QWORD)v70) && ((_BYTE)v243 == 2 || (unsigned __int8)(v243 - 6) <= 0xCu) )
            {
              v297 = v70;
              v70 += v243;
              goto LABEL_71;
            }
          }
          break;
        default:
          if ( v72 - (unsigned __int64)v70 >= 2 )
          {
            v244 = (unsigned __int8)v70[1];
            if ( (__int64)(v72 - (_QWORD)v70) >= v244 && (unsigned __int8)v244 >= 2u )
            {
              v70 += v244;
              goto LABEL_71;
            }
          }
          break;
      }
    }
LABEL_72:
    TcpApplySynOptionsToTcb(
      v21,
      &v295,
      1,
      *(_BYTE *)(a4 + 13),
      &v266->S_un.S_un_b.s_b1,
      *(unsigned __int16 *)(a2 + 72),
      v257);
    v73 = 0;
    *(_DWORD *)(v21 + 816) ^= (*(_DWORD *)(v21 + 816) ^ (*(unsigned __int8 *)(a2 + 162) << 12)) & 0x1000;
    if ( (*(_BYTE *)(a4 + 13) & 0xC0) == 0xC0 )
    {
      v73 = 4096;
    }
    v74 = *(_DWORD *)(v21 + 816) & (*(_DWORD *)&v73 | 0xFFFFEFFF);
    *(_DWORD *)(v21 + 816) = v74;
    if ( (v74 & 0x1000) != 0 )
    {
      *(_DWORD *)(v21 + 816) = v74 & 0xFFFF9FFF | 0x2000;
    }
    if ( dword_1C021B774 )
    {
      *(_WORD *)(v21 + 814) = *(_WORD *)(v21 + 814) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                   *(_WORD *)(*(_QWORD *)(v21 + 16) + 24LL),
                                                                   ***(_DWORD ***)(**(_QWORD **)(v21 + 24) + 8LL),
                                                                   **(_QWORD **)(**(_QWORD **)(v21 + 24) + 16LL),
                                                                   *(_QWORD *)(*(_QWORD *)(v21 + 24) + 16LL),
                                                                   v21 + 112,
                                                                   v21 + 114,
                                                                   *(PEPROCESS *)(v21 + 856)) & 1) << 7);
    }
    v75 = Src;
  }
  else
  {
    v75 = Src;
    *(_WORD *)(v21 + 166) = *((_WORD *)Src + 84);
    v225 = *((_DWORD *)v75 + 37);
    *(_DWORD *)(v21 + 152) = v225;
    *(_DWORD *)(v21 + 160) = v225;
    *(_DWORD *)(v21 + 452) = *((_DWORD *)v75 + 41);
    *(_BYTE *)(v21 + 801) ^= (*(_BYTE *)(v21 + 801) ^ (*((_BYTE *)v75 + 138) >> 2)) & 0x10;
    *(_BYTE *)(v21 + 812) = *((_BYTE *)v75 + 171);
    TcpTcbApplyRcvWndScaleFactor(v21, *((_BYTE *)v75 + 170));
    v227 = *(_BYTE *)(v21 + 801) ^ (*(_BYTE *)(v21 + 801) ^ (*((_BYTE *)v75 + 138) >> 3)) & 4;
    *(_BYTE *)(v21 + 801) = v227;
    if ( (v227 & 4) != 0 )
    {
      *(_DWORD *)(v21 + 748) = *((_DWORD *)v75 + 40);
      *(_DWORD *)(v21 + 736) = *((_DWORD *)v75 + 38);
      *(_DWORD *)(v21 + 740) = *((_DWORD *)v75 + 39);
    }
    *(_BYTE *)(v21 + 801) = v227 ^ (v227 ^ (*((_BYTE *)v75 + 138) >> 4)) & 1;
    v228 = *((_DWORD *)v75 + 44);
    *(_DWORD *)(v21 + 764) = v228;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v21 + 814) < 0) && unk_1C0222706 < 0 )
    {
      LODWORD(v251) = v228 << 8 >> 8;
      v316 = (unsigned __int64)v21;
      McTemplateK0pqz_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v226,
        (const GUID *)&v316,
        v21,
        v251,
        L"Initializing Template Accept from SYN_TCB");
    }
    *(_WORD *)(v21 + 788) = *((_WORD *)v75 + 86);
    TcpApplySynOptionsToTcb(v21, 0LL, (*((_BYTE *)v75 + 139) & 2) != 0, 0, 0LL, 0, v257);
    v229 = *(_DWORD *)(v21 + 816) & 0xFFFFEFFF | (32 * (*((_BYTE *)v75 + 138) & 0x80));
    *(_DWORD *)(v21 + 816) = v229;
    if ( (v229 & 0x1000) != 0 )
    {
      *(_DWORD *)(v21 + 816) = v229 & 0xFFFF9FFF | 0x2000;
    }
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
            IppDereferenceLocalMulticastAddress((char *)v78);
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
        {
          *(_QWORD *)(v76 + 472) = **(_QWORD **)(v21 + 24);
        }
        *(_WORD *)(v76 + 62) = *v67;
        *(_QWORD *)(v76 + 32) = *(_QWORD *)(*(_QWORD *)(v21 + 24) + 16LL);
        *(_WORD *)(v76 + 64) = *(_WORD *)(v21 + 114);
        v80 = *(_WORD *)(*(_QWORD *)(v21 + 16) + 24LL);
        if ( *(_WORD *)(v76 + 60) != v80 )
        {
          *(_WORD *)(v76 + 60) = v80;
        }
      }
    }
  }
  memset(v311, 0, 0x88uLL);
  v81 = *(_QWORD *)(v21 + 16);
  v82 = *(_QWORD *)(v21 + 24);
  v300 = v311;
  v299 = *(_QWORD *)(v21 + 920);
  v83 = *(_QWORD *)(v81 + 48);
  v301 = 0LL;
  v298 = v82;
  v84 = *(__int64 (__fastcall **)(__int64))(v83 + 80);
  if ( v84 == IpNlpQueryPathInformation )
  {
    v85 = *(_QWORD *)v82;
    memset(&v309, 0, sizeof(v309));
    v86 = **(_QWORD **)(v85 + 8);
    if ( *(_DWORD *)(v86 + 20) != *(_DWORD *)(v82 + 24) )
    {
      RtlAcquireScalableWriteLock(v86 + 768, &v309);
      IppValidatePathUnderLock(v82);
      KeReleaseInStackQueuedSpinLock(&v309);
    }
    LODWORD(v265) = *(_DWORD *)(v82 + 28);
    if ( v311[14] )
    {
      if ( *(_DWORD *)v311[14] == 1634496585 )
      {
        IppDereferenceLocalAddress(v311[14]);
      }
      else if ( *(_DWORD *)v311[14] == 1701736521 )
      {
        IppDereferenceNeighbor(v311[14]);
      }
    }
    v87 = **(_QWORD **)(*(_QWORD *)v82 + 8LL) + 768LL;
    v256 = KfRaiseIrql(2u);
    LODWORD(v266) = HIDWORD(KeGetPcr()[1].LockArray);
    v88 = (volatile signed __int32 *)(v87 + (((*(_DWORD *)(v87 + 8) & (unsigned int)v266) + 1LL) << 6));
    memset(&v306, 0, sizeof(v306));
    _InterlockedIncrement(v88);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v87) )
    {
      _InterlockedDecrement(v88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v87, &v306);
      _InterlockedIncrement(v88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v306);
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
    _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v87 + 8) & (unsigned int)v266) + 1LL) << 6) + v87));
    KeLowerIrql(v256);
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
    v311[14] = v89;
    IppFillPathInformation(v82, v299, (__int64)v311, &v301);
    v67 = (__int16 *)(v21 + 112);
    HIDWORD(v311[15]) = v265;
  }
  else if ( (int)v84((__int64)&v298) < 0 )
  {
    goto LABEL_176;
  }
  if ( *(__int64 *)((char *)&v311[3] + 4) == 1000000 )
  {
LABEL_176:
    v90 = 0;
    v91 = 24000000;
    goto LABEL_107;
  }
  v90 = 4 * LODWORD(v311[4]);
  v91 = 8 * HIDWORD(v311[3]);
LABEL_107:
  *(_DWORD *)(v21 + 720) = v91;
  *(_DWORD *)(v21 + 724) = v90;
  v92 = v311[14];
  v93 = v91 >> 3;
  *(_DWORD *)(v21 + 732) = v93;
  *(_DWORD *)(v21 + 728) = v93;
  if ( v92 )
  {
    v94 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)(v21 + 16) + 48LL) + 128LL);
    if ( v94 == IpNlpDereferenceNextHop )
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
        {
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v92 + 4), 0xFFFFFFFF) == 1 )
        {
          IppCleanupNeighbor((_QWORD *)v92);
        }
      }
    }
    else
    {
      v94((_DWORD *)v92);
    }
  }
  if ( *(_DWORD *)(v21 + 108) == 2 )
  {
    v245 = *(_BYTE *)(v21 + 801) ^ (*(_BYTE *)(v21 + 801) ^ (16 * TcpTcbIsRcvBufTuningEnabled(
                                                                    *(_QWORD *)(v21 + 16),
                                                                    v21))) & 0x10;
    *(_BYTE *)(v21 + 801) = v245;
    if ( (v245 & 0x10) != 0 )
    {
      TcpTcbSelectRcvWndScaleFactor(v21);
    }
    else
    {
      v135 = *(char *)(v21 + 800) < 0;
      *(_BYTE *)(v21 + 813) = 0;
      if ( v135 && *(_DWORD *)(v21 + 768) > 0xFFFFu )
      {
        *(_DWORD *)(v21 + 768) = 0xFFFF;
      }
    }
  }
  v95 = *(_QWORD *)(v21 + 16);
  v96 = *(__int64 **)(v21 + 24);
  v304[5] = 0LL;
  v304[4] = 6LL;
  v97 = *(_QWORD *)(v95 + 40);
  v98 = *v96;
  v99 = v96[2];
  v304[0] = v97;
  v304[3] = v99;
  v100 = *(__int64 **)(v98 + 16);
  v101 = *(_QWORD *)(v95 + 48);
  v304[1] = 0LL;
  v102 = *v100;
  v304[2] = v102;
  v103 = *(__int64 (__fastcall **)())(v101 + 8);
  if ( v103 == IpNlpChecksumDatagram )
  {
    if ( v102 )
    {
      LODWORD(v252) = 6;
      v104 = NetioPhComputePseudoHeaderChecksum(
               v102,
               v99,
               *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v97 + 16LL) + 6LL),
               0LL,
               v252);
    }
    else
    {
      v104 = 0;
    }
    v105 = v104 + HIWORD(v104) + ((unsigned int)((unsigned __int16)v104 + HIWORD(v104)) >> 16);
  }
  else
  {
    v105 = ((__int64 (__fastcall *)(_QWORD *))v103)(v304);
  }
  *(_WORD *)(v21 + 174) = v105;
  if ( (unk_1C0222708 & 0x10) != 0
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
    v259[0] = 0;
    v275 = 0;
    LODWORD(v266) = *v106;
    if ( (_DWORD)v266 == 1 )
    {
      v108 = (volatile signed __int32 *)*((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v275, v259);
      CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v107, (int)v266, 0);
      RtlReleaseScalableReadLock((__int64)v107, v275, v259[0]);
      v108 = CompartmentUnderLock;
    }
    v109 = (__int64 *)*((_QWORD *)v108 + 4);
    v110 = __ROR2__(*v67, 8);
    v261 = (unsigned __int8)v110;
    v111 = *v109;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v112 = *(_QWORD *)(v111 + 8 * ((unsigned __int64)v110 >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v112, &LockHandle);
    while ( *(_DWORD *)(v112 + 8) )
    {
      ;
    }
    v113 = *(_QWORD *)(v112 + 24);
    if ( *(_WORD *)(v112 + 16) )
    {
      v114 = 32LL * v261;
      v115 = *(_DWORD *)(v114 + v113) + 32;
      *(_DWORD *)(v114 + v113) = v115;
      if ( (v115 & 0xFFFFFFE0) == 0x20 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v112 + 20));
      }
    }
    else
    {
      if ( !v113 || (v247 = 32LL * v261, v248 = *(_DWORD *)(v247 + v113), (v248 & 0xFFFFFFE0) == 0) )
      {
        v116 = 0;
LABEL_131:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v117 = (v116 << 30) | *(_DWORD *)(v21 + 116) & 0xBFFFFFFF;
        *(_DWORD *)(v21 + 116) = v117;
        if ( (v117 & 0x40000000) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Passive TCB failed to acquire weak port reference");
        }
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v21 + 814) < 0) && (unk_1C0222706 & 8) != 0 )
        {
          LODWORD(v253) = (*(_DWORD *)(v21 + 116) >> 30) & 1;
          v249 = __ROR2__(*v67, 8);
          *(_QWORD *)v317.Data4 = 0LL;
          *(_QWORD *)&v317.Data1 = v21;
          LOWORD(v252) = v249;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_ACQUIRE_WEAKREF_PORT,
            &v317,
            v21,
            v252,
            v253,
            a1);
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
        if ( v75 )
        {
          v230 = *((_DWORD *)v75 + 36);
          v231 = *(_QWORD *)(v21 + 24);
          v232 = *(_QWORD *)(v21 + 16);
          *(_DWORD *)(v21 + 536) = v230;
          *(_DWORD *)(v21 + 548) = v230;
          v233 = *((_DWORD *)v75 + 35) - 1;
          *(_DWORD *)(v21 + 824) = v233;
          *(_DWORD *)(v21 + 128) = v233;
          v234 = *((_DWORD *)v75 + 35);
          *(_DWORD *)(v21 + 132) = v234;
          *(_DWORD *)(v21 + 136) = v234;
          *(_DWORD *)(v21 + 148) = v234;
          *(_DWORD *)(v21 + 144) = *((_DWORD *)v75 + 36);
          *(_DWORD *)(v21 + 752) = *((_DWORD *)v75 + 36);
          TcpInvokeCcb(
            *(_WORD *)(v232 + 24),
            4,
            5,
            *(_QWORD *)v231,
            *(_QWORD *)(v231 + 16),
            *v67,
            *(_WORD *)(v21 + 114),
            *(_DWORD *)(v231 + 8));
          TcpReplaceSynTcb((__int64)v75, v21);
          *(_DWORD *)(v21 + 116) |= 4u;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v75);
          TcpDereferenceSynTcb((volatile signed __int32 *)v75);
          _InterlockedIncrement((volatile signed __int32 *)(v21 + 104));
          v216 = v257;
        }
        else
        {
          v118 = _byteswap_ulong(*(_DWORD *)(a4 + 4)) + 1;
          v258 = 0;
          v119 = v257;
          *(_DWORD *)(v21 + 536) = v118;
          *(_DWORD *)(v21 + 548) = v118;
          inserted = TcpInsertTcb(v21, &v258, v257);
          if ( inserted < 0 )
          {
            TcpShutdownTcb((PKSPIN_LOCK)v21, inserted, 0, 0x10u);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21);
            TcpCloseTcb((PKSPIN_LOCK)v21, 0LL);
            return 0LL;
          }
          v121 = *(__int64 **)(v21 + 24);
          v122 = *(_QWORD *)(v21 + 16);
          Argument2[1] = 0;
          v285 = 4LL;
          v123 = *v121;
          Argument2[0] = *(_WORD *)(v122 + 24);
          v284 = 1;
          v124 = *(__int64 **)(v123 + 16);
          v286 = *v124;
          v287 = v121[2];
          v288 = *v67;
          v289 = *(_WORD *)(v21 + 114);
          v290 = *((_DWORD *)v124 + 2);
          v291 = *((_DWORD *)v121 + 2);
          v292 = *(_DWORD *)(*(_QWORD *)(v123 + 8) + 8LL);
          ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v125 = v257;
            CompartmentUnderLock = (volatile signed __int32 *)v257;
            v126 = &TimerTable[51 * v257];
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v126[3] )
            {
              v126[2] = TcpConvertPerformanceCounterToMicroseconds(
                          (__int64)&TimerTable[51 * v257],
                          *(__int64 *)&SharedUserData.InterruptTime.LowPart);
              v126[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            }
            v127 = v126[2];
            v119 = v257;
          }
          else
          {
            v127 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
            CompartmentUnderLock = (volatile signed __int32 *)v257;
            v125 = v257;
          }
          v128 = v127 / 0x3E8;
          if ( !v258 )
          {
            v129 = *(_QWORD *)(v21 + 56);
            LOWORD(v260) = *(_WORD *)(v21 + 114);
            LOWORD(v262) = *v67;
            v130 = *(__int64 **)(v21 + 24);
            v131 = (KSPIN_LOCK *)v130[2];
            v132 = *v130;
            SpinLock = v131;
            Src = **(void ***)(v132 + 16);
            v133 = *(_QWORD *)(*(_QWORD *)(v21 + 16) + 80LL);
            v134 = &TimerTable[51 * v125];
            if ( (unsigned int)(v128 - *((_DWORD *)v134 + 87)) >= 0xA )
            {
              v135 = *((int *)v134 + 96) < 0;
              *((_DWORD *)v134 + 87) = v128;
              if ( v135 )
              {
                ++*((_DWORD *)v134 + 97);
              }
              *((_DWORD *)v134 + 96) = 50;
              memset(&v308, 0, sizeof(v308));
              _InterlockedIncrement(&dword_1C0221BF8);
              if ( !KeTestSpinLock(&AfIsnLock) )
              {
                _InterlockedDecrement(&dword_1C0221BF8);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v308);
                _InterlockedIncrement(&dword_1C0221BF8);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v308);
              }
              ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
              v137 = AfIsnListHead;
              for ( i = ActiveProcessorCount; (__int64 *)v137 != &AfIsnListHead; v137 = *(_QWORD *)v137 )
              {
                for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v137 + 16); j += i )
                {
                  v219 = (volatile signed __int32 *)(*(_QWORD *)(v137 + 32) + 12LL * j);
                  v220 = _InterlockedExchange(v219 + 1, v128);
                  if ( v220 - (int)v128 < 0 )
                  {
                    v221 = (unsigned int)(((_DWORD)v128 - v220) << 9) >> 1;
                    v222 = 5 * (v128 - v220);
                    v223 = 5;
                    if ( v222 > 5 )
                    {
                      v223 = v222;
                    }
                    _InterlockedExchange(v219 + 2, v223);
                    _InterlockedExchangeAdd(v219, v221);
                  }
                }
              }
              _InterlockedDecrement(&dword_1C0221BF8);
            }
            v140 = v129 & 3;
            v265 = *(_QWORD *)(*(_QWORD *)(v133 + 24) + 8 * v125);
            v141 = (volatile signed __int32 *)(*(_QWORD *)(v133 + 32) + 12LL * v140);
            if ( *((_DWORD *)v141 + 2) && _InterlockedExchangeAdd(v141 + 2, 0xFFFFFFFF) > 1 )
            {
              v268 = 0;
              SystemPrng((__int64)&v268, 4LL);
              v142 = v268 & 0x1FFF | 0x2000;
              v268 = v142;
            }
            else if ( v140 % KeQueryActiveProcessorCountEx(0xFFFFu) == v119
                   || (updated = TcpUpdateIsnPartition(v141, v128)) == 0 )
            {
              v142 = 0;
            }
            else
            {
              _InterlockedDecrement(v141 + 2);
              v269 = 0;
              SystemPrng((__int64)&v269, 4LL);
              v269 = v269 & 0x1FFF | 0x2000;
              v142 = v269 * updated;
            }
            v143 = _InterlockedExchangeAdd(v141, v142);
            v144 = (_DWORD *)v265;
            v145 = *(unsigned __int16 *)(v133 + 20);
            LODWORD(v277) = v143;
            v146 = v265 + 16;
            memmove((void *)(v265 + 16), Src, v145);
            v147 = (char *)(*(unsigned __int16 *)(v133 + 20) + v146);
            memmove(v147, SpinLock, *(unsigned __int16 *)(v133 + 22));
            v148 = *(unsigned __int16 *)(v133 + 22);
            v149 = v144;
            v150 = &v147[v148];
            *(_WORD *)v150 = v262;
            *((_WORD *)v150 + 1) = v260;
            v151 = v144[1];
            v152 = v144[2];
            v153 = v144[3];
            v154 = *v144;
            v263 = v144[4];
            LODWORD(Src) = v154;
            v270 = v144[5];
            v155 = v151 + __ROL4__(v154 + (v151 & v152 | v153 & ~v151) + v263 - 680876936, 7);
            LODWORD(v266) = v144[6];
            v156 = v155 + __ROL4__(v270 + (v155 & v151 | v152 & ~v155) + v153 - 389564586, 12);
            v260 = v144[7];
            v157 = v156 + __ROR4__((_DWORD)v266 + (v155 & v156 | v151 & ~v156) + v152 + 606105819, 15);
            v158 = v157 + __ROR4__(v260 + (v157 & v156 | v155 & ~v157) + v151 - 1044525330, 10);
            v261 = v144[8];
            v159 = v144[13];
            v262 = v144[9];
            v160 = v158 + __ROL4__(v261 + (v158 & v157 | v156 & ~v158) + v155 - 176418897, 7);
            v272 = v144[10];
            v161 = v160 + __ROL4__(v156 + (v160 & v158 | v157 & ~v160) + v262 + 1200080426, 12);
            v276 = v144[11];
            v162 = v161 + __ROR4__(v157 + (v160 & v161 | v158 & ~v161) + v272 - 1473231341, 15);
            v271 = v144[12];
            v163 = v162 + __ROR4__(v158 + (v162 & v161 | v160 & ~v162) + v276 - 45705983, 10);
            v164 = v163 + __ROL4__(v160 + (v163 & v162 | v161 & ~v163) + v271 + 1770035416, 7);
            LODWORD(v278) = v144[14];
            v165 = v164 + __ROL4__(v161 + (v164 & v163 | v162 & ~v164) + v159 - 1958414417, 12);
            v166 = v144[15];
            v167 = v165 + __ROR4__(v162 + (v164 & v165 | v163 & ~v165) + v278 - 42063, 15);
            LODWORD(SpinLock) = v144[16];
            LODWORD(v144) = v167 + __ROR4__(v163 + (v167 & v165 | v164 & ~v167) + v166 - 1990404162, 10);
            v168 = v149[17];
            LODWORD(v149) = v149[18];
            v273 = v168;
            v169 = (_DWORD)v144
                 + __ROL4__(
                     v164 + ((unsigned int)v144 & v167 | v165 & ~(_DWORD)v144) + (_DWORD)SpinLock + 1804603682,
                     7);
            LODWORD(v150) = v169 + __ROL4__(v165 + (v169 & (unsigned int)v144 | v167 & ~v169) + v168 - 40341101, 12);
            v170 = (_DWORD)v150
                 + __ROR4__(
                     v167 + (v169 & (unsigned int)v150 | (unsigned int)v144 & ~(_DWORD)v150) + (_DWORD)v149 - 1502002290,
                     15);
            LODWORD(v265) = *(_DWORD *)(v265 + 76);
            v171 = v170 + __ROR4__((_DWORD)v144 + (v170 & (unsigned int)v150 | v169 & ~v170) + v265 + 1236535329, 10);
            v172 = v171 + __ROL4__(v270 + (v171 & (unsigned int)v150 | v170 & ~(_DWORD)v150) - 165796510 + v169, 5);
            v173 = v172 + __ROL4__((_DWORD)v150 + v272 + (v171 & ~v170 | v172 & v170) - 1069501632, 9);
            v174 = v173 + __ROL4__(v166 + (v171 & v173 | v172 & ~v171) + v170 + 643717713, 14);
            v175 = v174 + __ROR4__(v263 + (v172 & v174 | v173 & ~v172) + v171 - 373897302, 12);
            v176 = v175 + __ROL4__(v262 + (v175 & v173 | v174 & ~v173) + v172 - 701558691, 5);
            v177 = v176 + __ROL4__(v278 + (v176 & v174 | v175 & ~v174) + v173 + 38016083, 9);
            v178 = v177 + __ROL4__(v265 + (v175 & v177 | v176 & ~v175) + v174 - 660478335, 14);
            v179 = v178 + __ROR4__(v261 + (v176 & v178 | v177 & ~v176) + v175 - 405537848, 12);
            v180 = v179 + __ROL4__(v159 + (v179 & v177 | v178 & ~v177) + v176 + 568446438, 5);
            v181 = v180 + __ROL4__((_DWORD)v149 + (v180 & v178 | v179 & ~v178) + v177 - 1019803690, 9);
            v182 = v181 + __ROL4__(v178 + v260 + (v179 & v181 | v180 & ~v179) - 187363961, 14);
            LODWORD(v150) = v182 + __ROR4__(v271 + (v180 & v182 | v181 & ~v180) + v179 + 1163531501, 12);
            v183 = (_DWORD)v150 + __ROL4__(v180 + v273 + ((unsigned int)v150 & v181 | v182 & ~v181) - 1444681467, 5);
            v184 = v183 + __ROL4__((_DWORD)v266 + (v183 & v182 | (unsigned int)v150 & ~v182) + v181 - 51403784, 9);
            v185 = v184 + __ROL4__(v276 + ((unsigned int)v150 & v184 | v183 & ~(_DWORD)v150) + v182 + 1735328473, 14);
            v186 = v185 + __ROR4__((_DWORD)v150 + (_DWORD)SpinLock + (v183 & v185 | v184 & ~v183) - 1926607734, 12);
            v187 = v186 + __ROL4__(v262 + (v186 ^ v185 ^ v184) - 378558 + v183, 4);
            v188 = v187 + __ROL4__(v271 + (v187 ^ v186 ^ v185) - 2022574463 + v184, 11);
            v189 = v188 + __ROL4__(v166 + (v187 ^ v186 ^ v188) + 1839030562 + v185, 16);
            v190 = v189 + __ROR4__((_DWORD)v149 + (v187 ^ v189 ^ v188) - 35309556 + v186, 9);
            v191 = v190 + __ROL4__(v270 + (v190 ^ v189 ^ v188) + v187 - 1530992060, 4);
            v192 = v191 + __ROL4__(v261 + (v191 ^ v190 ^ v189) + v188 + 1272893353, 11);
            v193 = v192 + __ROL4__(v276 + (v191 ^ v190 ^ v192) + v189 - 155497632, 16);
            v194 = v193 + __ROR4__(v278 + (v191 ^ v193 ^ v192) + v190 - 1094730640, 9);
            v195 = v194 + __ROL4__(v273 + (v194 ^ v193 ^ v192) + v191 + 681279174, 4);
            v196 = v195 + __ROL4__(v263 + (v195 ^ v194 ^ v193) + v192 - 358537222, 11);
            v197 = v196 + __ROL4__(v260 + (v195 ^ v194 ^ v196) - 722521979 + v193, 16);
            v198 = v197 + __ROR4__(v272 + (v195 ^ v197 ^ v196) + v194 + 76029189, 9);
            v199 = v198 + __ROL4__(v159 + (v198 ^ v197 ^ v196) + v195 - 640364487, 4);
            v200 = v199 + __ROL4__(v196 + (_DWORD)SpinLock + (v199 ^ v198 ^ v197) - 421815835, 11);
            v201 = v200 + __ROL4__(v265 + (v199 ^ v198 ^ v200) + v197 + 530742520, 16);
            v202 = v201 + __ROR4__((_DWORD)v266 + (v199 ^ v201 ^ v200) + v198 - 995338651, 9);
            v203 = v202 + __ROL4__(v263 + (v201 ^ (v202 | ~v200)) + v199 - 198630844, 6);
            v204 = v203 + __ROL4__(v276 + (v202 ^ (v203 | ~v201)) + v200 + 1126891415, 10);
            v205 = v204 + __ROL4__((_DWORD)v149 + (v203 ^ (v204 | ~v202)) + v201 - 1416354905, 15);
            v206 = v205 + __ROR4__(v262 + (v204 ^ (v205 | ~v203)) + v202 - 57434055, 11);
            v207 = v206 + __ROL4__((_DWORD)SpinLock + (v205 ^ (v206 | ~v204)) + v203 + 1700485571, 6);
            v208 = v207 + __ROL4__(v260 + (v206 ^ (v207 | ~v205)) + v204 - 1894986606, 10);
            v209 = v208 + __ROL4__(v278 + (v207 ^ (v208 | ~v206)) + v205 - 1051523, 15);
            v210 = v209 + __ROR4__(v270 + (v208 ^ (v209 | ~v207)) + v206 - 2054922799, 11);
            v211 = v210 + __ROL4__(v271 + (v209 ^ (v210 | ~v208)) + v207 + 1873313359, 6);
            v212 = v211 + __ROL4__(v265 + (v210 ^ (v211 | ~v209)) + v208 - 30611744, 10);
            v213 = v212 + __ROL4__(v209 + v272 + (v211 ^ (v212 | ~v210)) - 1560198380, 15);
            v214 = v213 + __ROR4__(v273 + (v212 ^ (v213 | ~v211)) + 1309151649 + v210, 11);
            *(_DWORD *)(v21 + 128) = v277
                                   + v214
                                   + (_DWORD)Src
                                   + __ROL4__(v261 + (v213 ^ (v214 | ~v212)) + v211 - 145523070, 6);
          }
          v215 = *(_DWORD *)(v21 + 128);
          *(_DWORD *)(v21 + 824) = v215;
          *(_DWORD *)(v21 + 132) = v215;
          *(_DWORD *)(v21 + 136) = v215;
          *(_DWORD *)(v21 + 148) = v215;
          *(_QWORD *)(v21 + 672) = 0LL;
          *(_DWORD *)(v21 + 680) = 0;
          _InterlockedIncrement((volatile signed __int32 *)(v21 + 104));
          if ( (*(_BYTE *)(v21 + 124) & 0x1F) == 1 )
          {
            TcpSynchronizeTcbDelivery(v21, v294, v293);
            if ( (*(_DWORD *)(v21 + 120) & 2) != 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21);
              TcpDereferenceTcb(v21);
              return 0LL;
            }
          }
          if ( !*(_DWORD *)(v21 + 152) )
          {
            *(_DWORD *)(v21 + 116) |= 0x80000u;
          }
          TcpTcbSend((PKSPIN_LOCK)v21, 2u, v257, v128);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
          v216 = (unsigned __int64)CompartmentUnderLock;
        }
        v217 = 192 * v216;
        result = v21;
        ++*(_DWORD *)(v217 + *(_QWORD *)(*(_QWORD *)(v21 + 16) + 128LL) + 4);
        return result;
      }
      *(_DWORD *)(v247 + v113) = v248 + 32;
    }
    v116 = 1;
    goto LABEL_131;
  }
  *(_DWORD *)(v21 + 116) |= 0x20000000u;
  TcpDereferenceTcb(v21);
  v14 = Src;
LABEL_278:
  LockArray_high = v257;
LABEL_279:
  if ( v14 )
  {
    TcpCloseSynTcb((__int64)v14, 0, 2u);
    v246 = 192LL * LockArray_high;
    --*(_DWORD *)(*(_QWORD *)(v14[9] + 128LL) + v246 + 68);
    ++*(_DWORD *)(*(_QWORD *)(v14[9] + 128LL) + v246 + 8);
  }
  return 0LL;
}
