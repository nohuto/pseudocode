/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1C0049870
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0049560 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C0136350 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpCacheAfOptions @ 0x1C0049758 (TcpCacheAfOptions.c)
 *     WfpAleAuthorizeConnect @ 0x1C0049DAC (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C004A920 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpipEvaluateTlFilter @ 0x1C004BE60 (TcpipEvaluateTlFilter.c)
 *     TcpUpdateTcbEstats @ 0x1C004C6F4 (TcpUpdateTcbEstats.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     TcpCloseEndpoint @ 0x1C00AAFB0 (TcpCloseEndpoint.c)
 *     TcpDereferenceListener @ 0x1C00ACA8C (TcpDereferenceListener.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C00AD030 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C012DD74 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C0133C3C (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer @ 0x1C0135574 (McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0164C9C (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0164CC0 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0164D3C (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0164E10 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C016C0A4 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C016D8C0 (EQoSPolicyFindExactMatch.c)
 *     IppDetachNlClientComplete @ 0x1C018B230 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall TcpContinueCreateAndConnect(unsigned int *SpinLock, int a2, int a3)
{
  ADDRESS_FAMILY v3; // si
  char v4; // r14
  int updated; // r15d
  KIRQL v8; // bl
  unsigned int *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  KSPIN_LOCK v12; // rbx
  int v13; // eax
  _QWORD *v14; // rcx
  __int16 v15; // cx
  _QWORD *v16; // rax
  void *v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rax
  _QWORD *v20; // r8
  __int64 v21; // rax
  __int64 (__fastcall *v22)(); // rax
  KSPIN_LOCK v23; // rax
  KSPIN_LOCK *v24; // rcx
  __int64 v25; // rcx
  __int64 result; // rax
  __int64 v27; // rcx
  __int64 *v28; // r12
  KSPIN_LOCK v29; // rdi
  __int64 v30; // r15
  __int64 v31; // rsi
  KSPIN_LOCK v32; // rax
  __int16 v33; // r14
  __int16 v34; // si
  KIRQL v35; // bl
  unsigned __int16 v36; // r10
  char v37; // dl
  __int64 v38; // r9
  ADDRESS_FAMILY *v39; // r8
  ADDRESS_FAMILY *v40; // r10
  UCHAR v41; // al
  int v42; // edx
  __int64 v43; // r8
  __int64 v44; // r10
  __int64 v45; // rax
  KIRQL v46; // al
  ADDRESS_FAMILY v47; // r14
  char v48; // bl
  char *v49; // rax
  __int64 *v50; // rcx
  __int64 v51; // r15
  __int64 v52; // rbx
  UCHAR v53; // al
  int v54; // edx
  int v55; // r14d
  UCHAR v56; // al
  __int64 v57; // r8
  KIRQL v58; // r12
  KSPIN_LOCK v59; // r10
  ADDRESS_FAMILY v60; // bx
  char v61; // dl
  char *v62; // rax
  __int64 v63; // rdi
  UCHAR v64; // al
  int v65; // edx
  int v66; // ebx
  UCHAR v67; // al
  __int64 v68; // r8
  _QWORD *v69; // rbx
  __int64 v70; // r8
  __int64 v71; // rdx
  int *v72; // rbx
  int v73; // eax
  _QWORD *v74; // rax
  __int64 DpcTimeCount; // rcx
  int *v76; // rbx
  int v77; // eax
  _DWORD *v78; // rcx
  ULONG v79; // eax
  KIRQL v80; // r12
  KSPIN_LOCK v81; // r10
  ADDRESS_FAMILY v82; // si
  ADDRESS_FAMILY v83; // bx
  char v84; // r14
  char v85; // dl
  char *v86; // rax
  __int64 v87; // rdi
  UCHAR v88; // al
  int v89; // edx
  int v90; // ebx
  UCHAR v91; // al
  __int64 v92; // rdx
  KIRQL v93; // al
  KSPIN_LOCK v94; // r10
  ADDRESS_FAMILY v95; // di
  char v96; // dl
  char v97; // r12
  char *v98; // rax
  KSPIN_LOCK v99; // rsi
  __int64 v100; // r14
  UCHAR v101; // al
  int v102; // edx
  int v103; // edi
  UCHAR v104; // al
  __int64 v105; // rdx
  KIRQL v106; // di
  KSPIN_LOCK *v107; // rbx
  __int64 v108; // [rsp+38h] [rbp-C8h]
  char v109; // [rsp+70h] [rbp-90h]
  KIRQL v110; // [rsp+70h] [rbp-90h]
  KIRQL v111; // [rsp+70h] [rbp-90h]
  __int16 v112; // [rsp+72h] [rbp-8Eh]
  int v113; // [rsp+72h] [rbp-8Eh]
  __int16 v114; // [rsp+74h] [rbp-8Ch]
  char v115; // [rsp+78h] [rbp-88h]
  ADDRESS_FAMILY v116; // [rsp+7Ch] [rbp-84h]
  __int64 v117; // [rsp+80h] [rbp-80h] BYREF
  __int64 v118; // [rsp+88h] [rbp-78h] BYREF
  __int64 v119; // [rsp+90h] [rbp-70h] BYREF
  __int128 v120; // [rsp+98h] [rbp-68h] BYREF
  __int128 v121; // [rsp+A8h] [rbp-58h]
  __int64 v122; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v124[3]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v125[10]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+140h] [rbp+40h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v127; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v128[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v129[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v130[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v131[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v132[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v133[2]; // [rsp+1C0h] [rbp+C0h] BYREF

  v3 = 23;
  v4 = 0;
  v116 = 23;
  updated = a2;
  if ( a2 < 0 )
    goto LABEL_29;
  v8 = KfRaiseIrql(2u);
  TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
  KeLowerIrql(v8);
  if ( dword_1C02117B4 )
    *((_WORD *)SpinLock + 355) = *((_WORD *)SpinLock + 355) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                           *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2)
                                                                                               + 24LL),
                                                                           ***(_DWORD ***)(**((_QWORD **)SpinLock + 3)
                                                                                         + 8LL),
                                                                           **(_QWORD **)(**((_QWORD **)SpinLock + 3)
                                                                                       + 16LL),
                                                                           *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                                                                           (__int64)(SpinLock + 28),
                                                                           (__int64)SpinLock + 114,
                                                                           *((PEPROCESS *)SpinLock + 94)) & 1) << 7);
  TcpCacheAfOptions((__int64)SpinLock, *((_QWORD *)SpinLock + 2));
  if ( (byte_1C0219088 & 0x10) != 0
    || !TcpipIsServerSKU
    && (unsigned int)dword_1C02117D8 > 0x10
    && (unsigned __int8)tlgKeywordOn(&dword_1C02117D8, 0x200000000000LL) )
  {
    *((_WORD *)SpinLock + 340) |= 7u;
  }
  updated = TcpUpdateTcbEstats(SpinLock);
  if ( updated < 0 && (byte_1C0219081 & 4) != 0 )
  {
    v35 = KfRaiseIrql(2u);
    if ( (SpinLock[29] & 0x10) != 0 )
    {
      v36 = 23;
      v37 = 1;
    }
    else
    {
      v37 = 0;
      v36 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    }
    v38 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 16LL);
    InetFormatSockAddrAtDispatchLevel(
      v36,
      v37,
      0,
      *(_QWORD *)v38,
      *(_DWORD *)(v38 + 8),
      *(_WORD *)(*((_QWORD *)SpinLock + 73) + 158LL));
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 4) != 0 )
    {
      v39 = (ADDRESS_FAMILY *)(*((_QWORD *)SpinLock + 73) + 184LL);
      v128[1] = 0LL;
      v128[0] = SpinLock;
      SOCKADDR_SIZE(*v39);
      v41 = SOCKADDR_SIZE(*v40);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED,
        (unsigned int)v128,
        v41,
        v44,
        v42,
        v43,
        updated,
        0,
        0,
        (char)SpinLock,
        0);
    }
    KeLowerIrql(v35);
  }
  v9 = (unsigned int *)*((_QWORD *)SpinLock + 103);
  if ( !v9 )
  {
LABEL_76:
    updated = -1073741251;
    goto LABEL_29;
  }
  v10 = *v9;
  if ( (_DWORD)v10 == 1634496585 )
  {
    v11 = v9[6];
  }
  else
  {
    if ( (_DWORD)v10 != 1701736521 )
    {
LABEL_77:
      updated = -1073741305;
      goto LABEL_29;
    }
    v11 = v9[9];
  }
  if ( (_DWORD)v11 != 1 )
    goto LABEL_77;
  if ( (_DWORD)v10 != 1634496585 && !*(_DWORD *)(*((_QWORD *)v9 + 1) + 40LL) )
    goto LABEL_76;
  if ( updated >= 0 )
  {
    updated = a3;
    if ( a3 >= 0 )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v10, v11, 1701736521LL)
        && (v45 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL), *(_BYTE *)(v45 + 88)) )
      {
        LODWORD(v45) = HIDWORD(KeGetPcr()[1].LockArray);
        updated = -1073741634;
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v45 + 10);
        if ( (byte_1C0219088 & 0x40) != 0 )
        {
          v46 = KfRaiseIrql(2u);
          v110 = v46;
          if ( dword_1C02117B4
            && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0)
            && (byte_1C0219088 & 0x40) != 0 )
          {
            if ( (SpinLock[29] & 0x10) != 0 )
            {
              LOWORD(v113) = 23;
              v47 = 23;
              BYTE2(v113) = 1;
              v48 = 1;
            }
            else
            {
              v48 = 0;
              v47 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              v113 = v47;
            }
            PsGetProcessId(*((PEPROCESS *)SpinLock + 94));
            v49 = InetFormatSockAddrAtDispatchLevel(
                    *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                    v48,
                    1,
                    *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                    *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                    *((_WORD *)SpinLock + 57));
            v50 = (__int64 *)*((_QWORD *)SpinLock + 3);
            v51 = (__int64)v49;
            v129[1] = 0LL;
            v129[0] = SpinLock;
            v52 = *v50;
            PsGetProcessStartKey(*((_QWORD *)SpinLock + 94));
            v53 = SOCKADDR_SIZE(v47);
            LOBYTE(v54) = BYTE2(v113);
            v55 = v53;
            InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v54, v52, *((_WORD *)SpinLock + 56));
            v56 = SOCKADDR_SIZE(v113);
            McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v56,
              (unsigned int)v129,
              0,
              (char)SpinLock,
              v56,
              v57,
              v55,
              v51);
            v46 = v110;
            v4 = 0;
            updated = -1073741634;
            v3 = 23;
          }
          KeLowerIrql(v46);
        }
      }
      else
      {
        v12 = *((_QWORD *)SpinLock + 101);
        if ( *(_DWORD *)(v12 + 40) == 6 )
        {
          v13 = *(_DWORD *)(v12 + 48);
          if ( (v13 & 0x10) == 0 )
          {
            *(_QWORD *)(v12 + 352) = SpinLock;
            v14 = (_QWORD *)*((_QWORD *)SpinLock + 3);
            if ( v14 )
            {
              if ( (v13 & 0x100000) == 0 && (*(_BYTE *)(v12 + 328) & 1) != 0 )
              {
                IppDereferenceLocalAddress(*(_QWORD *)(v12 + 472));
                v14 = (_QWORD *)*((_QWORD *)SpinLock + 3);
              }
              if ( (*(_DWORD *)(v12 + 52) & 0x10) == 0 )
                *(_QWORD *)(v12 + 472) = *v14;
              *(_WORD *)(v12 + 62) = *((_WORD *)SpinLock + 56);
              *(_QWORD *)(v12 + 32) = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL);
              *(_WORD *)(v12 + 64) = *((_WORD *)SpinLock + 57);
              v15 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              if ( *(_WORD *)(v12 + 60) != v15 )
                *(_WORD *)(v12 + 60) = v15;
            }
          }
        }
      }
    }
  }
LABEL_29:
  v16 = (_QWORD *)*((_QWORD *)SpinLock + 73);
  v17 = (void *)v16[11];
  if ( v17 )
  {
    ObfDereferenceObject(v17);
    v16 = (_QWORD *)*((_QWORD *)SpinLock + 73);
  }
  v18 = v16[32];
  if ( v18 )
  {
    v19 = v16[33];
    v124[2] = 0LL;
    v124[1] = v18;
    v20 = *(_QWORD **)(v19 + 40);
    v21 = *(_QWORD *)(v19 + 48);
    v124[0] = v20;
    v22 = *(__int64 (__fastcall **)())(v21 + 224);
    if ( v22 == IpNlpDereferenceCompartment )
    {
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*v20 + 72LL * *(unsigned __int16 *)(v20[5] + 4LL) + 556),
             0xFFFFFFFE) == 3 )
        IppDetachNlClientComplete(v20);
      if ( *(int *)(v18 + 32) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 32), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v18 + 128), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v18);
    }
    else
    {
      ((void (__fastcall *)(_QWORD *))v22)(v124);
    }
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v58 = KfRaiseIrql(2u);
    if ( dword_1C02117B4
      && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0)
      && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v59 = *((_QWORD *)SpinLock + 2);
      if ( (SpinLock[29] & 0x10) != 0 )
      {
        v60 = 23;
        v61 = 1;
        v4 = 1;
      }
      else
      {
        v61 = 0;
        v3 = *(_WORD *)(v59 + 24);
        v60 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      }
      v62 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v59 + 24),
              v61,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v130[1] = 0LL;
      v63 = (__int64)v62;
      v130[0] = SpinLock;
      v64 = SOCKADDR_SIZE(v60);
      LOBYTE(v65) = v4;
      v66 = v64;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v65,
        **((_QWORD **)SpinLock + 3),
        *((_WORD *)SpinLock + 56));
      v67 = SOCKADDR_SIZE(v3);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
        (unsigned int)v130,
        (_DWORD)SpinLock,
        v67,
        v68,
        v66,
        v63,
        0,
        0);
    }
    KeLowerIrql(v58);
  }
  v23 = *((_QWORD *)SpinLock + 73);
  v24 = *(KSPIN_LOCK **)(v23 + 64);
  if ( v24 )
  {
    if ( !*(_BYTE *)(v23 + 80) )
    {
      TcpCloseEndpoint(v24);
      v23 = *((_QWORD *)SpinLock + 73);
    }
    if ( *(_BYTE *)(v23 + 81) == 1 )
    {
      v25 = *(_QWORD *)(v23 + 64);
      if ( !*(_DWORD *)(v25 + 8) )
        goto LABEL_158;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 8), 0xFFFFFFFF) == 1 )
      {
        v69 = (_QWORD *)(v25 + 136);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v69);
        }
        else
        {
          *v69 = 0LL;
          TcpCleanupEndpointWorkQueueRoutine(v69);
        }
      }
    }
  }
  result = *((_QWORD *)SpinLock + 73);
  v27 = *(_QWORD *)(result + 72);
  if ( v27 && *(_BYTE *)(result + 82) )
    result = TcpDereferenceListener(v27);
  if ( updated >= 0 && *((_QWORD *)SpinLock + 101) )
  {
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    v28 = (__int64 *)*((_QWORD *)SpinLock + 3);
    v29 = *((_QWORD *)SpinLock + 101);
    v122 = *((_QWORD *)SpinLock + 137);
    v30 = v28[2];
    v31 = *v28;
    v109 = 0;
    v115 = (SpinLock[178] & 0x20) != 0;
    v114 = *((_WORD *)SpinLock + 57);
    v112 = *((_WORD *)SpinLock + 56);
    v32 = *((_QWORD *)SpinLock + 2);
    v119 = 0LL;
    v118 = 0LL;
    v33 = *(_WORD *)(v32 + 24);
    memset(&LockHandle, 0, sizeof(LockHandle));
    memset(v125, 0, 0x48uLL);
    v117 = 0LL;
    v120 = 0LL;
    v121 = 0LL;
    if ( *(_DWORD *)(v29 + 652) == EQoSPolicyEpoch )
    {
LABEL_49:
      v34 = v114;
      goto LABEL_50;
    }
    RtlAcquireReadLock(&EQoSPolicyTableListLock);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C02158A8);
      KeLowerIrql(0);
      *(_DWORD *)(v29 + 652) = EQoSPolicyEpoch;
      goto LABEL_49;
    }
    _InterlockedDecrement(&dword_1C02158A8);
    QimCaptureSecurityInfoFromAleEndpoint(v29, &v119, &v118, &v117);
    QimInitializePolicyMatchingRequest(v125, v31, v117);
    v125[6] = v118;
    WORD2(v125[2]) = v33;
    v125[4] = v31;
    v34 = v114;
    LOWORD(v125[0]) = 127;
    v125[7] = v119;
    HIWORD(v125[2]) = v112;
    v125[5] = v30;
    LOWORD(v125[3]) = v114;
    HIDWORD(v125[3]) = 6;
    EQoSPolicyFindExactMatch(v125, &v120);
    if ( *((_QWORD *)&v120 + 1) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v29 + 632), &LockHandle);
      while ( *(_DWORD *)(v29 + 640) )
        ;
      v70 = v121;
      v71 = *((_QWORD *)&v120 + 1);
      *(_DWORD *)(v29 + 652) = DWORD2(v121);
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v29 + 632, v71, v70) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(0);
        EQoSDereferenceQoSProfile(*((_QWORD *)&v120 + 1));
        EQoSDereferenceQoSFlow(v121);
LABEL_50:
        _InterlockedOr((volatile signed __int32 *)(v29 + 648), 0x80u);
        if ( KeGetCurrentIrql() != 2 )
          goto LABEL_51;
        v72 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v73 = *v72;
        if ( *v72 )
        {
          switch ( v73 )
          {
            case 1:
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              KeQueryDpcWatchdogInformation(&WatchdogInformation);
              DpcTimeCount = WatchdogInformation.DpcTimeCount;
              v74 = v72 + 20;
LABEL_125:
              *v74 = DpcTimeCount;
              goto LABEL_126;
            case 2:
              v74 = v72 + 16;
              break;
            case 3:
              ++v72[26];
              v74 = v72 + 2;
              break;
            default:
LABEL_126:
              v109 = 1;
LABEL_51:
              updated = WfpAleAuthorizeConnect(
                          (PKSPIN_LOCK)v29,
                          v34,
                          (__int64)v28,
                          (int)TcpCreateAndConnectTcbInspectConnectComplete,
                          (__int64)SpinLock,
                          v115,
                          (__int64)(SpinLock + 165),
                          v122);
              if ( !v109 )
              {
LABEL_52:
                if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
                {
                  LODWORD(v108) = updated;
                  v131[1] = 0LL;
                  v131[0] = SpinLock;
                  McTemplateK0ppqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&INET_INSPECT,
                    (unsigned int)v131,
                    (_DWORD)SpinLock,
                    v29,
                    12,
                    updated >= 0,
                    v108);
                }
                if ( updated < 0 && (byte_1C0219081 & 8) != 0 )
                {
                  v80 = KfRaiseIrql(2u);
                  if ( dword_1C02117B4
                    && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0)
                    && (byte_1C0219081 & 8) != 0 )
                  {
                    v81 = *((_QWORD *)SpinLock + 2);
                    if ( (SpinLock[29] & 0x10) != 0 )
                    {
                      v82 = 23;
                      v83 = 23;
                      v84 = 1;
                      v85 = 1;
                    }
                    else
                    {
                      v85 = 0;
                      v84 = 0;
                      v82 = *(_WORD *)(v81 + 24);
                      v83 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
                    }
                    v86 = InetFormatSockAddrAtDispatchLevel(
                            *(_WORD *)(v81 + 24),
                            v85,
                            1,
                            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                            *((_WORD *)SpinLock + 57));
                    v132[1] = 0LL;
                    v87 = (__int64)v86;
                    v132[0] = SpinLock;
                    v88 = SOCKADDR_SIZE(v83);
                    LOBYTE(v89) = v84;
                    v90 = v88;
                    InetFormatLocalSockAddrAtDispatchLevel(
                      *((_QWORD *)SpinLock + 2),
                      v89,
                      **((_QWORD **)SpinLock + 3),
                      *((_WORD *)SpinLock + 56));
                    v91 = SOCKADDR_SIZE(v82);
                    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
                      (unsigned int)v132,
                      v91,
                      v92,
                      v90,
                      v87,
                      updated,
                      0,
                      0,
                      (char)SpinLock,
                      0);
                  }
                  KeLowerIrql(v80);
                }
                if ( *((_QWORD *)SpinLock + 137) && (byte_1C021908A & 0x20) != 0 )
                {
                  v93 = KfRaiseIrql(2u);
                  v111 = v93;
                  if ( dword_1C02117B4
                    && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0)
                    && (byte_1C021908A & 0x20) != 0 )
                  {
                    v94 = *((_QWORD *)SpinLock + 2);
                    if ( (SpinLock[29] & 0x10) != 0 )
                    {
                      v95 = 23;
                      v96 = 1;
                      v97 = 1;
                    }
                    else
                    {
                      v96 = 0;
                      v97 = 0;
                      v95 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
                      v116 = *(_WORD *)(v94 + 24);
                    }
                    v98 = InetFormatSockAddrAtDispatchLevel(
                            *(_WORD *)(v94 + 24),
                            v96,
                            1,
                            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                            *((_WORD *)SpinLock + 57));
                    v133[1] = 0LL;
                    v99 = *((_QWORD *)SpinLock + 137);
                    v100 = (__int64)v98;
                    v133[0] = SpinLock;
                    v101 = SOCKADDR_SIZE(v95);
                    LOBYTE(v102) = v97;
                    v103 = v101;
                    InetFormatLocalSockAddrAtDispatchLevel(
                      *((_QWORD *)SpinLock + 2),
                      v102,
                      **((_QWORD **)SpinLock + 3),
                      *((_WORD *)SpinLock + 56));
                    v104 = SOCKADDR_SIZE(v116);
                    McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v105,
                      (unsigned int)v133,
                      v104,
                      v105,
                      v103,
                      v100,
                      (char)SpinLock,
                      v99,
                      v99 + 104,
                      updated);
                    v93 = v111;
                  }
                  KeLowerIrql(v93);
                }
                if ( updated == 259 )
                {
                  v106 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
                  if ( (SpinLock[30] & 1) != 0 )
                  {
                    v107 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * SpinLock[144]);
                    KeAcquireSpinLockAtDpcLevel(v107);
                    KeReleaseSpinLockFromDpcLevel(v107);
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v106);
                }
                if ( SpinLock[26] )
                {
                  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
                  if ( (_DWORD)result == 1 )
                    result = TcpCleanupTcb(SpinLock);
                  goto LABEL_61;
                }
LABEL_158:
                KeBugCheck(0x1Cu);
              }
              v76 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v77 = *v76;
              if ( *v76 == 1 )
              {
                memset(&v127, 0, sizeof(v127));
                KeQueryDpcWatchdogInformation(&v127);
                v79 = v127.DpcTimeCount;
                v78 = v76 + 20;
              }
              else if ( v77 == 2 )
              {
                v78 = v76 + 16;
                v79 = MEMORY[0xFFFFF78000000008];
              }
              else
              {
                if ( v77 != 3 )
                  goto LABEL_52;
                --v76[26];
                v78 = v76 + 2;
                v79 = MEMORY[0xFFFFF78000000008];
                if ( !v76[26] )
                  *v76 = 0;
              }
              v78[2] += v79 - *v78;
              goto LABEL_52;
          }
        }
        else
        {
          *v72 = 3;
          v74 = v72 + 2;
          *(_OWORD *)(v72 + 14) = 0LL;
          *(_OWORD *)(v72 + 18) = 0LL;
          *(_OWORD *)(v72 + 22) = 0LL;
          *(_OWORD *)(v72 + 2) = 0LL;
          *(_OWORD *)(v72 + 6) = 0LL;
          *(_OWORD *)(v72 + 10) = 0LL;
          v72[26] = 1;
        }
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        goto LABEL_125;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v29 + 652) = DWORD2(v121);
    }
    KeLowerIrql(0);
    goto LABEL_50;
  }
LABEL_61:
  if ( updated != 259 )
    return TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)SpinLock);
  return result;
}
