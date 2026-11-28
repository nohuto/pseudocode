/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1C006B210
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C006EFC0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C0149030 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CE0 (TcpUpdatePathInfoTcb.c)
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     TcpDereferenceListener @ 0x1C0059370 (TcpDereferenceListener.c)
 *     WfpAleAuthorizeConnect @ 0x1C006A608 (WfpAleAuthorizeConnect.c)
 *     TcpUpdateTcbEstats @ 0x1C006B880 (TcpUpdateTcbEstats.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C006BD10 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCacheAfOptions @ 0x1C006BDA8 (TcpCacheAfOptions.c)
 *     TcpipEvaluateTlFilter @ 0x1C00865B4 (TcpipEvaluateTlFilter.c)
 *     TcpCloseEndpoint @ 0x1C00A3854 (TcpCloseEndpoint.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B808C (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B82EC (EQoSDereferenceQoSFlow.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00BE810 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00BE908 (QimAttachEQoSProfileToQimContext.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00BF4FC (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BF738 (EQoSDereferenceQoSProfile.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C0145AD8 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C0146738 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer @ 0x1C0148248 (McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     IppDetachNlClientComplete @ 0x1C0199300 (IppDetachNlClientComplete.c)
 */

void __fastcall TcpContinueCreateAndConnect(__int64 a1, int a2, int a3)
{
  char v3; // r12
  ADDRESS_FAMILY v4; // r14
  int updated; // r15d
  KIRQL v8; // bl
  _QWORD *v9; // rdi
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
  _QWORD *v21; // r8
  __int64 v22; // rax
  __int64 (__fastcall *v23)(); // rax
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
  int v39; // r14d
  __int64 v40; // r8
  __int64 v41; // rdx
  KIRQL v42; // bl
  unsigned __int16 v43; // r10
  int v44; // edx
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
  int v56; // edx
  __int64 v57; // rax
  __int64 *v58; // rcx
  __int64 v59; // r15
  __int64 v60; // rbx
  UCHAR v61; // al
  __int64 v62; // rdx
  int v63; // r14d
  UCHAR v64; // al
  __int64 v65; // r8
  KIRQL v66; // al
  _QWORD *v67; // rsi
  ADDRESS_FAMILY v68; // bx
  int v69; // edx
  __int64 v70; // rax
  __int64 v71; // rdi
  UCHAR v72; // al
  __int64 v73; // rdx
  int v74; // ebx
  UCHAR v75; // al
  __int64 v76; // r8
  _QWORD *v77; // rbx
  __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // rdx
  int **v81; // rax
  int *v82; // rbx
  int v83; // ecx
  int v84; // ecx
  int v85; // ecx
  _QWORD *v86; // rax
  __int64 DpcTimeCount; // rcx
  _DWORD **v88; // rax
  _DWORD *v89; // rbx
  _DWORD *v90; // rcx
  ULONG v91; // eax
  KIRQL v92; // r12
  __int64 v93; // r10
  ADDRESS_FAMILY v94; // si
  ADDRESS_FAMILY v95; // bx
  __int64 v96; // rax
  __int64 v97; // rdi
  UCHAR v98; // al
  __int64 v99; // rdx
  int v100; // ebx
  UCHAR v101; // al
  __int64 v102; // rdx
  KIRQL v103; // al
  __int64 v104; // r10
  ADDRESS_FAMILY v105; // di
  int v106; // edx
  char v107; // r12
  __int64 v108; // rax
  __int64 v109; // rsi
  __int64 v110; // r14
  UCHAR v111; // al
  __int64 v112; // rdx
  int v113; // edi
  UCHAR v114; // al
  __int64 v115; // rdx
  KIRQL v116; // di
  KSPIN_LOCK *v117; // rbx
  __int64 v118; // [rsp+38h] [rbp-C8h]
  KIRQL NewIrql[2]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v120; // [rsp+72h] [rbp-8Eh]
  ADDRESS_FAMILY v121; // [rsp+74h] [rbp-8Ch]
  int v122; // [rsp+78h] [rbp-88h]
  int v123; // [rsp+7Ch] [rbp-84h]
  _QWORD *v124; // [rsp+80h] [rbp-80h] BYREF
  __int64 v125; // [rsp+88h] [rbp-78h]
  __int64 v126; // [rsp+90h] [rbp-70h] BYREF
  __int64 v127; // [rsp+98h] [rbp-68h] BYREF
  __int128 v128; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v129; // [rsp+B0h] [rbp-50h]
  __int64 v130; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v132[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v133[10]; // [rsp+100h] [rbp+0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+150h] [rbp+50h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v135; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v136[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v137[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v138[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v139[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v140[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v141[2]; // [rsp+1D0h] [rbp+D0h] BYREF

  v3 = 0;
  v4 = 23;
  v123 = 23;
  updated = a2;
  if ( a2 < 0 )
    goto LABEL_27;
  v8 = KfRaiseIrql(2u);
  TcpUpdatePathInfoTcb(a1, 0LL, 0LL);
  KeLowerIrql(v8);
  v9 = (_QWORD *)(a1 + 16);
  v124 = (_QWORD *)(a1 + 16);
  if ( dword_1C021B774 )
    *(_WORD *)(a1 + 814) = *(_WORD *)(a1 + 814) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                               *(unsigned __int16 *)(*v9 + 24LL),
                                                               ***(_DWORD ***)(**(_QWORD **)(a1 + 24) + 8LL),
                                                               **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
                                                               *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                                                               a1 + 112,
                                                               a1 + 114,
                                                               *(PEPROCESS *)(a1 + 856)) & 1) << 7);
  else
    v124 = (_QWORD *)(a1 + 16);
  TcpCacheAfOptions(a1, *v9);
  if ( (byte_1C0222708 & 0x10) != 0
    || !TcpipIsServerSKU
    && (unsigned int)dword_1C021B798 > 0x10
    && tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
  {
    *(_WORD *)(a1 + 784) |= 7u;
  }
  updated = TcpUpdateTcbEstats(a1);
  if ( updated < 0 && (byte_1C0222701 & 4) != 0 )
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
      v43 = *(_WORD *)(*v9 + 24LL);
    }
    v45 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 16LL);
    InetFormatSockAddrAtDispatchLevel(
      v43,
      v44,
      0,
      *(_QWORD *)v45,
      *(_DWORD *)(v45 + 8),
      *(_WORD *)(*(_QWORD *)(a1 + 688) + 158LL));
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222701 & 4) != 0 )
    {
      v46 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 688) + 184LL);
      v136[1] = 0LL;
      v136[0] = a1;
      SOCKADDR_SIZE(*v46);
      v48 = SOCKADDR_SIZE(*v47);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED_V1,
        (unsigned int)v136,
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
    goto LABEL_86;
  if ( (_DWORD)v11 != 1634496585 && !*(_DWORD *)(*((_QWORD *)v10 + 1) + 40LL) )
    goto LABEL_85;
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
        v122 = -1073741634;
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v52 + 10);
        if ( (byte_1C0222708 & 0x40) != 0 )
        {
          v53 = KfRaiseIrql(2u);
          LOBYTE(v120) = v53;
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222708 & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
            {
              v121 = 23;
              v54 = 1;
              LODWORD(v125) = 1;
            }
            else
            {
              v55 = *v9;
              v54 = 0;
              LODWORD(v125) = 0;
              v4 = *(_WORD *)(v55 + 24);
              v121 = v4;
            }
            PsGetProcessId(*(PEPROCESS *)(a1 + 856));
            LOBYTE(v56) = v54;
            v57 = InetFormatSockAddrAtDispatchLevel(
                    *(unsigned __int16 *)(*v9 + 24LL),
                    v56,
                    1,
                    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                    *(_WORD *)(a1 + 114));
            v58 = *(__int64 **)(a1 + 24);
            v59 = v57;
            v137[1] = 0LL;
            v137[0] = a1;
            v60 = *v58;
            PsGetProcessStartKey(*(_QWORD *)(a1 + 856));
            v61 = SOCKADDR_SIZE(v4);
            LOBYTE(v62) = v125;
            v63 = v61;
            InetFormatLocalSockAddrAtDispatchLevel(*v124, v62, v60, *(unsigned __int16 *)(a1 + 112));
            v64 = SOCKADDR_SIZE(v121);
            McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v64,
              (unsigned int)v137,
              0,
              a1,
              v64,
              v65,
              v63,
              v59);
            v53 = v120;
            v3 = 0;
            updated = v122;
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
                *(_QWORD *)(v13 + 472) = *v15;
              *(_WORD *)(v13 + 62) = *(_WORD *)(a1 + 112);
              *(_QWORD *)(v13 + 32) = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
              *(_WORD *)(v13 + 64) = *(_WORD *)(a1 + 114);
              v16 = *(_WORD *)(*v9 + 24LL);
              if ( *(_WORD *)(v13 + 60) != v16 )
                *(_WORD *)(v13 + 60) = v16;
            }
          }
        }
      }
    }
  }
LABEL_27:
  v17 = *(void **)(*(_QWORD *)(a1 + 688) + 88LL);
  if ( v17 )
    ObfDereferenceObject(v17);
  v18 = *(_QWORD *)(a1 + 688);
  v19 = *(_QWORD *)(v18 + 256);
  if ( v19 )
  {
    v20 = *(_QWORD *)(v18 + 264);
    v132[2] = 0LL;
    v132[1] = v19;
    v21 = *(_QWORD **)(v20 + 40);
    v22 = *(_QWORD *)(v20 + 48);
    v132[0] = v21;
    v23 = *(__int64 (__fastcall **)())(v22 + 224);
    if ( v23 == IpNlpDereferenceCompartment )
    {
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*v21 + 72LL * *(unsigned __int16 *)(v21[5] + 4LL) + 556),
             0xFFFFFFFE) == 3 )
        IppDetachNlClientComplete(v21);
      if ( *(int *)(v19 + 32) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 32), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v19 + 128), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v19);
    }
    else
    {
      ((void (__fastcall *)(_QWORD *))v23)(v132);
    }
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v66 = KfRaiseIrql(2u);
    LOBYTE(v120) = v66;
    if ( dword_1C021B774
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
      && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v67 = (_QWORD *)(a1 + 16);
      if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
      {
        v68 = 23;
        v69 = 1;
        v3 = 1;
      }
      else
      {
        v69 = 0;
        v68 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v4 = v68;
      }
      v70 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*v67 + 24LL),
              v69,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v138[1] = 0LL;
      v71 = v70;
      v138[0] = a1;
      v72 = SOCKADDR_SIZE(v68);
      LOBYTE(v73) = v3;
      v74 = v72;
      InetFormatLocalSockAddrAtDispatchLevel(*v67, v73, **(_QWORD **)(a1 + 24), *(unsigned __int16 *)(a1 + 112));
      v75 = SOCKADDR_SIZE(v4);
      v3 = 0;
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
        (unsigned int)v138,
        a1,
        v75,
        v76,
        v74,
        v71,
        0,
        0);
      v66 = v120;
    }
    KeLowerIrql(v66);
  }
  v24 = *(_QWORD *)(a1 + 688);
  v25 = *(KSPIN_LOCK **)(v24 + 64);
  if ( v25 )
  {
    if ( !*(_BYTE *)(v24 + 80) )
      TcpCloseEndpoint(v25);
    v26 = *(_QWORD *)(a1 + 688);
    if ( *(_BYTE *)(v26 + 81) == 1 )
    {
      v27 = *(_QWORD *)(v26 + 64);
      if ( !*(_DWORD *)(v27 + 8) )
        goto LABEL_159;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 8), 0xFFFFFFFF) == 1 )
      {
        v77 = (_QWORD *)(v27 + 136);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v77);
        }
        else
        {
          *v77 = 0LL;
          TcpCleanupEndpointWorkQueueRoutine(v77, v78);
        }
      }
    }
  }
  v28 = *(_QWORD *)(a1 + 688);
  v29 = *(_QWORD *)(v28 + 72);
  if ( v29 && *(_BYTE *)(v28 + 82) )
    TcpDereferenceListener(v29);
  if ( updated >= 0 && *(_QWORD *)(a1 + 912) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    v30 = *(_QWORD *)(a1 + 912);
    v125 = *(_QWORD *)(a1 + 1128);
    v31 = *(_DWORD *)(a1 + 816) >> 5;
    LOBYTE(v31) = (*(_DWORD *)(a1 + 816) & 0x20) != 0;
    NewIrql[0] = 0;
    v122 = v31;
    v120 = *(_WORD *)(a1 + 114);
    v121 = *(_WORD *)(a1 + 112);
    v32 = *(_QWORD *)(a1 + 16);
    v127 = 0LL;
    v126 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v33 = *(_WORD *)(v32 + 24);
    v130 = *(_QWORD *)(a1 + 24);
    v34 = *(_QWORD *)(v130 + 16);
    v35 = *(_QWORD *)v130;
    memset(v133, 0, 0x48uLL);
    v124 = 0LL;
    v128 = 0LL;
    v129 = 0LL;
    if ( *(_DWORD *)(v30 + 652) == EQoSPolicyEpoch )
    {
LABEL_47:
      v36 = v121;
      v37 = v120;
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
    QimCaptureSecurityInfoFromAleEndpoint(v30, &v127, &v126, &v124);
    QimInitializePolicyMatchingRequest(v133, v35, v124);
    v133[6] = v126;
    WORD2(v133[2]) = v33;
    v36 = v121;
    v133[4] = v35;
    v37 = v120;
    LOWORD(v133[0]) = 127;
    v133[7] = v127;
    HIWORD(v133[2]) = v121;
    v133[5] = v34;
    LOWORD(v133[3]) = v120;
    HIDWORD(v133[3]) = 6;
    EQoSPolicyFindExactMatch(v133, &v128);
    if ( *((_QWORD *)&v128 + 1) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v30 + 632), &LockHandle);
      while ( *(_DWORD *)(v30 + 640) )
        ;
      v40 = v129;
      v41 = *((_QWORD *)&v128 + 1);
      *(_DWORD *)(v30 + 652) = DWORD2(v129);
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v30 + 632, v41, v40) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrql[0]);
        EQoSDereferenceQoSProfile(*((_QWORD *)&v128 + 1), v79);
        EQoSDereferenceQoSFlow(v129, v80);
LABEL_48:
        _InterlockedOr((volatile signed __int32 *)(v30 + 648), 0x80u);
        if ( KeGetCurrentIrql() != 2 )
          goto LABEL_49;
        v81 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v82 = *v81;
        v83 = **v81;
        if ( v83 )
        {
          v84 = v83 - 1;
          if ( !v84 )
          {
            memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
            KeQueryDpcWatchdogInformation(&WatchdogInformation);
            DpcTimeCount = WatchdogInformation.DpcTimeCount;
            v86 = v82 + 20;
LABEL_126:
            *v86 = DpcTimeCount;
            goto LABEL_127;
          }
          v85 = v84 - 1;
          if ( v85 )
          {
            if ( v85 != 1 )
            {
LABEL_127:
              v3 = 1;
LABEL_49:
              v38 = WfpAleAuthorizeConnect(
                      (unsigned __int16 *)v30,
                      *(_QWORD *)v130,
                      v36,
                      *(_QWORD *)(v130 + 16),
                      v37,
                      v130,
                      (int)TcpCreateAndConnectTcbInspectConnectComplete,
                      a1,
                      v122,
                      (void *)(a1 + 764),
                      v125);
              v39 = 0;
              updated = v38;
              if ( !v3 )
              {
LABEL_50:
                if ( dword_1C021B774 && (byte_1C022270C & 4) != 0 )
                {
                  LODWORD(v118) = updated;
                  v139[1] = 0LL;
                  v139[0] = a1;
                  McTemplateK0ppqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&INET_INSPECT,
                    (unsigned int)v139,
                    a1,
                    v30,
                    12,
                    updated >= 0,
                    v118);
                }
                if ( updated < 0 && (byte_1C0222701 & 8) != 0 )
                {
                  v92 = KfRaiseIrql(2u);
                  if ( dword_1C021B774
                    && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
                    && (byte_1C0222701 & 8) != 0 )
                  {
                    v93 = *(_QWORD *)(a1 + 16);
                    if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
                    {
                      v94 = 23;
                      v95 = 23;
                      v39 = 1;
                    }
                    else
                    {
                      v94 = *(_WORD *)(v93 + 24);
                      v95 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                    }
                    v96 = InetFormatSockAddrAtDispatchLevel(
                            *(unsigned __int16 *)(v93 + 24),
                            v39,
                            1,
                            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                            *(_WORD *)(a1 + 114));
                    v140[1] = 0LL;
                    v97 = v96;
                    v140[0] = a1;
                    v98 = SOCKADDR_SIZE(v95);
                    LOBYTE(v99) = v39;
                    v100 = v98;
                    InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a1 + 16),
                      v99,
                      **(_QWORD **)(a1 + 24),
                      *(unsigned __int16 *)(a1 + 112));
                    v101 = SOCKADDR_SIZE(v94);
                    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT_V1,
                      (unsigned int)v140,
                      v101,
                      v102,
                      v100,
                      v97,
                      updated,
                      0,
                      0,
                      a1,
                      0);
                  }
                  KeLowerIrql(v92);
                }
                if ( *(_QWORD *)(a1 + 1128) && (byte_1C022270A & 0x20) != 0 )
                {
                  v103 = KfRaiseIrql(2u);
                  LOBYTE(v120) = v103;
                  if ( dword_1C021B774
                    && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
                    && (byte_1C022270A & 0x20) != 0 )
                  {
                    v104 = *(_QWORD *)(a1 + 16);
                    if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
                    {
                      v105 = 23;
                      v106 = 1;
                      v107 = 1;
                    }
                    else
                    {
                      v106 = 0;
                      v107 = 0;
                      v105 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                      v123 = *(unsigned __int16 *)(v104 + 24);
                    }
                    v108 = InetFormatSockAddrAtDispatchLevel(
                             *(unsigned __int16 *)(v104 + 24),
                             v106,
                             1,
                             *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                             *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                             *(_WORD *)(a1 + 114));
                    v109 = *(_QWORD *)(a1 + 1128);
                    v141[1] = 0LL;
                    v110 = v108;
                    v141[0] = a1;
                    v111 = SOCKADDR_SIZE(v105);
                    LOBYTE(v112) = v107;
                    v113 = v111;
                    InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a1 + 16),
                      v112,
                      **(_QWORD **)(a1 + 24),
                      *(unsigned __int16 *)(a1 + 112));
                    v114 = SOCKADDR_SIZE(v123);
                    McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v115,
                      (unsigned int)v141,
                      v114,
                      v115,
                      v113,
                      v110,
                      a1,
                      v109,
                      v109 + 104,
                      updated);
                    v103 = v120;
                  }
                  KeLowerIrql(v103);
                }
                if ( updated == 259 )
                {
                  v116 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
                  if ( (*(_DWORD *)(a1 + 120) & 1) != 0 )
                  {
                    v117 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *(unsigned int *)(a1 + 680));
                    KeAcquireSpinLockAtDpcLevel(v117);
                    KeReleaseSpinLockFromDpcLevel(v117);
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)a1, v116);
                }
                if ( *(_DWORD *)(a1 + 104) )
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 104), 0xFFFFFFFF) == 1 )
                    TcpCleanupTcb(a1);
                  goto LABEL_57;
                }
LABEL_159:
                KeBugCheck(0x1Cu);
              }
              v88 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              v89 = *v88;
              switch ( **v88 )
              {
                case 1:
                  memset(&v135, 0, sizeof(v135));
                  KeQueryDpcWatchdogInformation(&v135);
                  v91 = v135.DpcTimeCount;
                  v90 = v89 + 20;
                  break;
                case 2:
                  v90 = v89 + 16;
                  v91 = MEMORY[0xFFFFF78000000008];
                  break;
                case 3:
                  --v89[26];
                  v90 = v89 + 2;
                  v91 = MEMORY[0xFFFFF78000000008];
                  if ( !v89[26] )
                    *v89 = 0;
                  break;
                default:
                  goto LABEL_50;
              }
              v90[2] += v91 - *v90;
              goto LABEL_50;
            }
            ++v82[26];
            v86 = v82 + 2;
          }
          else
          {
            v86 = v82 + 16;
          }
        }
        else
        {
          *v82 = 3;
          v86 = v82 + 2;
          *(_OWORD *)(v82 + 14) = 0LL;
          *(_OWORD *)(v82 + 18) = 0LL;
          *(_OWORD *)(v82 + 22) = 0LL;
          *(_OWORD *)(v82 + 2) = 0LL;
          *(_OWORD *)(v82 + 6) = 0LL;
          *(_OWORD *)(v82 + 10) = 0LL;
          v82[26] = 1;
        }
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        goto LABEL_126;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v30 + 652) = DWORD2(v129);
    }
    KeLowerIrql(NewIrql[0]);
    goto LABEL_48;
  }
LABEL_57:
  if ( updated != 259 )
    TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)a1);
}
