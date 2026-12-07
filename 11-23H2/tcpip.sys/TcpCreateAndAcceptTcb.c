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
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdi
  int *v23; // rax
  volatile signed __int32 *v24; // rdx
  int v25; // ecx
  __int64 v26; // rax
  __int64 (__fastcall *v27)(__int64); // rax
  __int64 v28; // r12
  int ThreadObjectCompartmentId; // esi
  _QWORD **v30; // rcx
  _QWORD *v31; // rdx
  volatile signed __int32 *v32; // rsi
  __int64 v33; // rdx
  signed __int32 v34; // eax
  __int64 v35; // rcx
  volatile signed __int32 *v36; // rax
  __int64 v37; // rax
  __int64 v38; // r8
  int v39; // eax
  unsigned int v40; // eax
  void *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 (__fastcall *v45)(__int64 *); // rax
  int v46; // eax
  unsigned __int8 v47; // al
  __int64 v48; // rdx
  char v49; // al
  char v50; // cl
  char v51; // cl
  int v52; // r9d
  char v53; // r8
  char v54; // al
  int v55; // ecx
  __int64 v56; // rsi
  __int64 v57; // rax
  __int64 v58; // r8
  __int64 v59; // rsi
  __int64 *v60; // rcx
  __int64 (__fastcall *v61)(); // rax
  __int64 v62; // r8
  int v63; // eax
  __int64 v64; // rdx
  int v65; // ecx
  __int64 v66; // rax
  bool v67; // zf
  __int16 *v68; // r12
  unsigned __int64 v69; // r8
  __int16 v70; // cx
  _BYTE *v71; // rdx
  int v72; // ecx
  unsigned __int64 v73; // r8
  __int16 v74; // dx
  unsigned int v75; // edx
  void *v76; // r13
  __int64 v77; // rbx
  int v78; // eax
  __int64 v79; // rcx
  __int64 v80; // r9
  __int16 v81; // cx
  __int64 v82; // rcx
  __int64 v83; // rsi
  __int64 v84; // rax
  __int64 (__fastcall *v85)(__int64); // rax
  __int64 v86; // rax
  __int64 v87; // rcx
  __int64 v88; // r12
  volatile signed __int32 *v89; // rbx
  __int64 v90; // rbx
  int v91; // r8d
  unsigned int v92; // eax
  __int64 v93; // rdx
  unsigned int v94; // eax
  void (__fastcall *v95)(_DWORD *); // rax
  __int64 v96; // r8
  __int64 *v97; // rdx
  __int64 v98; // r9
  __int64 v99; // rax
  __int64 v100; // rdx
  __int64 *v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rcx
  __int64 (__fastcall *v104)(); // rax
  unsigned int v105; // eax
  __int16 v106; // ax
  _DWORD *v107; // rax
  PVOID v108; // rbx
  volatile signed __int32 *v109; // rax
  __int64 *v110; // rax
  unsigned __int16 v111; // dx
  __int64 v112; // rcx
  __int64 v113; // rbx
  __int64 v114; // rcx
  __int64 v115; // rdx
  int v116; // r8d
  int v117; // ebx
  unsigned int v118; // eax
  unsigned __int32 v119; // eax
  unsigned int v120; // r13d
  signed int inserted; // eax
  __int64 *v122; // rdx
  __int64 v123; // rax
  __int64 v124; // r8
  __int64 *v125; // rcx
  __int64 v126; // r14
  KSPIN_LOCK *v127; // r15
  unsigned __int64 v128; // rbx
  unsigned __int64 v129; // rbx
  __int64 v130; // r15
  __int64 *v131; // rax
  KSPIN_LOCK *v132; // rcx
  __int64 v133; // rax
  __int64 v134; // r12
  KSPIN_LOCK *v135; // rcx
  bool v136; // sf
  ULONG ActiveProcessorCount; // eax
  __int64 v138; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  unsigned __int8 v141; // r15
  volatile signed __int32 *v142; // r14
  unsigned int v143; // esi
  signed __int32 v144; // esi
  _DWORD *v145; // r14
  size_t v146; // r8
  __int64 v147; // rsi
  char *v148; // rsi
  __int64 v149; // rax
  _DWORD *v150; // r12
  char *v151; // rsi
  int v152; // r9d
  int v153; // r8d
  int v154; // edx
  int v155; // r11d
  int v156; // r11d
  int v157; // r10d
  int v158; // edx
  int v159; // r8d
  int v160; // r13d
  int v161; // r9d
  int v162; // r10d
  int v163; // edx
  int v164; // r8d
  int v165; // r9d
  int v166; // r11d
  int v167; // r15d
  int v168; // edx
  int v169; // r8d
  int v170; // r10d
  int v171; // r11d
  int v172; // r9d
  int v173; // r10d
  int v174; // r8d
  int v175; // edx
  int v176; // r11d
  int v177; // r9d
  int v178; // r10d
  int v179; // r8d
  int v180; // edx
  int v181; // r11d
  int v182; // r9d
  int v183; // r10d
  int v184; // edx
  int v185; // r8d
  int v186; // r9d
  int v187; // r10d
  int v188; // edx
  int v189; // r8d
  int v190; // r9d
  int v191; // r10d
  int v192; // r11d
  int v193; // edx
  int v194; // r8d
  int v195; // r9d
  int v196; // r10d
  int v197; // r11d
  int v198; // r8d
  int v199; // edx
  int v200; // r9d
  int v201; // ecx
  int v202; // r10d
  int v203; // r8d
  int v204; // edx
  int v205; // r9d
  int v206; // ecx
  int v207; // r10d
  int v208; // r8d
  int v209; // edx
  int v210; // r9d
  int v211; // ecx
  int v212; // r10d
  int v213; // r8d
  int v214; // edx
  int v215; // ecx
  int v216; // eax
  unsigned __int64 v217; // rax
  __int64 v218; // rdx
  __int64 result; // rax
  volatile signed __int32 *v220; // r10
  __int32 v221; // ecx
  unsigned int v222; // edx
  unsigned int v223; // ecx
  __int32 v224; // eax
  bool v225; // al
  int v226; // eax
  __int64 v227; // rdx
  char v228; // cl
  int v229; // ecx
  unsigned int v230; // ecx
  int v231; // eax
  __int64 v232; // r9
  __int64 v233; // rcx
  int v234; // eax
  int v235; // eax
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  char *v237; // rsi
  char *v238; // r8
  ADDRESS_FAMILY v239; // cx
  UCHAR v240; // al
  int v241; // edx
  __int64 v242; // r8
  char v243; // r10
  signed __int64 v244; // rcx
  signed __int64 v245; // rcx
  char v246; // al
  __int64 v247; // rdx
  __int64 v248; // rdx
  int v249; // eax
  __int16 v250; // ax
  int updated; // esi
  __int64 v252; // [rsp+20h] [rbp-E0h]
  __int64 v253; // [rsp+20h] [rbp-E0h]
  __int64 v254; // [rsp+28h] [rbp-D8h]
  char v255; // [rsp+28h] [rbp-D8h]
  KIRQL v256; // [rsp+60h] [rbp-A0h]
  KIRQL v257; // [rsp+60h] [rbp-A0h]
  unsigned int v258; // [rsp+64h] [rbp-9Ch]
  char v259; // [rsp+68h] [rbp-98h] BYREF
  KIRQL v260[3]; // [rsp+69h] [rbp-97h] BYREF
  int v261; // [rsp+6Ch] [rbp-94h]
  unsigned int v262; // [rsp+70h] [rbp-90h]
  int v263; // [rsp+74h] [rbp-8Ch]
  int v264; // [rsp+78h] [rbp-88h]
  void *Src; // [rsp+80h] [rbp-80h]
  __int64 v266; // [rsp+88h] [rbp-78h]
  IN_ADDR *v267; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *CompartmentUnderLock; // [rsp+98h] [rbp-68h]
  unsigned int v269; // [rsp+A0h] [rbp-60h] BYREF
  int v270; // [rsp+A4h] [rbp-5Ch] BYREF
  int v271; // [rsp+A8h] [rbp-58h]
  int v272; // [rsp+ACh] [rbp-54h]
  int v273; // [rsp+B0h] [rbp-50h]
  int v274; // [rsp+B4h] [rbp-4Ch]
  PKSPIN_LOCK SpinLock; // [rsp+B8h] [rbp-48h]
  unsigned int v276; // [rsp+C0h] [rbp-40h] BYREF
  int v277; // [rsp+C4h] [rbp-3Ch]
  __int64 v278; // [rsp+C8h] [rbp-38h]
  __int64 v279; // [rsp+D0h] [rbp-30h]
  volatile signed __int32 *v280; // [rsp+D8h] [rbp-28h] BYREF
  volatile signed __int32 *v281; // [rsp+E0h] [rbp-20h]
  int v282; // [rsp+E8h] [rbp-18h]
  int v283; // [rsp+ECh] [rbp-14h]
  _WORD Argument2[2]; // [rsp+F0h] [rbp-10h] BYREF
  int v285; // [rsp+F4h] [rbp-Ch]
  __int64 v286; // [rsp+F8h] [rbp-8h]
  __int64 v287; // [rsp+100h] [rbp+0h]
  __int64 v288; // [rsp+108h] [rbp+8h]
  __int16 v289; // [rsp+110h] [rbp+10h]
  __int16 v290; // [rsp+112h] [rbp+12h]
  int v291; // [rsp+114h] [rbp+14h]
  int v292; // [rsp+118h] [rbp+18h]
  int v293; // [rsp+11Ch] [rbp+1Ch]
  __int64 v294; // [rsp+120h] [rbp+20h]
  unsigned int *v295; // [rsp+128h] [rbp+28h]
  __int128 v296; // [rsp+130h] [rbp+30h] BYREF
  __int128 v297; // [rsp+140h] [rbp+40h]
  _BYTE *v298; // [rsp+150h] [rbp+50h]
  __int64 v299; // [rsp+158h] [rbp+58h] BYREF
  __int64 v300; // [rsp+160h] [rbp+60h]
  __int64 *v301; // [rsp+168h] [rbp+68h]
  __int64 v302; // [rsp+170h] [rbp+70h] BYREF
  __int64 v303[2]; // [rsp+178h] [rbp+78h] BYREF
  __int128 v304; // [rsp+188h] [rbp+88h]
  _QWORD v305[6]; // [rsp+198h] [rbp+98h] BYREF
  _KLOCK_QUEUE_HANDLE v306; // [rsp+1C8h] [rbp+C8h] BYREF
  _KLOCK_QUEUE_HANDLE v307; // [rsp+1E0h] [rbp+E0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1F8h] [rbp+F8h] BYREF
  _KLOCK_QUEUE_HANDLE v309; // [rsp+210h] [rbp+110h] BYREF
  _KLOCK_QUEUE_HANDLE v310; // [rsp+228h] [rbp+128h] BYREF
  _QWORD v311[20]; // [rsp+240h] [rbp+140h] BYREF
  __int64 v312[18]; // [rsp+2E0h] [rbp+1E0h] BYREF
  GUID v313; // [rsp+370h] [rbp+270h] BYREF
  unsigned __int128 v314; // [rsp+380h] [rbp+280h] BYREF
  GUID v315; // [rsp+390h] [rbp+290h] BYREF
  GUID v316; // [rsp+3A0h] [rbp+2A0h] BYREF
  unsigned __int128 v317; // [rsp+3B0h] [rbp+2B0h] BYREF
  GUID v318; // [rsp+3C0h] [rbp+2C0h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v14 = a3;
  v294 = a5;
  v295 = a6;
  SpinLock = a7;
  v266 = a8;
  v267 = (IN_ADDR *)a9;
  v279 = a11;
  Src = a3;
  v258 = LockArray_high;
  if ( a3 )
  {
    LOWORD(v261) = a3[66];
    v17 = a3 + 67;
  }
  else
  {
    v17 = (_WORD *)a4;
    LOWORD(v261) = *(_WORD *)(a4 + 2);
  }
  LOWORD(v263) = *v17;
  v18 = (char *)TcpTcbPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v18[176] )
  {
    PplpLazyInitializeLookasideList((__int64)TcpTcbPool, (__int64)(v18 + 64));
  }
  v19 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v18 + 64));
  v22 = (__int64)v19;
  if ( !v19 )
  {
    if ( SpinLock )
    {
      InetInspectCleanupEndpoint(SpinLock, v20);
    }
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v21,
        L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
    }
    goto LABEL_279;
  }
  memset(v19, 0, 0x68uLL);
  memset((void *)(v22 + 108), 0, 0x190uLL);
  memset((void *)(v22 + 512), 0, 0x2C0uLL);
  *(_DWORD *)(v22 + 508) = 3;
  *(_DWORD *)(v22 + 104) = 1;
  KeInitializeSpinLock((PKSPIN_LOCK)v22);
  *(_DWORD *)(v22 + 120) |= 1u;
  *(_QWORD *)(v22 + 624) = v22 + 600;
  *(_DWORD *)(v22 + 764) ^= (TcpGlobalDefaultTemplate ^ *(_DWORD *)(v22 + 764)) & 0xFFFFFF;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v22 + 880));
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v22 + 896));
  *(_WORD *)(v22 + 814) |= 1u;
  *(_DWORD *)(v22 + 120) &= 0xFFF3FFFF;
  *(_DWORD *)(v22 + 1160) = -1;
  *(_QWORD *)(v22 + 1032) = 0LL;
  *(_QWORD *)(v22 + 1040) = 0LL;
  *(_QWORD *)(v22 + 1056) = v22 + 1048;
  *(_QWORD *)(v22 + 1048) = v22 + 1048;
  *(_WORD *)(v22 + 1004) = 1;
  *(_WORD *)(v22 + 814) ^= (*(_WORD *)(v22 + 814) ^ ((_WORD)TcpBatchOptimizationEnabled << 11)) & 0x800;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v22 + 872));
  v23 = *(int **)(a1 + 88);
  v24 = *(volatile signed __int32 **)(a2 + 40);
  v281 = 0LL;
  v283 = 0;
  v25 = *v23;
  v26 = *(_QWORD *)(a2 + 48);
  v280 = v24;
  v282 = v25;
  v264 = v25;
  v27 = *(__int64 (__fastcall **)(__int64))(v26 + 216);
  CompartmentUnderLock = v24;
  if ( v27 == IpNlpReferenceCompartment )
  {
    v28 = *(_QWORD *)v24;
    if ( v25 )
    {
      ThreadObjectCompartmentId = v25;
    }
    else
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
      v264 = ThreadObjectCompartmentId;
    }
    v256 = KfRaiseIrql(2u);
    memset(&v306, 0, sizeof(v306));
    _InterlockedIncrement((volatile signed __int32 *)(v28 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v28 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v28 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v28 + 19848), &v306);
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v306);
    }
    v30 = (_QWORD **)(*(_QWORD *)(v28 + 19840)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v28 + 19836) - 1)));
    v31 = *v30;
    if ( *v30 == v30 )
    {
LABEL_211:
      v32 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v32 = (volatile signed __int32 *)(v31 - 6);
        if ( *((_DWORD *)v31 - 12) == v264 )
        {
          break;
        }
        v31 = (_QWORD *)*v31;
        if ( v31 == v30 )
        {
          goto LABEL_211;
        }
      }
      _InterlockedIncrement(v32 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v28 + 19856));
    KeLowerIrql(v256);
    if ( v32 )
    {
      v33 = *(_QWORD *)CompartmentUnderLock
          + 72 * (*(unsigned __int16 *)(*((_QWORD *)CompartmentUnderLock + 5) + 4LL) + 7LL);
      while ( 1 )
      {
        v34 = *(_DWORD *)(v33 + 52);
        if ( (v34 & 1) != 0 )
        {
          break;
        }
        v35 = (unsigned int)(v34 + 2);
        if ( v34 == _InterlockedCompareExchange((volatile signed __int32 *)(v33 + 52), v35, v34) )
        {
          v14 = Src;
          v281 = v32;
          LockArray_high = v258;
          goto LABEL_19;
        }
      }
      IppDereferenceCompartment((PVOID)v32);
    }
    LockArray_high = v258;
    v14 = Src;
    goto LABEL_214;
  }
  if ( (int)v27((__int64)&v280) < 0 )
  {
LABEL_214:
    *(_QWORD *)(v22 + 1120) = 0LL;
    goto LABEL_215;
  }
LABEL_19:
  v36 = v281;
  *(_QWORD *)(v22 + 1120) = v281;
  if ( !v36 )
  {
LABEL_215:
    if ( SpinLock )
    {
      InetInspectCleanupEndpoint(SpinLock, v33);
    }
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)TcpTcbPool, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, (PVOID)v22);
    goto LABEL_279;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    *(_QWORD *)v313.Data4 = 0LL;
    *(_QWORD *)&v313.Data1 = v22;
    LODWORD(v252) = 6;
    EtwEx_tidActivityInfo(v35, &ActivityStart, &v313, 2LL, v252);
  }
  v37 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(v22 + 8) = v37;
  _InterlockedIncrement((volatile signed __int32 *)(v37 + 16));
  *(_QWORD *)(v22 + 16) = a2;
  v38 = *(_QWORD *)(a2 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v38
                                    + (unsigned int)(*(_DWORD *)(v38 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v38 + 20)))),
          2uLL) & 1) != 0 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 24), 2uLL);
  }
  *(_WORD *)(v22 + 822) = *(_WORD *)(a2 + 24);
  v39 = *(_DWORD *)(v22 + 116);
  if ( *(_QWORD *)(a1 + 40) == a2 )
  {
    v40 = v39 & 0xFFFFFFEF;
  }
  else
  {
    v40 = v39 | 0x10;
  }
  *(_DWORD *)(v22 + 116) = v40;
  *(_QWORD *)(v22 + 832) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  if ( v14 )
  {
    *(_QWORD *)(v22 + 912) = v14[12];
    v225 = (*((_BYTE *)v14 + 139) & 4) != 0;
    v14[12] = 0LL;
    *(_WORD *)(v22 + 814) = *(_WORD *)(v22 + 814) & 0xFF7F | (v225 << 7);
  }
  else
  {
    *(_QWORD *)(v22 + 912) = SpinLock;
  }
  v41 = *(void **)(a1 + 48);
  *(_QWORD *)(v22 + 856) = v41;
  ObfReferenceObject(v41);
  v42 = *(_QWORD *)(v22 + 16);
  *(_QWORD *)(v22 + 904) = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 40) == v42 )
  {
    v43 = *(_QWORD *)(a1 + 272);
  }
  else if ( v42 == *(_QWORD *)(a1 + 296) )
  {
    v43 = *(_QWORD *)(a1 + 288);
  }
  else
  {
    v43 = 0LL;
  }
  v303[0] = *(_QWORD *)(v42 + 40);
  v44 = *(_QWORD *)(v42 + 48);
  v304 = 0LL;
  v303[1] = v43;
  v45 = *(__int64 (__fastcall **)(__int64 *))(v44 + 272);
  if ( v45 == IpNlpInheritSessionInfo )
  {
    v46 = IpNlpInheritSessionInfo(v303);
  }
  else
  {
    v46 = v45(v303);
  }
  if ( v46 < 0 )
  {
    *(_QWORD *)(v22 + 920) = 0LL;
    v47 = 0;
  }
  else
  {
    *(_QWORD *)(v22 + 920) = v304;
    v47 = BYTE8(v304);
  }
  v48 = *(_QWORD *)(v22 + 16);
  *(_DWORD *)(v22 + 816) ^= (*(_DWORD *)(v22 + 816) ^ (v47 << 17)) & 0x20000;
  *(_OWORD *)(v22 + 768) = *(_OWORD *)(a1 + 232);
  *(_OWORD *)(v22 + 784) = *(_OWORD *)(a1 + 248);
  *(_QWORD *)(v22 + 800) = *(_QWORD *)(a1 + 264);
  *(_WORD *)(v22 + 814) &= (*(_BYTE *)(v22 + 806) >> 7 << 11) | 0xF7FF;
  v49 = *(_BYTE *)(v22 + 803);
  if ( (v49 & 4) == 0 )
  {
    if ( *(_BYTE *)(v48 + 156) )
    {
      v50 = 2;
    }
    else
    {
      v50 = 0;
    }
    *(_BYTE *)(v22 + 803) = v50 | v49 & 0xFD;
  }
  v51 = *(_BYTE *)(v22 + 801);
  if ( (v51 & 2) == 0 )
  {
    v52 = *(unsigned __int8 *)(v48 + 185);
    if ( v52 == 2 )
    {
      v51 = v51 & 0xF3 | 8;
LABEL_42:
      *(_BYTE *)(v22 + 801) = v51;
      goto LABEL_43;
    }
    if ( !*(_BYTE *)(v48 + 185) )
    {
      v51 &= ~4u;
      goto LABEL_42;
    }
    if ( v52 == 1 )
    {
      v51 |= 4u;
      goto LABEL_42;
    }
  }
LABEL_43:
  v53 = *(_BYTE *)(v22 + 800);
  if ( (v53 & 0x40) == 0 )
  {
    *(_DWORD *)(v22 + 772) = *(_DWORD *)(v48 + 164);
    *(_DWORD *)(v22 + 776) = *(_DWORD *)(v48 + 168);
  }
  if ( (v53 & 0x20) == 0 )
  {
    if ( *(_BYTE *)(v48 + 157) )
    {
      v54 = 0x80;
    }
    else
    {
      v54 = 0;
    }
    *(_BYTE *)(v22 + 801) = v54 | v51 & 0x7F;
  }
  v55 = TcpPacingRate;
  *(_BYTE *)(v22 + 796) = *(_BYTE *)(v48 + 163);
  if ( v55 )
  {
    *(_BYTE *)(v22 + 806) = *(_BYTE *)(v22 + 806) & 0xF1 | 8;
    *(_DWORD *)(v22 + 512) = v55;
  }
  else
  {
    *(_BYTE *)(v22 + 806) ^= (*(_BYTE *)(v22 + 806) ^ (2 * *(_BYTE *)(v48 + 200))) & 0xE;
  }
  if ( *(_BYTE *)(v48 + 224) )
  {
    *(_WORD *)(v22 + 788) = *(_WORD *)(v48 + 208);
  }
  if ( !*(_BYTE *)(v48 + 219) )
  {
    *(_BYTE *)(v22 + 805) &= ~0x80u;
  }
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v22 + 814) < 0) && unk_1C0222706 < 0 )
  {
    LODWORD(v252) = (int)(*(_DWORD *)(v22 + 764) << 8) >> 8;
    v314 = (unsigned __int64)v22;
    McTemplateK0pqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v48,
      (const GUID *)&v314,
      v22,
      v252,
      L"Initializing Template Accept TCB");
  }
  v56 = *(_QWORD *)(v22 + 920);
  v57 = *(_QWORD *)(v22 + 16);
  CompartmentUnderLock = **(volatile signed __int32 ***)(v266 + 8);
  v278 = v57;
  memset(v311, 0, 0x98uLL);
  v311[8] = v267;
  v311[2] = v56;
  LODWORD(v311[3]) = 0;
  v311[4] = 0LL;
  LODWORD(v311[7]) = a10;
  if ( CompartmentUnderLock )
  {
    v311[0] = CompartmentUnderLock;
  }
  else
  {
    LODWORD(v311[1]) = 0;
  }
  v59 = v266;
  v311[9] = v266;
  v60 = *(__int64 **)(v278 + 40);
  v61 = *(__int64 (__fastcall **)())(*(_QWORD *)(v278 + 48) + 64LL);
  if ( v61 == IpNlpJoinPath )
  {
    v62 = v311[15];
    if ( v311[15] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v311[15] + 80LL));
      v64 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v62 + 84) = (v64 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v64) >> 1)) >> 8;
      v66 = v311[15];
      *(_QWORD *)(v22 + 24) = v311[15];
      goto LABEL_62;
    }
    v63 = IppJoinPath(*v60, (__int64)v311);
  }
  else
  {
    v63 = ((__int64 (__fastcall *)(__int64 *, _QWORD *, __int64, unsigned __int64))v61)(
            v60,
            v311,
            v58,
            0xFFFFF78000000008uLL);
  }
  v65 = v63;
  v262 = v63;
  v66 = v311[15];
  *(_QWORD *)(v22 + 24) = v311[15];
  if ( v65 < 0 )
  {
    if ( (unk_1C0222701 & 2) != 0 )
    {
      v237 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 40) != a2, v59, v261);
      v238 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL),
               *(_QWORD *)(a1 + 40) != a2,
               1,
               v267,
               a10,
               v263);
      if ( dword_1C021B774 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(v22 + 814) < 0) && (unk_1C0222701 & 2) != 0 )
        {
          v239 = *(_WORD *)v238;
          *(_QWORD *)v315.Data4 = 0LL;
          *(_QWORD *)&v315.Data1 = a1;
          SOCKADDR_SIZE(v239);
          v240 = SOCKADDR_SIZE(*(_WORD *)v237);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE_V1,
            &v315,
            v240,
            (__int64)v237,
            v241,
            v242,
            v262,
            v243,
            v243,
            v22,
            v243);
        }
      }
    }
    *(_DWORD *)(v22 + 116) |= 0x20000000u;
    TcpDereferenceTcb(v22);
    goto LABEL_278;
  }
LABEL_62:
  if ( !TcpipIsServerSKU && (int)InetEnablePathBandwidthAf(*(_QWORD *)(v22 + 16), v66, 1u, 1u) >= 0 )
  {
    *(_WORD *)(v22 + 814) |= 4u;
  }
  if ( dword_1C021B774 && (unk_1C0222701 & 0x40) != 0 )
  {
    v255 = *(_DWORD *)(v22 + 132);
    *(_QWORD *)v316.Data4 = 0LL;
    *(_QWORD *)&v316.Data1 = a1;
    McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v64, &v316, 1, 3, v255, v22);
  }
  *(_DWORD *)(v22 + 108) = 3;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v22 + 896));
  v67 = Src == 0LL;
  v68 = (__int16 *)(v22 + 112);
  v69 = v279;
  v70 = v263;
  *(_QWORD *)(v22 + 80) = a12;
  *(_WORD *)(v22 + 112) = v261;
  *(_QWORD *)(v22 + 56) = v69;
  *(_WORD *)(v22 + 114) = v70;
  if ( v67 )
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(v22 + 16) + 24LL) == 23 )
    {
      RngGetBufferRngPool(
        (__int64)PartitionTable + 192 * (v69 % (unsigned __int16)PartitionCount) + 80,
        v69 % (unsigned __int16)PartitionCount,
        (char *)(v22 + 452));
    }
    v71 = (_BYTE *)(a4 + 20);
    v72 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 14), 8);
    *(_DWORD *)(v22 + 152) = v72;
    *(_DWORD *)(v22 + 160) = v72;
    v73 = a4 + 4 * (*(unsigned __int8 *)(a4 + 12) >> 4);
    v298 = 0LL;
    v296 = 0LL;
    v297 = 0LL;
    if ( a4 + 20 < v73 )
    {
      while ( *v71 == 1 )
      {
        ++v71;
LABEL_71:
        if ( (unsigned __int64)v71 >= v73 )
        {
          goto LABEL_72;
        }
      }
      switch ( *v71 )
      {
        case 0:
          break;
        case 2:
          if ( v73 - (unsigned __int64)v71 >= 4 && v71[1] == 4 )
          {
            *(_QWORD *)&v296 = v71;
            v71 += 4;
            goto LABEL_71;
          }
          break;
        case 3:
          if ( v73 - (unsigned __int64)v71 >= 3 && v71[1] == 3 )
          {
            *((_QWORD *)&v296 + 1) = v71;
            v71 += 3;
            goto LABEL_71;
          }
          break;
        case 4:
          if ( v73 - (unsigned __int64)v71 >= 2 && v71[1] == 2 )
          {
            *(_QWORD *)&v297 = v71;
            v71 += 2;
            goto LABEL_71;
          }
          break;
        case 8:
          if ( v73 - (unsigned __int64)v71 >= 0xA && v71[1] == 10 )
          {
            *((_QWORD *)&v297 + 1) = v71;
            v71 += 10;
            goto LABEL_71;
          }
          break;
        case 0x22:
          if ( v73 - (unsigned __int64)v71 >= 2 )
          {
            v244 = (unsigned __int8)v71[1];
            if ( v244 <= (__int64)(v73 - (_QWORD)v71) && ((_BYTE)v244 == 2 || (unsigned __int8)(v244 - 6) <= 0xCu) )
            {
              v298 = v71;
              v71 += v244;
              goto LABEL_71;
            }
          }
          break;
        default:
          if ( v73 - (unsigned __int64)v71 >= 2 )
          {
            v245 = (unsigned __int8)v71[1];
            if ( (__int64)(v73 - (_QWORD)v71) >= v245 && (unsigned __int8)v245 >= 2u )
            {
              v71 += v245;
              goto LABEL_71;
            }
          }
          break;
      }
    }
LABEL_72:
    TcpApplySynOptionsToTcb(
      v22,
      &v296,
      1,
      *(_BYTE *)(a4 + 13),
      &v267->S_un.S_un_b.s_b1,
      *(unsigned __int16 *)(a2 + 72),
      v258);
    v74 = 0;
    *(_DWORD *)(v22 + 816) ^= (*(_DWORD *)(v22 + 816) ^ (*(unsigned __int8 *)(a2 + 162) << 12)) & 0x1000;
    if ( (*(_BYTE *)(a4 + 13) & 0xC0) == 0xC0 )
    {
      v74 = 4096;
    }
    v75 = *(_DWORD *)(v22 + 816) & (*(_DWORD *)&v74 | 0xFFFFEFFF);
    *(_DWORD *)(v22 + 816) = v75;
    if ( (v75 & 0x1000) != 0 )
    {
      *(_DWORD *)(v22 + 816) = v75 & 0xFFFF9FFF | 0x2000;
    }
    if ( dword_1C021B774 )
    {
      *(_WORD *)(v22 + 814) = *(_WORD *)(v22 + 814) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                   *(_WORD *)(*(_QWORD *)(v22 + 16) + 24LL),
                                                                   ***(_DWORD ***)(**(_QWORD **)(v22 + 24) + 8LL),
                                                                   **(_QWORD **)(**(_QWORD **)(v22 + 24) + 16LL),
                                                                   *(_QWORD *)(*(_QWORD *)(v22 + 24) + 16LL),
                                                                   v22 + 112,
                                                                   v22 + 114,
                                                                   *(PEPROCESS *)(v22 + 856)) & 1) << 7);
    }
    v76 = Src;
  }
  else
  {
    v76 = Src;
    *(_WORD *)(v22 + 166) = *((_WORD *)Src + 84);
    v226 = *((_DWORD *)v76 + 37);
    *(_DWORD *)(v22 + 152) = v226;
    *(_DWORD *)(v22 + 160) = v226;
    *(_DWORD *)(v22 + 452) = *((_DWORD *)v76 + 41);
    *(_BYTE *)(v22 + 801) ^= (*(_BYTE *)(v22 + 801) ^ (*((_BYTE *)v76 + 138) >> 2)) & 0x10;
    *(_BYTE *)(v22 + 812) = *((_BYTE *)v76 + 171);
    TcpTcbApplyRcvWndScaleFactor(v22, *((_BYTE *)v76 + 170));
    v228 = *(_BYTE *)(v22 + 801) ^ (*(_BYTE *)(v22 + 801) ^ (*((_BYTE *)v76 + 138) >> 3)) & 4;
    *(_BYTE *)(v22 + 801) = v228;
    if ( (v228 & 4) != 0 )
    {
      *(_DWORD *)(v22 + 748) = *((_DWORD *)v76 + 40);
      *(_DWORD *)(v22 + 736) = *((_DWORD *)v76 + 38);
      *(_DWORD *)(v22 + 740) = *((_DWORD *)v76 + 39);
    }
    *(_BYTE *)(v22 + 801) = v228 ^ (v228 ^ (*((_BYTE *)v76 + 138) >> 4)) & 1;
    v229 = *((_DWORD *)v76 + 44);
    *(_DWORD *)(v22 + 764) = v229;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v22 + 814) < 0) && unk_1C0222706 < 0 )
    {
      LODWORD(v252) = v229 << 8 >> 8;
      v317 = (unsigned __int64)v22;
      McTemplateK0pqz_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v227,
        (const GUID *)&v317,
        v22,
        v252,
        L"Initializing Template Accept from SYN_TCB");
    }
    *(_WORD *)(v22 + 788) = *((_WORD *)v76 + 86);
    TcpApplySynOptionsToTcb(v22, 0LL, (*((_BYTE *)v76 + 139) & 2) != 0, 0, 0LL, 0, v258);
    v230 = *(_DWORD *)(v22 + 816) & 0xFFFFEFFF | (32 * (*((_BYTE *)v76 + 138) & 0x80));
    *(_DWORD *)(v22 + 816) = v230;
    if ( (v230 & 0x1000) != 0 )
    {
      *(_DWORD *)(v22 + 816) = v230 & 0xFFFF9FFF | 0x2000;
    }
  }
  v77 = *(_QWORD *)(v22 + 912);
  *(_DWORD *)(v22 + 552) = *(_DWORD *)(v22 + 768);
  if ( *(_DWORD *)(v77 + 40) == 6 )
  {
    v78 = *(_DWORD *)(v77 + 48);
    if ( (v78 & 0x10) == 0 )
    {
      *(_QWORD *)(v77 + 352) = v22;
      if ( *(_QWORD *)(v22 + 24) )
      {
        if ( (v78 & 0x100000) == 0 && (*(_BYTE *)(v77 + 328) & 1) != 0 )
        {
          v79 = *(_QWORD *)(v77 + 472);
          if ( *(_DWORD *)(v79 + 24) == 3 )
          {
            IppDereferenceLocalMulticastAddress((char *)v79);
          }
          else
          {
            v80 = *(_QWORD *)(v79 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v80
                                              + (unsigned int)(*(_DWORD *)(v80 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v80 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v80 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              IppCleanupLocalAddress((PVOID)v79);
            }
          }
        }
        if ( (*(_DWORD *)(v77 + 52) & 0x10) == 0 )
        {
          *(_QWORD *)(v77 + 472) = **(_QWORD **)(v22 + 24);
        }
        *(_WORD *)(v77 + 62) = *v68;
        *(_QWORD *)(v77 + 32) = *(_QWORD *)(*(_QWORD *)(v22 + 24) + 16LL);
        *(_WORD *)(v77 + 64) = *(_WORD *)(v22 + 114);
        v81 = *(_WORD *)(*(_QWORD *)(v22 + 16) + 24LL);
        if ( *(_WORD *)(v77 + 60) != v81 )
        {
          *(_WORD *)(v77 + 60) = v81;
        }
      }
    }
  }
  memset(v312, 0, 0x88uLL);
  v82 = *(_QWORD *)(v22 + 16);
  v83 = *(_QWORD *)(v22 + 24);
  v301 = v312;
  v300 = *(_QWORD *)(v22 + 920);
  v84 = *(_QWORD *)(v82 + 48);
  v302 = 0LL;
  v299 = v83;
  v85 = *(__int64 (__fastcall **)(__int64))(v84 + 80);
  if ( v85 == IpNlpQueryPathInformation )
  {
    v86 = *(_QWORD *)v83;
    memset(&v310, 0, sizeof(v310));
    v87 = **(_QWORD **)(v86 + 8);
    if ( *(_DWORD *)(v87 + 20) != *(_DWORD *)(v83 + 24) )
    {
      RtlAcquireScalableWriteLock(v87 + 768, &v310);
      IppValidatePathUnderLock(v83);
      KeReleaseInStackQueuedSpinLock(&v310);
    }
    LODWORD(v266) = *(_DWORD *)(v83 + 28);
    if ( v312[14] )
    {
      if ( *(_DWORD *)v312[14] == 1634496585 )
      {
        IppDereferenceLocalAddress(v312[14]);
      }
      else if ( *(_DWORD *)v312[14] == 1701736521 )
      {
        IppDereferenceNeighbor(v312[14]);
      }
    }
    v88 = **(_QWORD **)(*(_QWORD *)v83 + 8LL) + 768LL;
    v257 = KfRaiseIrql(2u);
    LODWORD(v267) = HIDWORD(KeGetPcr()[1].LockArray);
    v89 = (volatile signed __int32 *)(v88 + (((*(_DWORD *)(v88 + 8) & (unsigned int)v267) + 1LL) << 6));
    memset(&v307, 0, sizeof(v307));
    _InterlockedIncrement(v89);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v88) )
    {
      _InterlockedDecrement(v89);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v88, &v307);
      _InterlockedIncrement(v89);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v307);
    }
    v90 = *(_QWORD *)(v83 + 168);
    if ( v90 )
    {
      if ( *(_DWORD *)v90 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v90 + 32), 1);
      }
      else if ( *(_DWORD *)v90 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v90 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v88 + 8) & (unsigned int)v267) + 1LL) << 6) + v88));
    KeLowerIrql(v257);
    if ( v90 && *(_DWORD *)v90 == 1701736521 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v90 + 16) + 88LL) == 1 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(**(_QWORD **)(v90 + 8) + 40LL) + 288LL))(
          v83,
          *(_QWORD *)(*(_QWORD *)v83 + 8LL));
      }
      else
      {
        IppDereferenceNeighbor(v90);
        v90 = 0LL;
      }
    }
    v312[14] = v90;
    IppFillPathInformation(v83, v300, (__int64)v312, &v302);
    v68 = (__int16 *)(v22 + 112);
    HIDWORD(v312[15]) = v266;
  }
  else if ( (int)v85((__int64)&v299) < 0 )
  {
    goto LABEL_176;
  }
  if ( *(__int64 *)((char *)&v312[3] + 4) == 1000000 )
  {
LABEL_176:
    v91 = 0;
    v92 = 24000000;
    goto LABEL_107;
  }
  v91 = 4 * LODWORD(v312[4]);
  v92 = 8 * HIDWORD(v312[3]);
LABEL_107:
  *(_DWORD *)(v22 + 720) = v92;
  *(_DWORD *)(v22 + 724) = v91;
  v93 = v312[14];
  v94 = v92 >> 3;
  *(_DWORD *)(v22 + 732) = v94;
  *(_DWORD *)(v22 + 728) = v94;
  if ( v93 )
  {
    v95 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)(v22 + 16) + 48LL) + 128LL);
    if ( v95 == IpNlpDereferenceNextHop )
    {
      if ( *(_DWORD *)v93 == 1634496585 )
      {
        IppDereferenceLocalAddress(v93);
      }
      else if ( *(_DWORD *)v93 == 1701736521 )
      {
        if ( *(_DWORD *)(v93 + 4) == 2 && (*(_BYTE *)(v93 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v93 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v93 + 8) + 344LL) + 56LL));
        }
        if ( *(int *)(v93 + 4) <= 0 )
        {
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v93 + 4), 0xFFFFFFFF) == 1 )
        {
          IppCleanupNeighbor((_QWORD *)v93);
        }
      }
    }
    else
    {
      v95((_DWORD *)v93);
    }
  }
  if ( *(_DWORD *)(v22 + 108) == 2 )
  {
    v246 = *(_BYTE *)(v22 + 801) ^ (*(_BYTE *)(v22 + 801) ^ (16 * TcpTcbIsRcvBufTuningEnabled(
                                                                    *(_QWORD *)(v22 + 16),
                                                                    v22))) & 0x10;
    *(_BYTE *)(v22 + 801) = v246;
    if ( (v246 & 0x10) != 0 )
    {
      TcpTcbSelectRcvWndScaleFactor(v22);
    }
    else
    {
      v136 = *(char *)(v22 + 800) < 0;
      *(_BYTE *)(v22 + 813) = 0;
      if ( v136 && *(_DWORD *)(v22 + 768) > 0xFFFFu )
      {
        *(_DWORD *)(v22 + 768) = 0xFFFF;
      }
    }
  }
  v96 = *(_QWORD *)(v22 + 16);
  v97 = *(__int64 **)(v22 + 24);
  v305[5] = 0LL;
  v305[4] = 6LL;
  v98 = *(_QWORD *)(v96 + 40);
  v99 = *v97;
  v100 = v97[2];
  v305[0] = v98;
  v305[3] = v100;
  v101 = *(__int64 **)(v99 + 16);
  v102 = *(_QWORD *)(v96 + 48);
  v305[1] = 0LL;
  v103 = *v101;
  v305[2] = v103;
  v104 = *(__int64 (__fastcall **)())(v102 + 8);
  if ( v104 == IpNlpChecksumDatagram )
  {
    if ( v103 )
    {
      LODWORD(v253) = 6;
      v105 = NetioPhComputePseudoHeaderChecksum(
               v103,
               v100,
               *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v98 + 16LL) + 6LL),
               0LL,
               v253);
    }
    else
    {
      v105 = 0;
    }
    v106 = v105 + HIWORD(v105) + ((unsigned int)((unsigned __int16)v105 + HIWORD(v105)) >> 16);
  }
  else
  {
    v106 = ((__int64 (__fastcall *)(_QWORD *))v104)(v305);
  }
  *(_WORD *)(v22 + 174) = v106;
  if ( (unk_1C0222708 & 0x10) != 0
    || !TcpipIsServerSKU
    && (unsigned int)dword_1C021B798 > 0x10
    && tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
  {
    *(_WORD *)(v22 + 784) |= 7u;
  }
  if ( (int)TcpUpdateTcbEstats(v22) >= 0 )
  {
    v107 = *(_DWORD **)(v22 + 1120);
    v108 = TcpCompartmentSet;
    v260[0] = 0;
    v276 = 0;
    LODWORD(v267) = *v107;
    if ( (_DWORD)v267 == 1 )
    {
      v109 = (volatile signed __int32 *)*((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v276, v260);
      CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v108, (int)v267, 0);
      RtlReleaseScalableReadLock((__int64)v108, v276, v260[0]);
      v109 = CompartmentUnderLock;
    }
    v110 = (__int64 *)*((_QWORD *)v109 + 4);
    v111 = __ROR2__(*v68, 8);
    v262 = (unsigned __int8)v111;
    v112 = *v110;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v113 = *(_QWORD *)(v112 + 8 * ((unsigned __int64)v111 >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v113, &LockHandle);
    while ( *(_DWORD *)(v113 + 8) )
    {
      ;
    }
    v114 = *(_QWORD *)(v113 + 24);
    if ( *(_WORD *)(v113 + 16) )
    {
      v115 = 32LL * v262;
      v116 = *(_DWORD *)(v115 + v114) + 32;
      *(_DWORD *)(v115 + v114) = v116;
      if ( (v116 & 0xFFFFFFE0) == 0x20 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v113 + 20));
      }
    }
    else
    {
      if ( !v114 || (v248 = 32LL * v262, v249 = *(_DWORD *)(v248 + v114), (v249 & 0xFFFFFFE0) == 0) )
      {
        v117 = 0;
LABEL_131:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v118 = (v117 << 30) | *(_DWORD *)(v22 + 116) & 0xBFFFFFFF;
        *(_DWORD *)(v22 + 116) = v118;
        if ( (v118 & 0x40000000) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Passive TCB failed to acquire weak port reference");
        }
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v22 + 814) < 0) && (unk_1C0222706 & 8) != 0 )
        {
          LODWORD(v254) = (*(_DWORD *)(v22 + 116) >> 30) & 1;
          v250 = __ROR2__(*v68, 8);
          *(_QWORD *)v318.Data4 = 0LL;
          *(_QWORD *)&v318.Data1 = v22;
          LOWORD(v253) = v250;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_ACQUIRE_WEAKREF_PORT,
            &v318,
            v22,
            v253,
            v254,
            a1);
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v22);
        if ( v76 )
        {
          v231 = *((_DWORD *)v76 + 36);
          v232 = *(_QWORD *)(v22 + 24);
          v233 = *(_QWORD *)(v22 + 16);
          *(_DWORD *)(v22 + 536) = v231;
          *(_DWORD *)(v22 + 548) = v231;
          v234 = *((_DWORD *)v76 + 35) - 1;
          *(_DWORD *)(v22 + 824) = v234;
          *(_DWORD *)(v22 + 128) = v234;
          v235 = *((_DWORD *)v76 + 35);
          *(_DWORD *)(v22 + 132) = v235;
          *(_DWORD *)(v22 + 136) = v235;
          *(_DWORD *)(v22 + 148) = v235;
          *(_DWORD *)(v22 + 144) = *((_DWORD *)v76 + 36);
          *(_DWORD *)(v22 + 752) = *((_DWORD *)v76 + 36);
          TcpInvokeCcb(
            *(_WORD *)(v233 + 24),
            4,
            5,
            *(_QWORD *)v232,
            *(_QWORD *)(v232 + 16),
            *v68,
            *(_WORD *)(v22 + 114),
            *(_DWORD *)(v232 + 8));
          TcpReplaceSynTcb((__int64)v76, v22);
          *(_DWORD *)(v22 + 116) |= 4u;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v76);
          TcpDereferenceSynTcb((volatile signed __int32 *)v76);
          _InterlockedIncrement((volatile signed __int32 *)(v22 + 104));
          v217 = v258;
        }
        else
        {
          v119 = _byteswap_ulong(*(_DWORD *)(a4 + 4)) + 1;
          v259 = 0;
          v120 = v258;
          *(_DWORD *)(v22 + 536) = v119;
          *(_DWORD *)(v22 + 548) = v119;
          inserted = TcpInsertTcb(v22, &v259, v258);
          if ( inserted < 0 )
          {
            TcpShutdownTcb((PKSPIN_LOCK)v22, inserted, 0, 0x10u);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v22);
            TcpCloseTcb((PKSPIN_LOCK)v22, 0LL);
            return 0LL;
          }
          v122 = *(__int64 **)(v22 + 24);
          v123 = *(_QWORD *)(v22 + 16);
          Argument2[1] = 0;
          v286 = 4LL;
          v124 = *v122;
          Argument2[0] = *(_WORD *)(v123 + 24);
          v285 = 1;
          v125 = *(__int64 **)(v124 + 16);
          v287 = *v125;
          v288 = v122[2];
          v289 = *v68;
          v290 = *(_WORD *)(v22 + 114);
          v291 = *((_DWORD *)v125 + 2);
          v292 = *((_DWORD *)v122 + 2);
          v293 = *(_DWORD *)(*(_QWORD *)(v124 + 8) + 8LL);
          ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v126 = v258;
            CompartmentUnderLock = (volatile signed __int32 *)v258;
            v127 = &TimerTable[51 * v258];
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v127[3] )
            {
              v127[2] = TcpConvertPerformanceCounterToMicroseconds(
                          (__int64)&TimerTable[51 * v258],
                          *(__int64 *)&SharedUserData.InterruptTime.LowPart);
              v127[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            }
            v128 = v127[2];
            v120 = v258;
          }
          else
          {
            v128 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
            CompartmentUnderLock = (volatile signed __int32 *)v258;
            v126 = v258;
          }
          v129 = v128 / 0x3E8;
          if ( !v259 )
          {
            v130 = *(_QWORD *)(v22 + 56);
            LOWORD(v261) = *(_WORD *)(v22 + 114);
            LOWORD(v263) = *v68;
            v131 = *(__int64 **)(v22 + 24);
            v132 = (KSPIN_LOCK *)v131[2];
            v133 = *v131;
            SpinLock = v132;
            Src = **(void ***)(v133 + 16);
            v134 = *(_QWORD *)(*(_QWORD *)(v22 + 16) + 80LL);
            v135 = &TimerTable[51 * v126];
            if ( (unsigned int)(v129 - *((_DWORD *)v135 + 87)) >= 0xA )
            {
              v136 = *((int *)v135 + 96) < 0;
              *((_DWORD *)v135 + 87) = v129;
              if ( v136 )
              {
                ++*((_DWORD *)v135 + 97);
              }
              *((_DWORD *)v135 + 96) = 50;
              memset(&v309, 0, sizeof(v309));
              _InterlockedIncrement(&dword_1C0221BF8);
              if ( !KeTestSpinLock(&AfIsnLock) )
              {
                _InterlockedDecrement(&dword_1C0221BF8);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v309);
                _InterlockedIncrement(&dword_1C0221BF8);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v309);
              }
              ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
              v138 = AfIsnListHead;
              for ( i = ActiveProcessorCount; (__int64 *)v138 != &AfIsnListHead; v138 = *(_QWORD *)v138 )
              {
                for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v138 + 16); j += i )
                {
                  v220 = (volatile signed __int32 *)(*(_QWORD *)(v138 + 32) + 12LL * j);
                  v221 = _InterlockedExchange(v220 + 1, v129);
                  if ( v221 - (int)v129 < 0 )
                  {
                    v222 = (unsigned int)(((_DWORD)v129 - v221) << 9) >> 1;
                    v223 = 5 * (v129 - v221);
                    v224 = 5;
                    if ( v223 > 5 )
                    {
                      v224 = v223;
                    }
                    _InterlockedExchange(v220 + 2, v224);
                    _InterlockedExchangeAdd(v220, v222);
                  }
                }
              }
              _InterlockedDecrement(&dword_1C0221BF8);
            }
            v141 = v130 & 3;
            v266 = *(_QWORD *)(*(_QWORD *)(v134 + 24) + 8 * v126);
            v142 = (volatile signed __int32 *)(*(_QWORD *)(v134 + 32) + 12LL * v141);
            if ( *((_DWORD *)v142 + 2) && _InterlockedExchangeAdd(v142 + 2, 0xFFFFFFFF) > 1 )
            {
              v269 = 0;
              SystemPrng((__int64)&v269, 4LL);
              v143 = v269 & 0x1FFF | 0x2000;
              v269 = v143;
            }
            else if ( v141 % KeQueryActiveProcessorCountEx(0xFFFFu) == v120
                   || (updated = TcpUpdateIsnPartition(v142, v129)) == 0 )
            {
              v143 = 0;
            }
            else
            {
              _InterlockedDecrement(v142 + 2);
              v270 = 0;
              SystemPrng((__int64)&v270, 4LL);
              v270 = v270 & 0x1FFF | 0x2000;
              v143 = v270 * updated;
            }
            v144 = _InterlockedExchangeAdd(v142, v143);
            v145 = (_DWORD *)v266;
            v146 = *(unsigned __int16 *)(v134 + 20);
            LODWORD(v278) = v144;
            v147 = v266 + 16;
            memmove((void *)(v266 + 16), Src, v146);
            v148 = (char *)(*(unsigned __int16 *)(v134 + 20) + v147);
            memmove(v148, SpinLock, *(unsigned __int16 *)(v134 + 22));
            v149 = *(unsigned __int16 *)(v134 + 22);
            v150 = v145;
            v151 = &v148[v149];
            *(_WORD *)v151 = v263;
            *((_WORD *)v151 + 1) = v261;
            v152 = v145[1];
            v153 = v145[2];
            v154 = v145[3];
            v155 = *v145;
            v264 = v145[4];
            LODWORD(Src) = v155;
            v271 = v145[5];
            v156 = v152 + __ROL4__(v155 + (v152 & v153 | v154 & ~v152) + v264 - 680876936, 7);
            LODWORD(v267) = v145[6];
            v157 = v156 + __ROL4__(v271 + (v156 & v152 | v153 & ~v156) + v154 - 389564586, 12);
            v261 = v145[7];
            v158 = v157 + __ROR4__((_DWORD)v267 + (v156 & v157 | v152 & ~v157) + v153 + 606105819, 15);
            v159 = v158 + __ROR4__(v261 + (v158 & v157 | v156 & ~v158) + v152 - 1044525330, 10);
            v262 = v145[8];
            v160 = v145[13];
            v263 = v145[9];
            v161 = v159 + __ROL4__(v262 + (v159 & v158 | v157 & ~v159) + v156 - 176418897, 7);
            v273 = v145[10];
            v162 = v161 + __ROL4__(v157 + (v161 & v159 | v158 & ~v161) + v263 + 1200080426, 12);
            v277 = v145[11];
            v163 = v162 + __ROR4__(v158 + (v161 & v162 | v159 & ~v162) + v273 - 1473231341, 15);
            v272 = v145[12];
            v164 = v163 + __ROR4__(v159 + (v163 & v162 | v161 & ~v163) + v277 - 45705983, 10);
            v165 = v164 + __ROL4__(v161 + (v164 & v163 | v162 & ~v164) + v272 + 1770035416, 7);
            LODWORD(v279) = v145[14];
            v166 = v165 + __ROL4__(v162 + (v165 & v164 | v163 & ~v165) + v160 - 1958414417, 12);
            v167 = v145[15];
            v168 = v166 + __ROR4__(v163 + (v165 & v166 | v164 & ~v166) + v279 - 42063, 15);
            LODWORD(SpinLock) = v145[16];
            LODWORD(v145) = v168 + __ROR4__(v164 + (v168 & v166 | v165 & ~v168) + v167 - 1990404162, 10);
            v169 = v150[17];
            LODWORD(v150) = v150[18];
            v274 = v169;
            v170 = (_DWORD)v145
                 + __ROL4__(
                     v165 + ((unsigned int)v145 & v168 | v166 & ~(_DWORD)v145) + (_DWORD)SpinLock + 1804603682,
                     7);
            LODWORD(v151) = v170 + __ROL4__(v166 + (v170 & (unsigned int)v145 | v168 & ~v170) + v169 - 40341101, 12);
            v171 = (_DWORD)v151
                 + __ROR4__(
                     v168 + (v170 & (unsigned int)v151 | (unsigned int)v145 & ~(_DWORD)v151) + (_DWORD)v150 - 1502002290,
                     15);
            LODWORD(v266) = *(_DWORD *)(v266 + 76);
            v172 = v171 + __ROR4__((_DWORD)v145 + (v171 & (unsigned int)v151 | v170 & ~v171) + v266 + 1236535329, 10);
            v173 = v172 + __ROL4__(v271 + (v172 & (unsigned int)v151 | v171 & ~(_DWORD)v151) - 165796510 + v170, 5);
            v174 = v173 + __ROL4__((_DWORD)v151 + v273 + (v172 & ~v171 | v173 & v171) - 1069501632, 9);
            v175 = v174 + __ROL4__(v167 + (v172 & v174 | v173 & ~v172) + v171 + 643717713, 14);
            v176 = v175 + __ROR4__(v264 + (v173 & v175 | v174 & ~v173) + v172 - 373897302, 12);
            v177 = v176 + __ROL4__(v263 + (v176 & v174 | v175 & ~v174) + v173 - 701558691, 5);
            v178 = v177 + __ROL4__(v279 + (v177 & v175 | v176 & ~v175) + v174 + 38016083, 9);
            v179 = v178 + __ROL4__(v266 + (v176 & v178 | v177 & ~v176) + v175 - 660478335, 14);
            v180 = v179 + __ROR4__(v262 + (v177 & v179 | v178 & ~v177) + v176 - 405537848, 12);
            v181 = v180 + __ROL4__(v160 + (v180 & v178 | v179 & ~v178) + v177 + 568446438, 5);
            v182 = v181 + __ROL4__((_DWORD)v150 + (v181 & v179 | v180 & ~v179) + v178 - 1019803690, 9);
            v183 = v182 + __ROL4__(v179 + v261 + (v180 & v182 | v181 & ~v180) - 187363961, 14);
            LODWORD(v151) = v183 + __ROR4__(v272 + (v181 & v183 | v182 & ~v181) + v180 + 1163531501, 12);
            v184 = (_DWORD)v151 + __ROL4__(v181 + v274 + ((unsigned int)v151 & v182 | v183 & ~v182) - 1444681467, 5);
            v185 = v184 + __ROL4__((_DWORD)v267 + (v184 & v183 | (unsigned int)v151 & ~v183) + v182 - 51403784, 9);
            v186 = v185 + __ROL4__(v277 + ((unsigned int)v151 & v185 | v184 & ~(_DWORD)v151) + v183 + 1735328473, 14);
            v187 = v186 + __ROR4__((_DWORD)v151 + (_DWORD)SpinLock + (v184 & v186 | v185 & ~v184) - 1926607734, 12);
            v188 = v187 + __ROL4__(v263 + (v187 ^ v186 ^ v185) - 378558 + v184, 4);
            v189 = v188 + __ROL4__(v272 + (v188 ^ v187 ^ v186) - 2022574463 + v185, 11);
            v190 = v189 + __ROL4__(v167 + (v188 ^ v187 ^ v189) + 1839030562 + v186, 16);
            v191 = v190 + __ROR4__((_DWORD)v150 + (v188 ^ v190 ^ v189) - 35309556 + v187, 9);
            v192 = v191 + __ROL4__(v271 + (v191 ^ v190 ^ v189) + v188 - 1530992060, 4);
            v193 = v192 + __ROL4__(v262 + (v192 ^ v191 ^ v190) + v189 + 1272893353, 11);
            v194 = v193 + __ROL4__(v277 + (v192 ^ v191 ^ v193) + v190 - 155497632, 16);
            v195 = v194 + __ROR4__(v279 + (v192 ^ v194 ^ v193) + v191 - 1094730640, 9);
            v196 = v195 + __ROL4__(v274 + (v195 ^ v194 ^ v193) + v192 + 681279174, 4);
            v197 = v196 + __ROL4__(v264 + (v196 ^ v195 ^ v194) + v193 - 358537222, 11);
            v198 = v197 + __ROL4__(v261 + (v196 ^ v195 ^ v197) - 722521979 + v194, 16);
            v199 = v198 + __ROR4__(v273 + (v196 ^ v198 ^ v197) + v195 + 76029189, 9);
            v200 = v199 + __ROL4__(v160 + (v199 ^ v198 ^ v197) + v196 - 640364487, 4);
            v201 = v200 + __ROL4__(v197 + (_DWORD)SpinLock + (v200 ^ v199 ^ v198) - 421815835, 11);
            v202 = v201 + __ROL4__(v266 + (v200 ^ v199 ^ v201) + v198 + 530742520, 16);
            v203 = v202 + __ROR4__((_DWORD)v267 + (v200 ^ v202 ^ v201) + v199 - 995338651, 9);
            v204 = v203 + __ROL4__(v264 + (v202 ^ (v203 | ~v201)) + v200 - 198630844, 6);
            v205 = v204 + __ROL4__(v277 + (v203 ^ (v204 | ~v202)) + v201 + 1126891415, 10);
            v206 = v205 + __ROL4__((_DWORD)v150 + (v204 ^ (v205 | ~v203)) + v202 - 1416354905, 15);
            v207 = v206 + __ROR4__(v263 + (v205 ^ (v206 | ~v204)) + v203 - 57434055, 11);
            v208 = v207 + __ROL4__((_DWORD)SpinLock + (v206 ^ (v207 | ~v205)) + v204 + 1700485571, 6);
            v209 = v208 + __ROL4__(v261 + (v207 ^ (v208 | ~v206)) + v205 - 1894986606, 10);
            v210 = v209 + __ROL4__(v279 + (v208 ^ (v209 | ~v207)) + v206 - 1051523, 15);
            v211 = v210 + __ROR4__(v271 + (v209 ^ (v210 | ~v208)) + v207 - 2054922799, 11);
            v212 = v211 + __ROL4__(v272 + (v210 ^ (v211 | ~v209)) + v208 + 1873313359, 6);
            v213 = v212 + __ROL4__(v266 + (v211 ^ (v212 | ~v210)) + v209 - 30611744, 10);
            v214 = v213 + __ROL4__(v210 + v273 + (v212 ^ (v213 | ~v211)) - 1560198380, 15);
            v215 = v214 + __ROR4__(v274 + (v213 ^ (v214 | ~v212)) + 1309151649 + v211, 11);
            *(_DWORD *)(v22 + 128) = v278
                                   + v215
                                   + (_DWORD)Src
                                   + __ROL4__(v262 + (v214 ^ (v215 | ~v213)) + v212 - 145523070, 6);
          }
          v216 = *(_DWORD *)(v22 + 128);
          *(_DWORD *)(v22 + 824) = v216;
          *(_DWORD *)(v22 + 132) = v216;
          *(_DWORD *)(v22 + 136) = v216;
          *(_DWORD *)(v22 + 148) = v216;
          *(_QWORD *)(v22 + 672) = 0LL;
          *(_DWORD *)(v22 + 680) = 0;
          _InterlockedIncrement((volatile signed __int32 *)(v22 + 104));
          if ( (*(_BYTE *)(v22 + 124) & 0x1F) == 1 )
          {
            TcpSynchronizeTcbDelivery(v22, v295, v294);
            if ( (*(_DWORD *)(v22 + 120) & 2) != 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v22);
              TcpDereferenceTcb(v22);
              return 0LL;
            }
          }
          if ( !*(_DWORD *)(v22 + 152) )
          {
            *(_DWORD *)(v22 + 116) |= 0x80000u;
          }
          TcpTcbSend((PKSPIN_LOCK)v22, 2u, v258, v129);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v22);
          v217 = (unsigned __int64)CompartmentUnderLock;
        }
        v218 = 192 * v217;
        result = v22;
        ++*(_DWORD *)(v218 + *(_QWORD *)(*(_QWORD *)(v22 + 16) + 128LL) + 4);
        return result;
      }
      *(_DWORD *)(v248 + v114) = v249 + 32;
    }
    v117 = 1;
    goto LABEL_131;
  }
  *(_DWORD *)(v22 + 116) |= 0x20000000u;
  TcpDereferenceTcb(v22);
  v14 = Src;
LABEL_278:
  LockArray_high = v258;
LABEL_279:
  if ( v14 )
  {
    TcpCloseSynTcb((__int64)v14, 0, 2u);
    v247 = 192LL * LockArray_high;
    --*(_DWORD *)(*(_QWORD *)(v14[9] + 128LL) + v247 + 68);
    ++*(_DWORD *)(*(_QWORD *)(v14[9] + 128LL) + v247 + 8);
  }
  return 0LL;
}
