/*
 * XREFs of TcpContinueCreateAndConnect
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpDeferredPortSelectionInspectComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 *     EQoSPolicyFindExactMatch
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     IppDereferenceLocalAddress
 *     IppDetachNlClientComplete
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer
 *     memset
 *     QimAttachEQoSProfileToQimContext
 *     QimCaptureSecurityInfoFromAleEndpoint
 *     QimInitializePolicyMatchingRequest
 *     RtlAcquireReadLock
 *     SOCKADDR_SIZE
 *     TcpCacheAfOptions
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCleanupTcb
 *     TcpCloseEndpoint
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDereferenceListener
 *     TcpipEvaluateTlFilter
 *     TcpUpdatePathInfoTcb
 *     TcpUpdateTcbEstats
 *     WfpAleAuthorizeConnect
 */

void __fastcall TcpContinueCreateAndConnect(__int64 a1, int a2, int a3)
{
  char v3; // r12
  ADDRESS_FAMILY v4; // r14
  int updated; // r15d
  KIRQL v8; // bl
  __int64 *v9; // rdi
  unsigned int *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rbx
  int v14; // eax
  _QWORD *v15; // rcx
  __int16 v16; // cx
  void *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 (__fastcall *v23)(__int64 *); // rax
  __int64 v24; // rax
  KSPIN_LOCK *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rsi
  int v31; // eax
  __int64 v32; // rax
  __int16 v33; // r14
  __int64 v34; // r15
  __int64 v35; // rdi
  __int16 v36; // r14
  __int16 v37; // di
  int v38; // eax
  char v39; // r14
  __int64 v40; // r8
  __int64 v41; // rdx
  KIRQL v42; // bl
  ADDRESS_FAMILY v43; // r10
  char v44; // dl
  __int64 v45; // r9
  ADDRESS_FAMILY *v46; // r8
  ADDRESS_FAMILY *v47; // r10
  UCHAR v48; // al
  int v49; // edx
  __int64 v50; // r8
  __int64 v51; // r10
  __int64 v52; // rax
  KIRQL v53; // al
  char v54; // bl
  __int64 v55; // rax
  char ProcessId; // r12
  char *v57; // rax
  __int64 *v58; // rcx
  __int64 v59; // r15
  __int64 v60; // rbx
  char ProcessStartKey; // al
  __int64 v62; // rsi
  char v63; // di
  int v64; // r14d
  UCHAR v65; // al
  __int64 v66; // r8
  KIRQL v67; // al
  __int64 *v68; // rsi
  ADDRESS_FAMILY v69; // bx
  char v70; // dl
  char *v71; // rax
  char *v72; // rdi
  int v73; // ebx
  __int64 v74; // r8
  _QWORD *v75; // rbx
  int **v76; // rax
  int *v77; // rbx
  int v78; // ecx
  int v79; // ecx
  int v80; // ecx
  _QWORD *v81; // rax
  __int64 DpcTimeCount; // rcx
  _DWORD **v83; // rax
  _DWORD *v84; // rbx
  _DWORD *v85; // rcx
  ULONG LowPart; // eax
  KIRQL v87; // r12
  __int64 v88; // r10
  ADDRESS_FAMILY v89; // si
  ADDRESS_FAMILY v90; // bx
  char *v91; // rax
  __int64 v92; // rdi
  int v93; // ebx
  UCHAR v94; // al
  __int64 v95; // rdx
  KIRQL v96; // al
  __int64 v97; // r10
  ADDRESS_FAMILY v98; // di
  char v99; // dl
  char v100; // r12
  char *v101; // rax
  __int64 v102; // rsi
  __int64 v103; // r14
  int v104; // edi
  UCHAR v105; // al
  __int64 v106; // rdx
  KIRQL v107; // di
  KSPIN_LOCK *v108; // rbx
  __int16 v109[4]; // [rsp+20h] [rbp-E0h]
  __int64 v110; // [rsp+28h] [rbp-D8h]
  PEPROCESS Process; // [rsp+30h] [rbp-D0h]
  PEPROCESS Processa; // [rsp+30h] [rbp-D0h]
  __int64 v113; // [rsp+38h] [rbp-C8h]
  char v114[8]; // [rsp+40h] [rbp-C0h]
  __int64 v115; // [rsp+48h] [rbp-B8h]
  KIRQL NewIrql[2]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v117; // [rsp+72h] [rbp-8Eh]
  ADDRESS_FAMILY v118; // [rsp+74h] [rbp-8Ch]
  int v119; // [rsp+78h] [rbp-88h]
  int v120; // [rsp+7Ch] [rbp-84h]
  __int64 *v121; // [rsp+80h] [rbp-80h] BYREF
  __int64 v122; // [rsp+88h] [rbp-78h]
  __int64 v123; // [rsp+90h] [rbp-70h] BYREF
  __int64 v124; // [rsp+98h] [rbp-68h] BYREF
  __int128 v125; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v126; // [rsp+B0h] [rbp-50h]
  __int64 v127; // [rsp+C0h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v129[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v130[10]; // [rsp+100h] [rbp+0h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+150h] [rbp+50h] BYREF
  _KDPC_WATCHDOG_INFORMATION v132; // [rsp+168h] [rbp+68h] BYREF
  GUID v133; // [rsp+180h] [rbp+80h] BYREF
  GUID v134; // [rsp+190h] [rbp+90h] BYREF
  GUID v135; // [rsp+1A0h] [rbp+A0h] BYREF
  GUID v136; // [rsp+1B0h] [rbp+B0h] BYREF
  GUID v137; // [rsp+1C0h] [rbp+C0h] BYREF
  GUID v138; // [rsp+1D0h] [rbp+D0h] BYREF

  v3 = 0;
  v4 = 23;
  v120 = 23;
  updated = a2;
  if ( a2 < 0 )
  {
    goto LABEL_27;
  }
  v8 = KfRaiseIrql(2u);
  TcpUpdatePathInfoTcb(a1, 0LL, 0LL);
  KeLowerIrql(v8);
  v9 = (__int64 *)(a1 + 16);
  v121 = (__int64 *)(a1 + 16);
  if ( dword_1C021B774 )
  {
    *(_WORD *)(a1 + 814) = *(_WORD *)(a1 + 814) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                               *(_WORD *)(*v9 + 24),
                                                               ***(_DWORD ***)(**(_QWORD **)(a1 + 24) + 8LL),
                                                               **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
                                                               *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                                                               a1 + 112,
                                                               a1 + 114,
                                                               *(PEPROCESS *)(a1 + 856)) & 1) << 7);
  }
  else
  {
    v121 = (__int64 *)(a1 + 16);
  }
  TcpCacheAfOptions(a1, *v9);
  if ( (unk_1C0222708 & 0x10) != 0
    || !TcpipIsServerSKU
    && (unsigned int)dword_1C021B798 > 0x10
    && tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
  {
    *(_WORD *)(a1 + 784) |= 7u;
  }
  updated = TcpUpdateTcbEstats(a1);
  if ( updated < 0 && (unk_1C0222701 & 4) != 0 )
  {
    v42 = KfRaiseIrql(2u);
    if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
    {
      v43 = 23;
      v44 = 1;
    }
    else
    {
      v44 = 0;
      v43 = *(_WORD *)(*v9 + 24);
    }
    v45 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 16LL);
    InetFormatSockAddrAtDispatchLevel(
      v43,
      v44,
      0,
      *(const IN_ADDR **)v45,
      *(SCOPE_ID *)(v45 + 8),
      *(_WORD *)(*(_QWORD *)(a1 + 688) + 158LL));
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222701 & 4) != 0 )
    {
      v46 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 688) + 184LL);
      *(_QWORD *)v133.Data4 = 0LL;
      *(_QWORD *)&v133.Data1 = a1;
      SOCKADDR_SIZE(*v46);
      v48 = SOCKADDR_SIZE(*v47);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_ESTATS_FAILED_V1,
        &v133,
        v48,
        v51,
        v49,
        v50,
        updated,
        0,
        0,
        a1,
        0);
    }
    KeLowerIrql(v42);
  }
  v10 = *(unsigned int **)(a1 + 928);
  if ( !v10 )
  {
LABEL_85:
    updated = -1073741251;
    goto LABEL_27;
  }
  v11 = *v10;
  if ( (_DWORD)v11 == 1634496585 )
  {
    v12 = v10[6];
  }
  else
  {
    if ( (_DWORD)v11 != 1701736521 )
    {
LABEL_86:
      updated = -1073741305;
      goto LABEL_27;
    }
    v12 = v10[9];
  }
  if ( (_DWORD)v12 != 1 )
  {
    goto LABEL_86;
  }
  if ( (_DWORD)v11 != 1634496585 && !*(_DWORD *)(*((_QWORD *)v10 + 1) + 40LL) )
  {
    goto LABEL_85;
  }
  if ( updated >= 0 )
  {
    updated = a3;
    if ( a3 >= 0 )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v11, v12, 1701736521LL, 1634496585LL)
        && (v52 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL), *(_BYTE *)(v52 + 88)) )
      {
        LODWORD(v52) = HIDWORD(KeGetPcr()[1].LockArray);
        updated = -1073741634;
        v119 = -1073741634;
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v52 + 10);
        if ( (unk_1C0222708 & 0x40) != 0 )
        {
          v53 = KfRaiseIrql(2u);
          LOBYTE(v117) = v53;
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222708 & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
            {
              v118 = 23;
              v54 = 1;
              LODWORD(v122) = 1;
            }
            else
            {
              v55 = *v9;
              v54 = 0;
              LODWORD(v122) = 0;
              v4 = *(_WORD *)(v55 + 24);
              v118 = v4;
            }
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 856));
            v57 = InetFormatSockAddrAtDispatchLevel(
                    *(_WORD *)(*v9 + 24),
                    v54,
                    1,
                    *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
                    *(SCOPE_ID *)(*(_QWORD *)(a1 + 24) + 8LL),
                    *(_WORD *)(a1 + 114));
            v58 = *(__int64 **)(a1 + 24);
            v59 = (__int64)v57;
            *(_QWORD *)v134.Data4 = 0LL;
            *(_QWORD *)&v134.Data1 = a1;
            v60 = *v58;
            ProcessStartKey = PsGetProcessStartKey(*(PEPROCESS *)(a1 + 856));
            v62 = *(_QWORD *)(v60 + 8);
            v63 = ProcessStartKey;
            v64 = SOCKADDR_SIZE(v4);
            InetFormatLocalSockAddrAtDispatchLevel(*v121, v122, v60, *(_WORD *)(a1 + 112));
            v65 = SOCKADDR_SIZE(v118);
            McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v65,
              &v134,
              0,
              a1,
              v65,
              v66,
              v64,
              v59,
              v115,
              ProcessId,
              *(_DWORD *)(v62 + 8),
              v63);
            v53 = v117;
            v3 = 0;
            updated = v119;
            v4 = 23;
          }
          KeLowerIrql(v53);
        }
      }
      else
      {
        v13 = *(_QWORD *)(a1 + 912);
        if ( *(_DWORD *)(v13 + 40) == 6 )
        {
          v14 = *(_DWORD *)(v13 + 48);
          if ( (v14 & 0x10) == 0 )
          {
            *(_QWORD *)(v13 + 352) = a1;
            v15 = *(_QWORD **)(a1 + 24);
            if ( v15 )
            {
              if ( (v14 & 0x100000) == 0 && (*(_BYTE *)(v13 + 328) & 1) != 0 )
              {
                IppDereferenceLocalAddress(*(_QWORD *)(v13 + 472));
                v15 = *(_QWORD **)(a1 + 24);
              }
              if ( (*(_DWORD *)(v13 + 52) & 0x10) == 0 )
              {
                *(_QWORD *)(v13 + 472) = *v15;
              }
              *(_WORD *)(v13 + 62) = *(_WORD *)(a1 + 112);
              *(_QWORD *)(v13 + 32) = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
              *(_WORD *)(v13 + 64) = *(_WORD *)(a1 + 114);
              v16 = *(_WORD *)(*v9 + 24);
              if ( *(_WORD *)(v13 + 60) != v16 )
              {
                *(_WORD *)(v13 + 60) = v16;
              }
            }
          }
        }
      }
    }
  }
LABEL_27:
  v17 = *(void **)(*(_QWORD *)(a1 + 688) + 88LL);
  if ( v17 )
  {
    ObfDereferenceObject(v17);
  }
  v18 = *(_QWORD *)(a1 + 688);
  v19 = *(_QWORD *)(v18 + 256);
  if ( v19 )
  {
    v20 = *(_QWORD *)(v18 + 264);
    v129[2] = 0LL;
    v129[1] = v19;
    v21 = *(_QWORD *)(v20 + 40);
    v22 = *(_QWORD *)(v20 + 48);
    v129[0] = v21;
    v23 = *(__int64 (__fastcall **)(__int64 *))(v22 + 224);
    if ( v23 == IpNlpDereferenceCompartment )
    {
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*(_QWORD *)v21 + 72LL * *(unsigned __int16 *)(*(_QWORD *)(v21 + 40) + 4LL) + 556),
             0xFFFFFFFE) == 3 )
      {
        IppDetachNlClientComplete((PIO_WORKITEM *)v21);
      }
      if ( *(int *)(v19 + 32) <= 0 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 32), 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(v19 + 128),
          (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v19);
      }
    }
    else
    {
      v23(v129);
    }
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v67 = KfRaiseIrql(2u);
    LOBYTE(v117) = v67;
    if ( dword_1C021B774
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
      && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v68 = (__int64 *)(a1 + 16);
      if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
      {
        v69 = 23;
        v70 = 1;
        v3 = 1;
      }
      else
      {
        v70 = 0;
        v69 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v4 = v69;
      }
      v71 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v68 + 24),
              v70,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      *(_QWORD *)v135.Data4 = 0LL;
      v72 = v71;
      *(_QWORD *)&v135.Data1 = a1;
      v73 = SOCKADDR_SIZE(v69);
      InetFormatLocalSockAddrAtDispatchLevel(*v68, v3, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      v3 = 0;
      LODWORD(v115) = 0;
      *(_DWORD *)v114 = 0;
      LODWORD(Process) = v73;
      *(_DWORD *)v109 = SOCKADDR_SIZE(v4);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REQUEST_CONNECT_EVENT,
        &v135,
        a1,
        *(_QWORD *)v109,
        v74,
        Process,
        v72,
        *(_QWORD *)v114,
        v115);
      v67 = v117;
    }
    KeLowerIrql(v67);
  }
  v24 = *(_QWORD *)(a1 + 688);
  v25 = *(KSPIN_LOCK **)(v24 + 64);
  if ( v25 )
  {
    if ( !*(_BYTE *)(v24 + 80) )
    {
      TcpCloseEndpoint(v25, 0LL);
    }
    v26 = *(_QWORD *)(a1 + 688);
    if ( *(_BYTE *)(v26 + 81) == 1 )
    {
      v27 = *(_QWORD *)(v26 + 64);
      if ( !*(_DWORD *)(v27 + 8) )
      {
        goto LABEL_159;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 8), 0xFFFFFFFF) == 1 )
      {
        v75 = (_QWORD *)(v27 + 136);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue((__int64)&TcpCleanupEndpointWorkQueue, (__int64)v75);
        }
        else
        {
          *v75 = 0LL;
          TcpCleanupEndpointWorkQueueRoutine(v75);
        }
      }
    }
  }
  v28 = *(_QWORD *)(a1 + 688);
  v29 = *(_QWORD *)(v28 + 72);
  if ( v29 && *(_BYTE *)(v28 + 82) )
  {
    TcpDereferenceListener(v29);
  }
  if ( updated >= 0 && *(_QWORD *)(a1 + 912) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    v30 = *(_QWORD *)(a1 + 912);
    v122 = *(_QWORD *)(a1 + 1128);
    v31 = *(_DWORD *)(a1 + 816) >> 5;
    LOBYTE(v31) = (*(_DWORD *)(a1 + 816) & 0x20) != 0;
    NewIrql[0] = 0;
    v119 = v31;
    v117 = *(_WORD *)(a1 + 114);
    v118 = *(_WORD *)(a1 + 112);
    v32 = *(_QWORD *)(a1 + 16);
    v124 = 0LL;
    v123 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v33 = *(_WORD *)(v32 + 24);
    v127 = *(_QWORD *)(a1 + 24);
    v34 = *(_QWORD *)(v127 + 16);
    v35 = *(_QWORD *)v127;
    memset(v130, 0, 0x48uLL);
    v121 = 0LL;
    v125 = 0LL;
    v126 = 0LL;
    if ( *(_DWORD *)(v30 + 652) == EQoSPolicyEpoch )
    {
LABEL_47:
      v36 = v118;
      v37 = v117;
      goto LABEL_48;
    }
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, NewIrql);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C021EEE8);
      KeLowerIrql(NewIrql[0]);
      *(_DWORD *)(v30 + 652) = EQoSPolicyEpoch;
      goto LABEL_47;
    }
    _InterlockedDecrement(&dword_1C021EEE8);
    QimCaptureSecurityInfoFromAleEndpoint(v30, &v124, &v123, &v121);
    QimInitializePolicyMatchingRequest((__int64)v130, v35, (__int64)v121);
    v130[6] = v123;
    WORD2(v130[2]) = v33;
    v36 = v118;
    v130[4] = v35;
    v37 = v117;
    LOWORD(v130[0]) = 127;
    v130[7] = v124;
    HIWORD(v130[2]) = v118;
    v130[5] = v34;
    LOWORD(v130[3]) = v117;
    HIDWORD(v130[3]) = 6;
    EQoSPolicyFindExactMatch((__int64)v130, (__int64)&v125);
    if ( *((_QWORD *)&v125 + 1) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v30 + 632), &LockHandle);
      while ( *(_DWORD *)(v30 + 640) )
      {
        ;
      }
      v40 = v126;
      v41 = *((_QWORD *)&v125 + 1);
      *(_DWORD *)(v30 + 652) = DWORD2(v126);
      if ( !QimAttachEQoSProfileToQimContext(v30 + 632, v41, v40) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrql[0]);
        EQoSDereferenceQoSProfile(*((__int64 *)&v125 + 1));
        EQoSDereferenceQoSFlow(v126);
LABEL_48:
        _InterlockedOr((volatile signed __int32 *)(v30 + 648), 0x80u);
        if ( KeGetCurrentIrql() != 2 )
        {
          goto LABEL_49;
        }
        v76 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v77 = *v76;
        v78 = **v76;
        if ( v78 )
        {
          v79 = v78 - 1;
          if ( !v79 )
          {
            memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
            KeQueryDpcWatchdogInformation(&WatchdogInformation);
            DpcTimeCount = WatchdogInformation.DpcTimeCount;
            v81 = v77 + 20;
LABEL_126:
            *v81 = DpcTimeCount;
            goto LABEL_127;
          }
          v80 = v79 - 1;
          if ( v80 )
          {
            if ( v80 != 1 )
            {
LABEL_127:
              v3 = 1;
LABEL_49:
              v38 = WfpAleAuthorizeConnect(
                      (PKSPIN_LOCK)v30,
                      *(_QWORD *)v127,
                      v36,
                      *(_QWORD *)(v127 + 16),
                      v37,
                      v127,
                      (int)TcpCreateAndConnectTcbInspectConnectComplete,
                      a1,
                      v119,
                      (void *)(a1 + 764),
                      v122);
              v39 = 0;
              updated = v38;
              if ( !v3 )
              {
LABEL_50:
                if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
                {
                  LODWORD(v113) = updated;
                  *(_QWORD *)v136.Data4 = 0LL;
                  *(_QWORD *)&v136.Data1 = a1;
                  LODWORD(Processa) = updated >= 0;
                  LODWORD(v110) = 12;
                  McTemplateK0ppqqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &INET_INSPECT,
                    &v136,
                    a1,
                    v30,
                    v110,
                    Processa,
                    v113);
                }
                if ( updated < 0 && (unk_1C0222701 & 8) != 0 )
                {
                  v87 = KfRaiseIrql(2u);
                  if ( dword_1C021B774
                    && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
                    && (unk_1C0222701 & 8) != 0 )
                  {
                    v88 = *(_QWORD *)(a1 + 16);
                    if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
                    {
                      v89 = 23;
                      v90 = 23;
                      v39 = 1;
                    }
                    else
                    {
                      v89 = *(_WORD *)(v88 + 24);
                      v90 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                    }
                    v91 = InetFormatSockAddrAtDispatchLevel(
                            *(_WORD *)(v88 + 24),
                            v39,
                            1,
                            *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
                            *(SCOPE_ID *)(*(_QWORD *)(a1 + 24) + 8LL),
                            *(_WORD *)(a1 + 114));
                    *(_QWORD *)v137.Data4 = 0LL;
                    v92 = (__int64)v91;
                    *(_QWORD *)&v137.Data1 = a1;
                    v93 = SOCKADDR_SIZE(v90);
                    InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a1 + 16),
                      v39,
                      **(_QWORD **)(a1 + 24),
                      *(_WORD *)(a1 + 112));
                    v94 = SOCKADDR_SIZE(v89);
                    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_CONNECT_TCB_FAILED_INSPECT_V1,
                      &v137,
                      v94,
                      v95,
                      v93,
                      v92,
                      updated,
                      0,
                      0,
                      a1,
                      0);
                  }
                  KeLowerIrql(v87);
                }
                if ( *(_QWORD *)(a1 + 1128) && (unk_1C022270A & 0x20) != 0 )
                {
                  v96 = KfRaiseIrql(2u);
                  LOBYTE(v117) = v96;
                  if ( dword_1C021B774
                    && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
                    && (unk_1C022270A & 0x20) != 0 )
                  {
                    v97 = *(_QWORD *)(a1 + 16);
                    if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
                    {
                      v98 = 23;
                      v99 = 1;
                      v100 = 1;
                    }
                    else
                    {
                      v99 = 0;
                      v100 = 0;
                      v98 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                      v120 = *(unsigned __int16 *)(v97 + 24);
                    }
                    v101 = InetFormatSockAddrAtDispatchLevel(
                             *(_WORD *)(v97 + 24),
                             v99,
                             1,
                             *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
                             *(SCOPE_ID *)(*(_QWORD *)(a1 + 24) + 8LL),
                             *(_WORD *)(a1 + 114));
                    v102 = *(_QWORD *)(a1 + 1128);
                    *(_QWORD *)v138.Data4 = 0LL;
                    v103 = (__int64)v101;
                    *(_QWORD *)&v138.Data1 = a1;
                    v104 = SOCKADDR_SIZE(v98);
                    InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a1 + 16),
                      v100,
                      **(_QWORD **)(a1 + 24),
                      *(_WORD *)(a1 + 112));
                    v105 = SOCKADDR_SIZE(v120);
                    McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v106,
                      &v138,
                      v105,
                      v106,
                      v104,
                      v103,
                      a1,
                      v102,
                      (const wchar_t *)(v102 + 104),
                      updated);
                    v96 = v117;
                  }
                  KeLowerIrql(v96);
                }
                if ( updated == 259 )
                {
                  v107 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
                  if ( (*(_DWORD *)(a1 + 120) & 1) != 0 )
                  {
                    v108 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *(unsigned int *)(a1 + 680));
                    KeAcquireSpinLockAtDpcLevel(v108);
                    KeReleaseSpinLockFromDpcLevel(v108);
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)a1, v107);
                }
                if ( *(_DWORD *)(a1 + 104) )
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 104), 0xFFFFFFFF) == 1 )
                  {
                    TcpCleanupTcb(a1);
                  }
                  goto LABEL_57;
                }
LABEL_159:
                KeBugCheck(0x1Cu);
              }
              v83 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              v84 = *v83;
              switch ( **v83 )
              {
                case 1:
                  memset(&v132, 0, sizeof(v132));
                  KeQueryDpcWatchdogInformation(&v132);
                  LowPart = v132.DpcTimeCount;
                  v85 = v84 + 20;
                  break;
                case 2:
                  v85 = v84 + 16;
                  LowPart = SharedUserData.InterruptTime.LowPart;
                  break;
                case 3:
                  --v84[26];
                  v85 = v84 + 2;
                  LowPart = SharedUserData.InterruptTime.LowPart;
                  if ( !v84[26] )
                  {
                    *v84 = 0;
                  }
                  break;
                default:
                  goto LABEL_50;
              }
              v85[2] += LowPart - *v85;
              goto LABEL_50;
            }
            ++v77[26];
            v81 = v77 + 2;
          }
          else
          {
            v81 = v77 + 16;
          }
        }
        else
        {
          *v77 = 3;
          v81 = v77 + 2;
          *(_OWORD *)(v77 + 14) = 0LL;
          *(_OWORD *)(v77 + 18) = 0LL;
          *(_OWORD *)(v77 + 22) = 0LL;
          *(_OWORD *)(v77 + 2) = 0LL;
          *(_OWORD *)(v77 + 6) = 0LL;
          *(_OWORD *)(v77 + 10) = 0LL;
          v77[26] = 1;
        }
        DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        goto LABEL_126;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v30 + 652) = DWORD2(v126);
    }
    KeLowerIrql(NewIrql[0]);
    goto LABEL_48;
  }
LABEL_57:
  if ( updated != 259 )
  {
    TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)a1, updated);
  }
}
